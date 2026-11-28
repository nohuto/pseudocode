/*
 * XREFs of ?SetHostVisible@CViewSwitchButtonManager@@QEAAX_N@Z @ 0x180130DE0
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CViewSwitchButtonManager::SetHostVisible(CViewSwitchButtonManager *this, char a2)
{
  *((_BYTE *)this + 88) = a2;
  if ( !a2 )
  {
    *((_DWORD *)this + 21) = 0;
    *((_WORD *)this + 45) = 0;
    *((_DWORD *)this + 20) &= ~2u;
    *((_DWORD *)this + 19) &= ~2u;
  }
  CViewSwitchButtonManager::_AdjustButtonVisibility(this, 0);
}
