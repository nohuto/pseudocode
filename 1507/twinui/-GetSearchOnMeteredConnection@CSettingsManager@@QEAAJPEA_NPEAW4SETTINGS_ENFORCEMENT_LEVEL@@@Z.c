/*
 * XREFs of ?GetSearchOnMeteredConnection@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x180229B44
 * Callers:
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020D560 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORC.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall CSettingsManager::GetSearchOnMeteredConnection(
        CSettingsManager *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v6; // eax
  int v7; // ebx
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+20h] BYREF

  v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  v7 = 0;
  if ( v6 < 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 32, (__int64)&v9);
    LOBYTE(v7) = *((_BYTE *)this + 102) == 0;
    *a2 = *((_BYTE *)this + 89);
    *(_DWORD *)a3 = v7;
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v9);
  }
  else
  {
    *(_DWORD *)a3 = 5;
    *a2 = v6 != 0;
  }
  return 0LL;
}
