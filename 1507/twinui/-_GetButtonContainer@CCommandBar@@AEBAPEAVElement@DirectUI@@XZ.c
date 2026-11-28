/*
 * XREFs of ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560
 * Callers:
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 *     ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8 (-_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ.c)
 *     ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20 (-_AdjustButtonHeights@CCommandBar@@AEAAXXZ.c)
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     ?_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ @ 0x1802E2C08 (-_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ.c)
 *     ?_IsKeyFocusOnFirstButton@CCommandBar@@AEBA_NXZ @ 0x1802E2ED0 (-_IsKeyFocusOnFirstButton@CCommandBar@@AEBA_NXZ.c)
 *     ?_IsKeyFocusOnLastButton@CCommandBar@@AEBA_NXZ @ 0x1802E2F50 (-_IsKeyFocusOnLastButton@CCommandBar@@AEBA_NXZ.c)
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

struct DirectUI::Element *__fastcall CCommandBar::_GetButtonContainer(CCommandBar *this)
{
  unsigned __int16 v2; // ax

  v2 = StrToID(L"ButtonContainer");
  return DirectUI::Element::FindDescendent(this, v2);
}
