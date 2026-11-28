/*
 * XREFs of NtfsAcquireRange @ 0x140014940
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1400123B0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPrepareBuffers @ 0x1401E0EC0 (NtfsPrepareBuffers.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsSendTrimRequestToStorage @ 0x140232940 (NtfsSendTrimRequestToStorage.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     FsLibPrivateSearchArrayForRange @ 0x140014D34 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x140014D94 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x140014E80 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140014F30 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibPrivateInitializeRangeLock @ 0x140032828 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibInsertWaitingLock @ 0x140035074 (FsLibInsertWaitingLock.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1400371D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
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
  KSPIN_LOCK v20; // rcx
  int v21; // r12d
  signed int inserted; // eax
  signed int v23; // r15d
  __int64 v24; // rax
  char result; // al
  KSPIN_LOCK *v26; // r15
  int v27; // r12d
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // rbx
  int v31; // [rsp+30h] [rbp-49h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-39h] BYREF
  __int128 v34; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v35; // [rsp+68h] [rbp-11h] BYREF
  unsigned __int64 v36; // [rsp+70h] [rbp-9h]

  v7 = 0;
  v9 = a5 & 2;
  if ( (a5 & 2) == 0 && ((a5 & 4) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0) )
    v7 = 0x80000000;
  v10 = v7 | 1;
  if ( (a5 & 0x10) != 0 )
    v10 = v7;
  v11 = *(_DWORD *)(a2 + 452);
  v12 = v10 | 2;
  if ( (a5 & 0x20) == 0 )
    v12 = v10;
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
      v23 = FsLibPrivateInitializeRangeLock(v16 + 48);
      if ( v23 < 0 )
        goto LABEL_19;
      v26 = *(KSPIN_LOCK **)(v16 + 48);
      LOBYTE(v12) = v31;
      v18 = v17 + v15 - 1;
    }
    v35 = v15;
    v36 = v18;
    if ( !v26[2] )
    {
      KeAcquireInStackQueuedSpinLock(v26, &LockHandle);
      if ( !v26[2] )
      {
        v28 = ExAllocateFromNPagedLookasideList(&FsLibRangeLockIntLookasideList);
        v26[2] = (KSPIN_LOCK)v28;
        if ( !v28 )
          goto LABEL_58;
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
      if ( v26[3] && !(unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v26, &v35, (unsigned __int8)v31) )
        goto LABEL_40;
    }
    if ( (unsigned __int8)FsLibPrivateCheckForExclusiveRangeLockAccess(v26) )
    {
      inserted = FsLibPrivateInsertRangeLockExclusive(v26, &v35, &v34);
LABEL_18:
      v23 = inserted;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_19;
    }
LABEL_40:
    if ( v27 >= 0 )
      goto LABEL_59;
    v23 = FsLibInsertWaitingLock(v26, &v35, v27 | 1u, &LockHandle, &v34);
LABEL_19:
    v9 = a5 & 2;
    goto LABEL_20;
  }
  if ( v18 >= v15 || !v17 )
  {
    v19 = *(KSPIN_LOCK **)(v16 + 48);
    if ( !v19 )
    {
      v23 = FsLibPrivateInitializeRangeLock(v16 + 48);
      if ( v23 < 0 )
        goto LABEL_19;
      v19 = *(KSPIN_LOCK **)(v16 + 48);
      LOBYTE(v12) = v31;
      v18 = v17 + v15 - 1;
    }
    v35 = v15;
    v36 = v18;
    if ( v19[1] )
      goto LABEL_14;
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
        v20 = v19[2];
        v21 = v31;
      }
      else
      {
        KeAcquireInStackQueuedSpinLock(v19, &LockHandle);
        v21 = v31;
        if ( v19[3]
          && !(unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v19, &v35, (unsigned __int8)v31) )
        {
LABEL_49:
          if ( v21 < 0 )
          {
            v23 = FsLibInsertWaitingLock(v19, &v35, (unsigned int)v21, &LockHandle, &v34);
            goto LABEL_19;
          }
LABEL_59:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v23 = -1073741739;
          goto LABEL_19;
        }
        v20 = v19[2];
      }
      if ( !(unsigned __int8)FsLibPrivateSearchArrayForRange(v20) )
        goto LABEL_49;
      inserted = FsLibPrivateInsertRangeLockShared(v19, &v35, &v34);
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
        NtfsStatusTraceAndDebugInternal(a1, v23, 0x1D0AB3u);
    }
    NtfsRaiseStatusInternal(v30, (unsigned int)v23, 0LL, 0LL, 1903283LL);
  }
  return 0;
}
