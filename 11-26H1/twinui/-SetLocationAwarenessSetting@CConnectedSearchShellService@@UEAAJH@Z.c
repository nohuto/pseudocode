/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z @ 0x180183A40
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x180183D20 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180185050 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x180185C1C (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x18019B508 (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        unsigned int a2)
{
  CConnectedSearchShellService *v2; // rbp
  int v5; // ebx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CConnectedSearchShellService *)((char *)this - 136);
  if ( !a2 )
  {
    wil::AcquireSRWLockExclusive(&v7, (RTL_SRWLOCK *)this + 52);
    *((_QWORD *)v2 + 70) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 54) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 55) = 0xBFF0000000000000uLL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized(v2);
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetLocationAwareness(*((CSettingsManager **)this + 65), a2 != 0);
    if ( v5 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(v2, 1LL, a2);
  }
  return (unsigned int)v5;
}
