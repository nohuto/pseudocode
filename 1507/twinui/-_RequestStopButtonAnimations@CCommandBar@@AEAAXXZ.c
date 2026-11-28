/*
 * XREFs of ?_RequestStopButtonAnimations@CCommandBar@@AEAAXXZ @ 0x18010CBB8
 * Callers:
 *     ?OnDestroy@CCommandBar@@UEAAXXZ @ 0x18010C720 (-OnDestroy@CCommandBar@@UEAAXXZ.c)
 *     ?SetVerbs@CCommandBar@@QEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010D618 (-SetVerbs@CCommandBar@@QEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V-$CSimpleArray.c)
 *     ?_TriggerStage1Animations@CCommandBar@@AEAAJXZ @ 0x1802E42C4 (-_TriggerStage1Animations@CCommandBar@@AEAAJXZ.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ @ 0x18010CC20 (-_AreButtonAnimationsRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ @ 0x18010D560 (-_GetButtonContainer@CCommandBar@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall CCommandBar::_RequestStopButtonAnimations(CCommandBar *this)
{
  CCommandBar *v1; // rcx
  __int64 v2; // rdi
  struct DirectUI::Element *ButtonContainer; // rax
  _DWORD *Children; // rax
  _DWORD *v5; // rsi
  int v6; // ecx
  __int64 v7; // rbp
  _DWORD *v8; // rbx
  __int64 v9; // rbx
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  if ( CCommandBar::_AreButtonAnimationsRunning(this) )
  {
    *((_BYTE *)v1 + 634) = 1;
    v10 = 0LL;
    ButtonContainer = CCommandBar::_GetButtonContainer(v1);
    Children = (_DWORD *)DirectUI::Element::GetChildren(ButtonContainer, &v10);
    v5 = Children;
    if ( Children )
      v6 = *Children & 0xFFFFFFF;
    else
      v6 = 0;
    v7 = v6;
    if ( v6 > 0 )
    {
      do
      {
        if ( (*v5 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        v9 = *(_QWORD *)&v8[2 * v2];
        DUIStopPVLAnimation(v9, 2LL);
        DUIStopPVLAnimation(v9, 3LL);
        DUIStopPVLAnimation(v9, 1LL);
        ++v2;
      }
      while ( v2 < v7 );
    }
    CValuePtr::Release((CValuePtr *)&v10);
  }
}
