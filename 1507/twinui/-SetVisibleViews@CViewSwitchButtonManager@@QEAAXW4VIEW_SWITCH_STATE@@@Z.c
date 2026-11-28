/*
 * XREFs of ?SetVisibleViews@CViewSwitchButtonManager@@QEAAXW4VIEW_SWITCH_STATE@@@Z @ 0x1802F21B8
 * Callers:
 *     ?OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z @ 0x1802D0B70 (-OnViewChanging@CTileView@@UEAAJPEBUVIEW@@0@Z.c)
 *     ?_OnPagerManipulationCompleted@CTileView@@AEAAJXZ @ 0x1802D7DCC (-_OnPagerManipulationCompleted@CTileView@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CViewSwitchButtonManager::SetVisibleViews(__int64 a1, char a2)
{
  if ( (a2 & 2) != 0 )
    *(_DWORD *)(a1 + 76) |= 1u;
  else
    *(_DWORD *)(a1 + 76) &= ~1u;
  if ( (a2 & 4) != 0 )
    *(_DWORD *)(a1 + 80) |= 1u;
  else
    *(_DWORD *)(a1 + 80) &= ~1u;
  *(_BYTE *)(a1 + 93) = a2 & 1;
  CViewSwitchButtonManager::_AdjustButtonVisibility((CViewSwitchButtonManager *)a1, 0);
}
