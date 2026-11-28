/*
 * XREFs of ?_ClearButtonAnimationData@CCommandBar@@AEAAXXZ @ 0x18010CB44
 * Callers:
 *     ?OnDestroy@CCommandBar@@UEAAXXZ @ 0x18010C720 (-OnDestroy@CCommandBar@@UEAAXXZ.c)
 *     ?_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ @ 0x1802E2C08 (-_ForceCompleteButtonUpdates@CCommandBar@@AEAAXXZ.c)
 *     ?_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z @ 0x1802E3024 (-_OnAnimationComplete@CCommandBar@@AEAAXPEAUTriggeredAnimationCompleteEvent@DirectUI@@@Z.c)
 *     ?_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802E3FC0 (-_SetVerbsWithAnimation@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V.c)
 *     ?_TriggerStage2Animations@CCommandBar@@AEAAJXZ @ 0x1802E45C4 (-_TriggerStage2Animations@CCommandBar@@AEAAJXZ.c)
 * Callees:
 *     ?_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z @ 0x18010CAB4 (-_SetLayeringEnabled@CCommandBar@@AEAAX_N@Z.c)
 */

void __fastcall CCommandBar::_ClearButtonAnimationData(CCommandBar *this)
{
  int v1; // esi
  _BYTE *v3; // r14
  char *v4; // rdi
  _DWORD *v5; // r15
  DirectUI::Element *v6; // rcx
  DirectUI::Element *v7; // rcx

  *((_DWORD *)this + 76) = 0;
  v1 = 0;
  *((_DWORD *)this + 77) = 0;
  if ( *((int *)this + 83) > 0 )
  {
    v3 = (char *)this + 336;
    v4 = (char *)this + 408;
    v5 = (_DWORD *)((char *)this + 536);
    do
    {
      *v3 = 0;
      *v5 = 0;
      v6 = (DirectUI::Element *)*((_QWORD *)v4 - 8);
      if ( v6 )
      {
        DirectUI::Element::Destroy(v6, 0);
        *((_QWORD *)v4 - 8) = 0LL;
      }
      if ( *(_QWORD *)v4 )
      {
        DirectUI::Element::Destroy(*(DirectUI::Element **)v4, 0);
        *(_QWORD *)v4 = 0LL;
      }
      v7 = (DirectUI::Element *)*((_QWORD *)v4 + 8);
      if ( v7 )
      {
        DirectUI::Element::Destroy(v7, 0);
        *((_QWORD *)v4 + 8) = 0LL;
      }
      ++v1;
      ++v5;
      v4 += 8;
      ++v3;
    }
    while ( v1 < *((_DWORD *)this + 83) );
  }
  *((_DWORD *)this + 83) = 0;
  CCommandBar::_SetLayeringEnabled(this, 0);
  *((_BYTE *)this + 634) = 0;
}
