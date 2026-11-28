/*
 * XREFs of ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180212900
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180214548 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x18022A548 (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CSettingsManager **this,
        unsigned int a2)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 14));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetSearchOnMeteredConnectionEvenWhenRoaming(this[62], a2 != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(this - 14, 3LL, a2);
  }
  return (unsigned int)v4;
}
