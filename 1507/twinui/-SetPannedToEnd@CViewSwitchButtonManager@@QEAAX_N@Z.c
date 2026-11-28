/*
 * XREFs of ?SetPannedToEnd@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130E08
 * Callers:
 *     ?SetSize@CTileView@@UEAAJHHHH@Z @ 0x18011A100 (-SetSize@CTileView@@UEAAJHHHH@Z.c)
 *     ?_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z @ 0x18011C87C (-_OnManipulationCompleted@CTileView@@AEAAJW4Identifier@CSubView@@@Z.c)
 *     ?OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z @ 0x1802D0AC0 (-OnViewChanged@CTileView@@UEAAXPEBUVIEW@@0@Z.c)
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z @ 0x1802D7714 (-_OnManipulationDelta@CTileView@@AEAAJ_NMMMMM@Z.c)
 * Callees:
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 */

void __fastcall CViewSwitchButtonManager::SetPannedToEnd(CViewSwitchButtonManager *this, char a2)
{
  char v3; // dl

  if ( *((_BYTE *)this + 90) != a2 )
  {
    *((_BYTE *)this + 90) = a2;
    v3 = 0;
    if ( *((_BYTE *)this + 91) )
      v3 = a2 == 0;
    CViewSwitchButtonManager::_AdjustButtonVisibility(this, v3);
  }
}
