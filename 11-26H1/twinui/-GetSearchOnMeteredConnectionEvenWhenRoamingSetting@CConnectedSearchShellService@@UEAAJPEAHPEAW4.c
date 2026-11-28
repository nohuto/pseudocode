/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18017D840
 * Callers:
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801843D0 (-WebBlockedByPolicy@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800989C0 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180185050 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v3; // esi
  int v7; // r8d
  __int64 v8; // rbx
  char v9; // di
  char v10; // bl
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v7 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 136));
  if ( v7 >= 0 )
  {
    v8 = *((_QWORD *)this + 65);
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, (RTL_SRWLOCK *)(v8 + 40));
    v9 = *(_BYTE *)(v8 + 90);
    v10 = *(_BYTE *)(v8 + 103);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
    v7 = 0;
    *a2 = v9 != 0;
    if ( a3 )
    {
      LOBYTE(v3) = v10 == 0;
      *(_DWORD *)a3 = v3;
    }
  }
  return (unsigned int)v7;
}
