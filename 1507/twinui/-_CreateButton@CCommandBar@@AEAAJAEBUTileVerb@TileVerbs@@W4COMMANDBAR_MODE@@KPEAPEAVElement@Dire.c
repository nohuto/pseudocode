/*
 * XREFs of ?_CreateButton@CCommandBar@@AEAAJAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D214
 * Callers:
 *     ?_SetVerbsToTarget@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@PEAVElement@DirectUI@@W4COMMANDBAR_MODE@@_N@Z @ 0x18010CDF4 (-_SetVerbsToTarget@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSi.c)
 *     ?_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010D1D4 (-_CreateCustomizeButton@CCommandBar@@AEAAJW4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z.c)
 *     ?_PrepareForAnimations@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3714 (-_PrepareForAnimations@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-.c)
 * Callees:
 *     ?_CreateButtonByResID@CCommandBar@@AEAAJPEBGAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVElement@DirectUI@@@Z @ 0x18010CF94 (-_CreateButtonByResID@CCommandBar@@AEAAJPEBGAEBUTileVerb@TileVerbs@@W4COMMANDBAR_MODE@@KPEAPEAVE.c)
 *     ??$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z @ 0x18010F8C4 (--$element_cast@VCCommandButton@@@@YAPEAVCCommandButton@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCommandBar::_CreateButton(
        unsigned __int16 *a1,
        struct DirectUI::Element *a2,
        int a3,
        __int64 a4,
        _QWORD *a5)
{
  int ButtonByResID; // ebx
  DirectUI::TouchButton *v6; // rax
  unsigned __int16 v8; // [rsp+20h] [rbp-18h]

  ButtonByResID = CCommandBar::_CreateButtonByResID(a1, a2, (__int64)a2, a3, v8, a5);
  if ( ButtonByResID >= 0 )
  {
    v6 = (DirectUI::TouchButton *)element_cast<CCommandButton>(*a5);
    DirectUI::TouchButton::SetHandleEnter(v6, 1);
  }
  return (unsigned int)ButtonByResID;
}
