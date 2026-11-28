/*
 * XREFs of ?_AdjustButtonHeights@CCommandBar@@AEAAXXZ @ 0x18010CF20
 * Callers:
 *     ?_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z @ 0x18010C974 (-_UpdateWidthAndDisplayMode@CCommandBar@@AEAAX_N@Z.c)
 *     ?_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D094 (-_SetVerbsNoAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18010CEE8 (-_AdjustButtonHeight@CCommandBar@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CCommandBar::_AdjustButtonHeights(struct DirectUI::Element **this)
{
  unsigned int v1; // esi
  struct DirectUI::Element *ButtonContainer; // rax
  _DWORD *Children; // rax
  _DWORD *v5; // rdi
  int v6; // ecx
  _DWORD *v7; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v8 = 0LL;
  ButtonContainer = CCommandBar::_GetButtonContainer((CCommandBar *)this);
  Children = (_DWORD *)DirectUI::Element::GetChildren(ButtonContainer, &v8);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v7 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v7 = v5 + 2;
        CCommandBar::_AdjustButtonHeight((CCommandBar *)this, *(struct DirectUI::Element **)&v7[2 * v1]);
        v6 = *v5;
        ++v1;
      }
      while ( v1 < (*v5 & 0xFFFFFFFu) );
    }
  }
  CCommandBar::_AdjustButtonHeight((CCommandBar *)this, this[36]);
  CValuePtr::Release((CValuePtr *)&v8);
}
