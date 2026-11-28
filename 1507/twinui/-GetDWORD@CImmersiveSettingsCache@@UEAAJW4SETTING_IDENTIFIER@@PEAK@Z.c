/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x18044E790
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180062F58 (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(_DWORD *a1, int a2, _DWORD *a3)
{
  unsigned int v6; // ebp
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  RTL_SRWLOCK *v13; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)(a1 + 10), (__int64)&v13);
  v6 = 0;
  *a3 = 0;
  v7 = a2 - 7;
  if ( !v7 )
  {
    *a3 = a1[14];
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v11 = a1[15];
    goto LABEL_11;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v11 = a1[16];
    goto LABEL_11;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v11 = a1[17];
    goto LABEL_11;
  }
  if ( v10 == 1 )
  {
    v11 = a1[18];
LABEL_11:
    *a3 = v11;
    goto LABEL_13;
  }
  v6 = -2147467259;
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v13);
  return v6;
}
