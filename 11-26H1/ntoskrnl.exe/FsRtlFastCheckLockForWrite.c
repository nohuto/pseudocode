/*
 * XREFs of FsRtlFastCheckLockForWrite
 * Callers:
 *     FsRtlCheckLockForWriteAccess
 * Callees:
 *     FsRtlCheckNoExclusiveConflict
 *     FsRtlCheckNoSharedConflict
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

BOOLEAN __stdcall FsRtlFastCheckLockForWrite(
        PFILE_LOCK FileLock,
        PLARGE_INTEGER StartingByte,
        PLARGE_INTEGER Length,
        ULONG Key,
        PVOID FileObject,
        PVOID ProcessId)
{
  _QWORD *LockInformation; // rbx
  LONGLONG QuadPart; // rax
  _RTL_SPLAY_LINKS *v9; // rbp
  KSPIN_LOCK *v10; // rdi
  _RTL_SPLAY_LINKS *v11; // r14
  unsigned __int64 v12; // rsi
  _RTL_SPLAY_LINKS *v14; // r13
  _RTL_SPLAY_LINKS *v15; // r15
  __int64 v16; // rax
  BOOLEAN v17; // bl
  BOOLEAN v18; // al
  _RTL_SPLAY_LINKS *v19[11]; // [rsp+30h] [rbp-58h] BYREF
  _RTL_SPLAY_LINKS *v20; // [rsp+90h] [rbp+8h] BYREF

  LockInformation = FileLock->LockInformation;
  if ( !LockInformation || !LockInformation[4] && !LockInformation[5] )
  {
    return 1;
  }
  QuadPart = Length->QuadPart;
  if ( !Length->QuadPart )
  {
    return 1;
  }
  v9 = (_RTL_SPLAY_LINKS *)StartingByte->QuadPart;
  v10 = LockInformation + 3;
  v19[0] = v9;
  v11 = (_RTL_SPLAY_LINKS *)((char *)v9 + QuadPart - 1);
  v20 = v11;
  v12 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  if ( (unsigned __int64)v11 < *LockInformation )
  {
    KxReleaseSpinLock(LockInformation + 3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    __writecr8(v12);
    return 1;
  }
  v14 = (_RTL_SPLAY_LINKS *)FileObject;
  v15 = (_RTL_SPLAY_LINKS *)ProcessId;
  v16 = *((_QWORD *)FileObject + 15);
  if ( v16
    && (unsigned __int64)v9 >= *(_QWORD *)v16
    && (unsigned __int64)v11 <= *(_QWORD *)(v16 + 40)
    && *(_DWORD *)(v16 + 20) == Key
    && *(PVOID *)(v16 + 32) == ProcessId
    && *(_BYTE *)(v16 + 16) )
  {
    v17 = 1;
  }
  else
  {
    v18 = FsRtlCheckNoSharedConflict((__int64)(LockInformation + 3), (unsigned __int64 *)v19, (unsigned __int64 *)&v20);
    if ( v18 == 1 )
    {
      v18 = FsRtlCheckNoExclusiveConflict((__int64)v10, v19, &v20, Key, v14, v15);
    }
    v17 = v18;
  }
  KeReleaseSpinLock(v10, v12);
  return v17;
}
