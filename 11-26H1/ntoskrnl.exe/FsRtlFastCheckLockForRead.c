/*
 * XREFs of FsRtlFastCheckLockForRead
 * Callers:
 *     FsRtlCheckLockForReadAccess
 * Callees:
 *     FsRtlCheckNoExclusiveConflict
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

BOOLEAN __stdcall FsRtlFastCheckLockForRead(
        PFILE_LOCK FileLock,
        PLARGE_INTEGER StartingByte,
        PLARGE_INTEGER Length,
        ULONG Key,
        PFILE_OBJECT FileObject,
        PVOID ProcessId)
{
  _QWORD *LockInformation; // rbx
  KIRQL v10; // al
  unsigned __int64 v11; // rsi
  _RTL_SPLAY_LINKS *QuadPart; // rdx
  _RTL_SPLAY_LINKS *v13; // rcx
  PVOID *LastLock; // rax
  _RTL_SPLAY_LINKS *v15; // rcx
  char v17; // al
  KSPIN_LOCK *v18; // rcx
  BOOLEAN v19; // bl
  _RTL_SPLAY_LINKS *v20; // [rsp+30h] [rbp-28h] BYREF
  _RTL_SPLAY_LINKS *v21; // [rsp+60h] [rbp+8h] BYREF

  LockInformation = FileLock->LockInformation;
  if ( !LockInformation || !Length->QuadPart )
  {
    return 1;
  }
  v10 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  v11 = v10;
  if ( !LockInformation[5] )
  {
LABEL_10:
    KxReleaseSpinLock(LockInformation + 3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
    return 1;
  }
  QuadPart = (_RTL_SPLAY_LINKS *)StartingByte->QuadPart;
  v20 = QuadPart;
  v13 = (_RTL_SPLAY_LINKS *)((char *)&QuadPart->RightChild + Length->QuadPart - 17);
  v21 = v13;
  if ( (unsigned __int64)v13 < *LockInformation )
  {
    KeReleaseSpinLock(LockInformation + 3, v10);
    return 1;
  }
  LastLock = (PVOID *)FileObject->LastLock;
  if ( LastLock && QuadPart >= *LastLock && v13 <= LastLock[5] && *((_DWORD *)LastLock + 5) == Key )
  {
    v15 = (_RTL_SPLAY_LINKS *)ProcessId;
    if ( LastLock[4] == ProcessId )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v15 = (_RTL_SPLAY_LINKS *)ProcessId;
  }
  v17 = FsRtlCheckNoExclusiveConflict(
          (__int64)(LockInformation + 3),
          &v20,
          &v21,
          Key,
          (_RTL_SPLAY_LINKS *)FileObject,
          v15);
  v18 = LockInformation + 3;
  v19 = v17;
  KeReleaseSpinLock(v18, v11);
  return v19;
}
