/*
 * XREFs of FsLibLockRange @ 0x1C001D4B4
 * Callers:
 *     NtfsAcquireRange @ 0x1C001D384 (NtfsAcquireRange.c)
 * Callees:
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x1C000149C (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     FsLibPrivateInsertRangeLock @ 0x1C001D6E0 (FsLibPrivateInsertRangeLock.c)
 *     FsLibPrivateInitializeRangeLock @ 0x1C001D778 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibPrivateCheckForSharedRangeLockAccess @ 0x1C001DA18 (FsLibPrivateCheckForSharedRangeLockAccess.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C004C1DC (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 */

__int64 __fastcall FsLibLockRange(__int64 *a1, unsigned __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v5; // rax
  int v7; // ebx
  char v8; // si
  char v9; // r14
  KIRQL v10; // r12
  __int64 v11; // rdi
  KSPIN_LOCK *v12; // r8
  char v13; // al
  char inserted; // al
  int v15; // ecx
  char *v16; // rax
  char *v17; // rsi
  PKSPIN_LOCK SpinLock; // [rsp+38h] [rbp-80h]
  unsigned __int64 v20; // [rsp+40h] [rbp-78h]
  unsigned __int64 v22[2]; // [rsp+50h] [rbp-68h] BYREF
  char v23; // [rsp+60h] [rbp-58h]
  unsigned __int64 v24; // [rsp+68h] [rbp-50h]

  v5 = a3;
  v20 = a2;
  v7 = 0;
  v8 = 1;
  v9 = 0;
  SpinLock = 0LL;
  v10 = -1;
  v11 = *a1;
  if ( !*a1 )
  {
    v7 = FsLibPrivateInitializeRangeLock();
    if ( v7 < 0 )
    {
LABEL_15:
      v12 = SpinLock;
      goto LABEL_27;
    }
    v11 = *a1;
    v5 = a3;
    a2 = v20;
  }
  v22[0] = a2;
  v22[1] = v5;
  v24 = v5 + a2 - 1;
  v23 = a4;
  v12 = (KSPIN_LOCK *)v11;
  SpinLock = (PKSPIN_LOCK)v11;
  if ( v24 >= a2 || !v5 )
  {
    v9 = 1;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11);
    if ( (a4 & 2) == 0 && *(_QWORD *)(v11 + 24) )
      v8 = FsLibPrivateCheckFirstWaitingRangeLockForAccess(v11, v22);
    if ( v8
      && ((a4 & 1) == 0
        ? (v13 = FsLibPrivateCheckForSharedRangeLockAccess(v11, v22))
        : (v13 = FsLibPrivateCheckForExclusiveRangeLockAccess(v11, v22)),
          v13) )
    {
      inserted = FsLibPrivateInsertRangeLock(v11, v22);
      v15 = v7;
      if ( !inserted )
        v15 = -1073741670;
      v7 = v15;
    }
    else if ( a4 < 0 )
    {
      v16 = (char *)ExAllocateFromNPagedLookasideList(&FsLibWaitingRangeLockLookasideList);
      v17 = v16;
      if ( v16 )
      {
        KeInitializeEvent((PRKEVENT)(v16 + 8), SynchronizationEvent, 0);
        *(_QWORD *)v17 = 0LL;
        *((_QWORD *)v17 + 5) = v22;
        *((_DWORD *)v17 + 8) = 0;
        if ( *(_QWORD *)(v11 + 24) )
          **(_QWORD **)(v11 + 32) = v17;
        else
          *(_QWORD *)(v11 + 24) = v17;
        *(_QWORD *)(v11 + 32) = v17;
        KeReleaseSpinLock((PKSPIN_LOCK)v11, v10);
        v9 = 0;
        KeWaitForSingleObject(v17 + 8, Executive, 0, 0, 0LL);
        v7 = *((_DWORD *)v17 + 8);
        ExFreeToNPagedLookasideList(&FsLibWaitingRangeLockLookasideList, v17);
      }
      else
      {
        KeReleaseSpinLock((PKSPIN_LOCK)v11, v10);
        v9 = 0;
        v7 = -1073741670;
      }
    }
    else
    {
      v7 = -1073741739;
    }
    goto LABEL_15;
  }
  v7 = -1073741407;
LABEL_27:
  if ( v9 )
    KeReleaseSpinLock(v12, v10);
  return (unsigned int)v7;
}
