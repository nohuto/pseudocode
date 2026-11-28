/*
 * XREFs of ?SetNewAppsCount@CViewSwitchButtonManager@@QEAAJH@Z @ 0x1802F2170
 * Callers:
 *     ?OnTileInstallHint@CTileView@@UEAAXH@Z @ 0x1802D0120 (-OnTileInstallHint@CTileView@@UEAAXH@Z.c)
 *     ?_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z @ 0x1802DA9D8 (-_UpdateGoldbarAndNewAppsInstalledIndicator@CTileView@@AEAAXI_N@Z.c)
 * Callees:
 *     ?_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z @ 0x180130D94 (-_AdjustButtonVisibility@CViewSwitchButtonManager@@AEAAX_N@Z.c)
 *     ?SetNewAppsCount@CViewSwitchButton@@QEAAJH@Z @ 0x1802EFB9C (-SetNewAppsCount@CViewSwitchButton@@QEAAJH@Z.c)
 */

__int64 __fastcall CViewSwitchButtonManager::SetNewAppsCount(CViewSwitchButtonManager *this, unsigned int a2)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( *((_DWORD *)this + 24) != a2 )
  {
    *((_DWORD *)this + 24) = a2;
    v2 = CViewSwitchButton::SetNewAppsCount(*((CViewSwitchButton **)this + 2), a2);
    if ( *((int *)this + 24) > 0 )
      CViewSwitchButtonManager::_AdjustButtonVisibility(this, 0);
  }
  return v2;
}
