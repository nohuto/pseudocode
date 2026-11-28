/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180212740
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x1802129E0 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180213B7C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180214548 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x18022A338 (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        unsigned int a2)
{
  int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !a2 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 49, &v6);
    *((_QWORD *)this + 50) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 51) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 52) = 0xBFF0000000000000uLL;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v6);
  }
  v4 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 112));
  if ( v4 >= 0 )
  {
    v4 = CSettingsManager::SetLocationAwareness(*((CSettingsManager **)this + 62), a2 != 0);
    if ( v4 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers((char *)this - 112, 1LL, a2);
  }
  return (unsigned int)v4;
}
