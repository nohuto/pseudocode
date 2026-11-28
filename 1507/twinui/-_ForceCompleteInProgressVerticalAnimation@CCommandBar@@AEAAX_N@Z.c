/*
 * XREFs of ?_ForceCompleteInProgressVerticalAnimation@CCommandBar@@AEAAX_N@Z @ 0x18010C754
 * Callers:
 *     ?OnListenedPropertyChanged@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18010C7B0 (-OnListenedPropertyChanged@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue.c)
 *     ?OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18010C820 (-OnListenedEvent@CCommandBar@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?Hide@CCommandBar@@QEAAJ_N@Z @ 0x1802E23AC (-Hide@CCommandBar@@QEAAJ_N@Z.c)
 *     ?_OnScaleChange@CCommandBar@@AEAAXXZ @ 0x1802E3410 (-_OnScaleChange@CCommandBar@@AEAAXXZ.c)
 * Callees:
 *     ?_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18010CC54 (-_CalculateDefaultModeMaxButtonHeight@CCommandBar@@AEAAJAEBV-$CCoSimpleArray@UTileVerb@TileVerbs.c)
 *     ?_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ @ 0x1801BCB10 (-_IsVerticalAnimationRunning@CCommandBar@@AEBA_NXZ.c)
 *     ?_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z @ 0x1802E36A4 (-_PostShowHideEvent@CCommandBar@@AEAAJ_N@Z.c)
 */

void __fastcall CCommandBar::_ForceCompleteInProgressVerticalAnimation(CCommandBar *this, char a2)
{
  CCommandBar *v4; // rcx

  if ( *((_DWORD *)this + 50) || *((_DWORD *)this + 51) )
    DUIStopPVLAnimation(this, 1LL);
  if ( *((_BYTE *)this + 212) )
  {
    *((_BYTE *)this + 329) = 1;
    if ( a2 && !*((_QWORD *)this + 76) )
      CCommandBar::_CalculateDefaultModeMaxButtonHeight(this);
    if ( CCommandBar::_IsVerticalAnimationRunning(this) )
      *((_BYTE *)this + 328) = 1;
    else
      CCommandBar::_PostShowHideEvent(v4, 1);
  }
  else
  {
    DirectUI::Element::SetVisible(this, 0);
  }
}
