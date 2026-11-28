/*
 * XREFs of ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180212A50
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x1802129E0 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180214548 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18022A5EC (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetShareSearchHistorySetting(CSettingsManager **this, unsigned int a2)
{
  int v4; // ebx

  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 14));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetShareHistory(this[62], a2 != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(this - 14, 4LL, a2);
  }
  return (unsigned int)v4;
}
