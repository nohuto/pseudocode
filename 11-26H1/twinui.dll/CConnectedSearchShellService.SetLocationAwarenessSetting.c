/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AEAAXW4SETTING_CHANGE_EVENT_TYPE@@K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z
 */

__int64 __fastcall CConnectedSearchShellService::SetLocationAwarenessSetting(
        CConnectedSearchShellService *this,
        unsigned int a2)
{
  CConnectedSearchShellService *v2; // rbp
  int v5; // ebx
  __int64 v6; // r8
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (CConnectedSearchShellService *)((char *)this - 136);
  if ( !a2 )
  {
    wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)this + 52);
    *((_QWORD *)v2 + 70) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 54) = 0xBFF0000000000000uLL;
    *((_QWORD *)this + 55) = 0xBFF0000000000000uLL;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  }
  v5 = CConnectedSearchShellService::_EnsureSettingsInitialized(v2);
  if ( v5 >= 0 )
  {
    v5 = CSettingsManager::SetLocationAwareness(*((RTL_SRWLOCK **)this + 65), a2 != 0, v6);
    if ( v5 >= 0 )
    {
      CConnectedSearchShellService::_NotifyChangeEventHandlers((__int64)v2, 1LL, a2);
    }
  }
  return (unsigned int)v5;
}
