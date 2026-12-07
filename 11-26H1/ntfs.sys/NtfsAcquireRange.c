/*
 * XREFs of NtfsAcquireRange
 * Callers:
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsPrepareBuffers
 *     NtfsPrepareComplexBuffers
 *     NtfsSendTrimRequestToStorage
 *     NtfsZeroData
 *     NtfsZeroEndOfSectorNonCached
 * Callees:
 *     __security_check_cookie
 *     FsLibInsertWaitingLock
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateInitializeRangeLock
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireRange(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, __int64 a6)
{
  unsigned int v7; // edx
  int v9; // r11d
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  __int64 v13; // rsi
  __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  __int64 v16; // r12
  unsigned __int64 v17; // rdi
  unsigned __int64 v18; // rax
  KSPIN_LOCK *v19; // r15
  _QWORD *v20; // rcx
  int v21; // r12d
  int inserted; // eax
  int v23; // r15d
  __int64 v24; // rax
  char result; // al
  KSPIN_LOCK *v26; // r15
  int v27; // r12d
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rbx
  int v31; // [rsp+30h] [rbp-49h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-39h] BYREF
  __int128 v34; // [rsp+58h] [rbp-21h] BYREF
  __int128 v35; // [rsp+68h] [rbp-11h] BYREF

  v7 = 0;
  v9 = a5 & 2;
  if ( (a5 & 2) == 0 && ((a5 & 4) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0) )
  {
    v7 = 0x80000000;
  }
  v10 = v7 | 1;
  if ( (a5 & 0x10) != 0 )
  {
    v10 = v7;
  }
  v11 = *(_DWORD *)(a2 + 452);
  v12 = v10 | 2;
  if ( (a5 & 0x20) == 0 )
  {
    v12 = v10;
  }
  v31 = v12;
  if ( v11 )
  {
    v13 = -v11;
    v14 = v13 & (a3 + a4 + v11 - 1);
  }
  else
  {
    v13 = -*(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL);
    v14 = v13 & (a3 + a4 + *(_DWORD *)(*(_QWORD *)(a2 + 192) + 356LL) - 1);
  }
  *(_DWORD *)a6 &= 0xFFFFFFFC;
  v15 = a3 & v13;
  v16 = *(_QWORD *)(a2 + 288);
  v17 = v14 - v15;
  v34 = 0LL;
  v18 = v17 + v15 - 1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v12 & 1) != 0 )
  {
    if ( v18 < v15 && v17 )
    {
      v23 = -1073741407;
      goto LABEL_20;
    }
    v26 = *(KSPIN_LOCK **)(v16 + 48);
    if ( !v26 )
    {
      v23 = FsLibPrivateInitializeRangeLock((volatile signed __int64 *)(v16 + 48));
      if ( v23 < 0 )
      {
        goto LABEL_19;
      }
      v26 = *(KSPIN_LOCK **)(v16 + 48);
      LOBYTE(v12) = v31;
      v18 = v17 + v15 - 1;
    }
    *(_QWORD *)&v35 = v15;
    *((_QWORD *)&v35 + 1) = v18;
    if ( !v26[2] )
    {
      KeAcquireInStackQueuedSpinLock(v26, &LockHandle);
      if ( !v26[2] )
      {
        v28 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v26[2] = (KSPIN_LOCK)v28;
        if ( !v28 )
        {
          goto LABEL_58;
        }
        v28[1] = 0LL;
        *(_QWORD *)v26[2] = 0LL;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LOBYTE(v12) = v31;
    }
    if ( !v26[3] || (v12 & 2) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v26, &LockHandle);
      v27 = v31;
    }
    else
    {
      KeAcquireInStackQueuedSpinLock(v26, &LockHandle);
      v27 = v31;
      if ( v26[3] && !FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v26, (__int64 *)&v35, v31) )
      {
        goto LABEL_40;
      }
    }
    if ( FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v26, (__int64 *)&v35) )
    {
      inserted = FsLibPrivateInsertRangeLockExclusive((__int64)v26, &v35, &v34);
LABEL_18:
      v23 = inserted;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_19;
    }
LABEL_40:
    if ( v27 >= 0 )
    {
      goto LABEL_59;
    }
    v23 = FsLibInsertWaitingLock((__int64)v26, (__int64)&v35, v27 | 1u, &LockHandle, (__int64)&v34);
LABEL_19:
    v9 = a5 & 2;
    goto LABEL_20;
  }
  if ( v18 >= v15 || !v17 )
  {
    v19 = *(KSPIN_LOCK **)(v16 + 48);
    if ( !v19 )
    {
      v23 = FsLibPrivateInitializeRangeLock((volatile signed __int64 *)(v16 + 48));
      if ( v23 < 0 )
      {
        goto LABEL_19;
      }
      v19 = *(KSPIN_LOCK **)(v16 + 48);
      LOBYTE(v12) = v31;
      v18 = v17 + v15 - 1;
    }
    *(_QWORD *)&v35 = v15;
    *((_QWORD *)&v35 + 1) = v18;
    if ( v19[1] )
    {
      goto LABEL_14;
    }
    KeAcquireInStackQueuedSpinLock(v19, &LockHandle);
    if ( v19[1] )
    {
LABEL_63:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LOBYTE(v12) = v31;
LABEL_14:
      if ( !v19[3] || (v12 & 2) != 0 )
      {
        KeAcquireInStackQueuedSpinLock(v19, &LockHandle);
        v20 = (_QWORD *)v19[2];
        v21 = v31;
      }
      else
      {
        KeAcquireInStackQueuedSpinLock(v19, &LockHandle);
        v21 = v31;
        if ( v19[3] && !FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v19, (__int64 *)&v35, v31) )
        {
LABEL_49:
          if ( v21 < 0 )
          {
            v23 = FsLibInsertWaitingLock((__int64)v19, (__int64)&v35, v21, &LockHandle, (__int64)&v34);
            goto LABEL_19;
          }
LABEL_59:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v23 = -1073741739;
          goto LABEL_19;
        }
        v20 = (_QWORD *)v19[2];
      }
      if ( !FsLibPrivateSearchArrayForRange(v20, (__int64 *)&v35) )
      {
        goto LABEL_49;
      }
      inserted = FsLibPrivateInsertRangeLockShared((__int64)v19, &v35, &v34);
      goto LABEL_18;
    }
    v29 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
    v19[1] = (KSPIN_LOCK)v29;
    if ( v29 )
    {
      v29[1] = 0LL;
      *(_QWORD *)v19[1] = 0LL;
      goto LABEL_63;
    }
LABEL_58:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v23 = -1073741670;
    goto LABEL_19;
  }
  v23 = -1073741407;
LABEL_20:
  if ( v23 == -1073741739 )
  {
    v23 = -1073741608;
  }
  else if ( v23 >= 0 )
  {
    *(_DWORD *)a6 |= 2 - ((a5 & 0x10) != 0);
    v24 = *(_QWORD *)(a2 + 288) + 48LL;
    *(_QWORD *)(a6 + 16) = v15;
    *(_QWORD *)(a6 + 8) = v24;
    result = 1;
    *(_QWORD *)(a6 + 24) = v17;
    return result;
  }
  if ( !v9 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v23 >= 0xFFFFFFED
      || v23 == -1073741802
      || v23 == -1073741807
      || (unsigned int)(v23 + 2147483643) <= 1 )
    {
      v30 = a1;
    }
    else
    {
      v30 = a1;
      if ( v23 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x1D0AB3u);
      }
    }
    NtfsRaiseStatusInternal(v30, v23, 0, 0, 1903283LL);
  }
  return 0;
}
