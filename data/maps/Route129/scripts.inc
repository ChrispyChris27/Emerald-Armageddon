Route129_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, Route129_OnTransition
	map_script MAP_SCRIPT_ON_LOAD, Route129_OnLoad
	map_script MAP_SCRIPT_ON_FRAME_TABLE, Route129_OnFrame
	.byte 0

Route129_OnLoad:
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_129_WEST, AbnormalWeather_EventScript_PlaceTilesRoute129West
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_129_EAST, AbnormalWeather_EventScript_PlaceTilesRoute129East
	end

Route129_OnTransition:
	call_if_eq VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_HideMapNamePopup
	call_if_set FLAG_SYS_WEATHER_CTRL, Common_EventScript_SetAbnormalWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_129_WEST, AbnormalWeather_StartKyogreWeather
	call_if_eq VAR_ABNORMAL_WEATHER_LOCATION, ABNORMAL_WEATHER_ROUTE_129_EAST, AbnormalWeather_StartKyogreWeather
	end

Route129_OnFrame:
	map_script_2 VAR_SHOULD_END_ABNORMAL_WEATHER, 1, AbnormalWeather_EventScript_EndEventAndCleanup_1
	.2byte 0

Route129_EventScript_Chase::
	trainerbattle_single TRAINER_CHASE, Route129_Text_ChaseIntro, Route129_Text_ChaseDefeat
	msgbox Route129_Text_ChasePostBattle, MSGBOX_AUTOCLOSE
	end

Route129_EventScript_Allison::
	trainerbattle_single TRAINER_ALLISON, Route129_Text_AllisonIntro, Route129_Text_AllisonDefeat
	msgbox Route129_Text_AllisonPostBattle, MSGBOX_AUTOCLOSE
	end

Route129_EventScript_Reed::
	trainerbattle_single TRAINER_REED, Route129_Text_ReedIntro, Route129_Text_ReedDefeat
	msgbox Route129_Text_ReedPostBattle, MSGBOX_AUTOCLOSE
	end

Route129_EventScript_Tisha::
	trainerbattle_single TRAINER_TISHA, Route129_Text_TishaIntro, Route129_Text_TishaDefeat
	msgbox Route129_Text_TishaPostBattle, MSGBOX_AUTOCLOSE
	end

Route129_EventScript_Clarence::
	trainerbattle_single TRAINER_CLARENCE, Route129_Text_ClarenceIntro, Route129_Text_ClarenceDefeat
	msgbox Route129_Text_ClarencePostBattle, MSGBOX_AUTOCLOSE
	end

Route129_Wailord::
	playmoncry SPECIES_WAILORD, CRY_MODE_NORMAL
	msgbox Wailord_Stuck, MSGBOX_AUTOCLOSE
	end

Wailord_Stuck:
	.string "Energy surges caused Wailord to\n"
	.string "dynamax and get stuck.\p"
	.string "Perhaps calming all of the rogue\n"
	.string "pokémon will return Waillord to\l"
	.string "its normal size.$"

Utility_Umbrella_Script::
	lock
	faceplayer
	call_if_unset FLAG_UTILITY_UMBRELLA, Give_Umbrella
	msgbox UmbrellaToGoodUse, MSGBOX_DEFAULT
	releaseall
	end

Give_Umbrella::
	msgbox WantUtilityUmbrella_Text, MSGBOX_DEFAULT
	giveitem ITEM_UTILITY_UMBRELLA
	goto_if_eq VAR_RESULT, FALSE, Common_EventScript_ShowBagIsFull
	setflag FLAG_UTILITY_UMBRELLA
	msgbox ExplainUtilityUmbrellaText, MSGBOX_DEFAULT
	releaseall
	end

WantUtilityUmbrella_Text:
	.string "You never know when the weather\n"
	.string "will change.\p"
	.string "It's best to be prepared which is\n"
	.string "why I always carry around my parasol.\p"
	.string "Say, do you have a parasol of your own?\p"
	.string "If not, you should take this.$"

ExplainUtilityUmbrellaText:
	.string "A Utility Umbrella will protect the\n"
	.string "holder from the effects of weather.\p"
	.string "Use it to be safe no matter what the\n"
	.string "weather ends up being.$"

UmbrellaToGoodUse:
	.string "I hope you're keeping dry from the\n"
	.string "rain while also staying in the shade.\p"
	.string "The best part of a Utility Umbrella\n"
	.string "is being ready for both!$"

