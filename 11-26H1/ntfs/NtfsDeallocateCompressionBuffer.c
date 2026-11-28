/*
 * XREFs of NtfsDeallocateCompressionBuffer @ 0x140008640
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x14003C080 (NtfsPrepareSimpleBuffers.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsFinishBuffers @ 0x1402573B0 (NtfsFinishBuffers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     FsLibPrivateSearchArrayForRange @ 0x140014D34 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x140014D94 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x140014E80 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140014F30 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     FsLibUnlockRangeShared @ 0x14002AD10 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x14002FCE8 (FsLibUnlockRangeExclusive.c)
 *     AreRangeLocksOverlapping @ 0x140033104 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1400371D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 */

void __fastcall NtfsDeallocateCompressionBuffer(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // r14
  signed int v8; // edi
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbp
  KSPIN_LOCK **v16; // rax
  KSPIN_LOCK *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r14
  __int64 v20; // r9
  _QWORD *v21; // rdx
  _QWORD *v22; // r8
  unsigned __int64 i; // r10
  bool v24; // zf
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rcx
  KSPIN_LOCK v28; // r14
  int v29; // ebp
  KSPIN_LOCK *v30; // r15
  __int64 v31; // r12
  __int64 v32; // rdx
  __int64 v33; // rsi
  KSPIN_LOCK **v34; // rax
  KSPIN_LOCK *v35; // rbp
  __int64 v36; // r14
  __int64 v37; // r14
  __int64 v38; // r9
  _QWORD *v39; // rdx
  _QWORD *v40; // r8
  unsigned __int64 j; // r10
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  KSPIN_LOCK v45; // r14
  int v46; // esi
  KSPIN_LOCK *v47; // r15
  __int64 v48; // r12
  __int64 v49; // rdx
  __int64 v50; // r15
  void *v51; // r12
  __int64 v52; // rcx
  bool v53; // sf
  unsigned int v54; // r8d
  unsigned int v55; // edx
  __int64 v56; // rdx
  _QWORD *v57; // rsi
  __int64 v58; // rbp
  __int64 v59; // rax
  unsigned __int64 v60; // r14
  char v61; // al
  __int64 v62; // r8
  int inserted; // eax
  char v64; // al
  __int64 v65; // r8
  int v66; // eax
  __int64 v67; // [rsp+20h] [rbp-68h] BYREF
  __int64 v68; // [rsp+28h] [rbp-60h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+48h] [rbp-40h] BYREF

  if ( a1 )
    v7 = *(_QWORD *)(a1 + 104);
  else
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 384LL;
  v8 = 0;
  if ( !*(_QWORD *)(a3 + 48) )
  {
    v9 = *(void **)(a3 + 32);
    if ( !v9 )
      goto LABEL_5;
    if ( v9 != (void *)qword_140099B78 && v9 != (void *)qword_140099B90 && v9 != (void *)qword_140099BC0 )
    {
      v56 = *(_QWORD *)(v7 + 5512);
      if ( v9 == *(void **)(v56 + 128) )
        _InterlockedExchange64((volatile __int64 *)(v56 + 8), 0LL);
      else
        ExFreePoolWithTag(v9, 0);
      goto LABEL_5;
    }
    if ( --dword_140099B38 )
      goto LABEL_5;
LABEL_98:
    _InterlockedExchange64(&qword_140099AC0, 0LL);
    goto LABEL_5;
  }
  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(a3 + 40);
  v50 = *(_QWORD *)(a2 + 8);
  v51 = *(void **)(a3 + 32);
  if ( v50 )
  {
    if ( v50 != qword_140099B80 && v50 != qword_140099BB0 && v50 != qword_140099B98 && v50 != qword_140099BC8 )
    {
      v59 = *(_QWORD *)(v7 + 5512);
      if ( v50 != *(_QWORD *)(v59 + 136) || v59 == -128 )
      {
        if ( (*(_BYTE *)(v50 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(v50 + 24), *(PMDL *)(a2 + 8));
        IoFreeMdl((PMDL)v50);
      }
    }
  }
  if ( v51 )
  {
    if ( v51 == (void *)qword_140099B78 || v51 == (void *)qword_140099B90 || v51 == (void *)qword_140099BC0 )
    {
      if ( --dword_140099B38 )
        goto LABEL_5;
      goto LABEL_98;
    }
    v52 = *(_QWORD *)(v7 + 5512);
    if ( v51 == *(void **)(v52 + 128) )
      _InterlockedExchange64((volatile __int64 *)(v52 + 8), 0LL);
    else
      ExFreePoolWithTag(v51, 0);
  }
LABEL_5:
  v10 = *(_QWORD *)(a3 + 48);
  if ( v10 )
  {
    *(_QWORD *)(a2 + 8) = v10;
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(a3 + 56);
  }
  v11 = *(_QWORD *)(a3 + 96);
  v12 = (_QWORD *)(a3 + 96);
  if ( v11 )
  {
    if ( v11 == qword_140099B78 || v11 == qword_140099B90 || v11 == qword_140099BC0 )
    {
      if ( --dword_140099B38 )
        goto LABEL_14;
      _InterlockedExchange64(&qword_140099AC0, 0LL);
    }
    else
    {
      v13 = *(_QWORD *)(v7 + 5512);
      if ( v11 == *(_QWORD *)(v13 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v13 + 8), 0LL);
        goto LABEL_14;
      }
      ExFreePoolWithTag(*(PVOID *)(a3 + 96), 0);
    }
    v12 = (_QWORD *)(a3 + 96);
  }
LABEL_14:
  *(_QWORD *)(a3 + 48) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *v12 = 0LL;
  *(_DWORD *)(a3 + 40) = 0;
  if ( !a4 )
  {
    if ( *(_DWORD *)(a3 + 88) != 8 )
      ExFreePoolWithTag(*(PVOID *)(a3 + 80), 0);
    v14 = *(_DWORD *)(a3 + 112);
    if ( (v14 & 3) != 0 )
    {
      if ( (*(_DWORD *)(a3 + 112) & 3) == 3 )
      {
        v57 = *(_QWORD **)(a3 + 120);
        v58 = *(_QWORD *)(a3 + 136);
        if ( *v57 )
        {
          v60 = *(_QWORD *)(a3 + 128);
          if ( v58 + v60 - 1 < v60 && v58 )
          {
            v8 = -1073741407;
          }
          else if ( (unsigned int)FsLibUnlockRangeShared(
                                    *(_QWORD *)(a3 + 120),
                                    *(_QWORD *)(a3 + 128),
                                    *(_QWORD *)(a3 + 136)) )
          {
            v8 = FsLibUnlockRangeExclusive(v57, v60, v58);
          }
        }
        else
        {
          v8 = -1073741698;
        }
        if ( NtfsStatusDebugFlags )
        {
          v53 = v8 < 0;
          if ( !v8 )
          {
LABEL_68:
            if ( !v53 )
              *(_DWORD *)(a3 + 112) &= 0xFFFFFFFC;
            return;
          }
          if ( v8 != 294
            && (unsigned int)(v8 - 298) > 1
            && (unsigned int)v8 < 0xFFFFFFED
            && v8 != -1073741608
            && v8 != -1073741802
            && v8 != -1073741807
            && (unsigned int)(v8 + 2147483643) > 1
            && v8 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v8, 0x1D0AF1u);
          }
        }
LABEL_67:
        v53 = v8 < 0;
        goto LABEL_68;
      }
      if ( (v14 & 1) != 0 )
      {
        v15 = *(_QWORD *)(a3 + 128);
        v16 = *(KSPIN_LOCK ***)(a3 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v68 = 0LL;
        v17 = *v16;
        if ( (*v16)[1] )
        {
          v18 = *(_QWORD *)(a3 + 136) - 1LL;
          v67 = v15;
          v19 = v15 + v18;
          v68 = v19;
          KeAcquireInStackQueuedSpinLock(v17, &LockHandle);
          v21 = (_QWORD *)v17[1];
          v22 = 0LL;
LABEL_22:
          if ( v21 )
          {
            for ( i = v21[1]; ; i &= ~(1LL << v20) )
            {
              v24 = !_BitScanForward64((unsigned __int64 *)&v25, i);
              if ( v24 )
              {
                v22 = v21;
                v21 = (_QWORD *)*v21;
                goto LABEL_22;
              }
              v20 = (unsigned int)v25;
              v26 = 2 * v25;
              if ( v21[v26 + 2] == v15 && v21[v26 + 3] == v19 )
                break;
            }
            v27 = v21[1] & ~(1LL << v20);
            v21[1] = v27;
            if ( !v27 && v22 )
            {
              *v22 = *v21;
              *v21 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v21);
            }
            v28 = v17[3];
            v29 = 0;
            if ( v28 )
            {
              v30 = v17 + 3;
              do
              {
                v31 = *(_QWORD *)(v28 + 40);
                if ( (unsigned __int8)AreRangeLocksOverlapping(&v67, v31, v22, v20)
                  && ((LOBYTE(v20) = *(_BYTE *)(v28 + 36), (v20 & 2) != 0)
                   || v17[3] == v28
                   || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v17, v32, (unsigned __int8)v20))
                  && ((v20 & 1) == 0
                    ? (v61 = FsLibPrivateSearchArrayForRange(v17[2]))
                    : (v61 = FsLibPrivateCheckForExclusiveRangeLockAccess(v17)),
                      v61) )
                {
                  v62 = *(_QWORD *)(v28 + 48);
                  if ( (*(_BYTE *)(v28 + 36) & 1) != 0 )
                    inserted = FsLibPrivateInsertRangeLockExclusive(v17, v31, v62);
                  else
                    inserted = FsLibPrivateInsertRangeLockShared(v17, v31, v62);
                  *(_DWORD *)(v28 + 32) = inserted;
                  *v30 = *(_QWORD *)v28;
                  if ( v28 == v17[4] )
                    v17[4] = (KSPIN_LOCK)v30;
                  KeSetEvent((PRKEVENT)(v28 + 8), 0, 0);
                }
                else
                {
                  v30 = (KSPIN_LOCK *)v28;
                }
                v28 = *v30;
              }
              while ( *v30 );
            }
          }
          else
          {
            v29 = -1073741698;
            if ( v17[3] )
              FsLibPrivateCheckWaitingRangeLocks(v17, v17, &v67, v20);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          v29 = -1073741698;
        }
        v8 = v29;
        if ( !NtfsStatusDebugFlags || !v29 )
          goto LABEL_67;
        v54 = 1903353;
        v55 = v29;
        goto LABEL_73;
      }
      if ( (v14 & 2) != 0 )
      {
        v33 = *(_QWORD *)(a3 + 128);
        v34 = *(KSPIN_LOCK ***)(a3 + 120);
        memset(&v70, 0, sizeof(v70));
        v68 = 0LL;
        v35 = *v34;
        if ( (*v34)[2] )
        {
          v36 = *(_QWORD *)(a3 + 136) - 1LL;
          v67 = v33;
          v37 = v33 + v36;
          v68 = v37;
          KeAcquireInStackQueuedSpinLock(v35, &v70);
          v39 = (_QWORD *)v35[2];
          v40 = 0LL;
LABEL_41:
          if ( v39 )
          {
            for ( j = v39[1]; ; j &= ~(1LL << v38) )
            {
              v24 = !_BitScanForward64((unsigned __int64 *)&v42, j);
              if ( v24 )
              {
                v40 = v39;
                v39 = (_QWORD *)*v39;
                goto LABEL_41;
              }
              v38 = (unsigned int)v42;
              v43 = 2 * v42;
              if ( v39[v43 + 2] == v33 && v39[v43 + 3] == v37 )
                break;
            }
            v44 = v39[1] & ~(1LL << v38);
            v39[1] = v44;
            if ( !v44 && v40 )
            {
              *v40 = *v39;
              *v39 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v39);
            }
            v45 = v35[3];
            v46 = 0;
            if ( v45 )
            {
              v47 = v35 + 3;
              do
              {
                v48 = *(_QWORD *)(v45 + 40);
                if ( (unsigned __int8)AreRangeLocksOverlapping(&v67, v48, v40, v38)
                  && ((LOBYTE(v38) = *(_BYTE *)(v45 + 36), (v38 & 2) != 0)
                   || v35[3] == v45
                   || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v35, v49, (unsigned __int8)v38))
                  && ((v38 & 1) == 0
                    ? (v64 = FsLibPrivateSearchArrayForRange(v35[2]))
                    : (v64 = FsLibPrivateCheckForExclusiveRangeLockAccess(v35)),
                      v64) )
                {
                  v65 = *(_QWORD *)(v45 + 48);
                  if ( (*(_BYTE *)(v45 + 36) & 1) != 0 )
                    v66 = FsLibPrivateInsertRangeLockExclusive(v35, v48, v65);
                  else
                    v66 = FsLibPrivateInsertRangeLockShared(v35, v48, v65);
                  *(_DWORD *)(v45 + 32) = v66;
                  *v47 = *(_QWORD *)v45;
                  if ( v45 == v35[4] )
                    v35[4] = (KSPIN_LOCK)v47;
                  KeSetEvent((PRKEVENT)(v45 + 8), 0, 0);
                }
                else
                {
                  v47 = (KSPIN_LOCK *)v45;
                }
                v45 = *v47;
              }
              while ( *v47 );
            }
          }
          else
          {
            v46 = -1073741698;
            if ( v35[3] )
              FsLibPrivateCheckWaitingRangeLocks(v35, v35, &v67, v38);
          }
          KeReleaseInStackQueuedSpinLock(&v70);
        }
        else
        {
          v46 = -1073741698;
        }
        v8 = v46;
        if ( !NtfsStatusDebugFlags || !v46 )
          goto LABEL_67;
        v54 = 1903361;
        v55 = v46;
LABEL_73:
        NtfsStatusTraceAndDebugInternal(0LL, v55, v54);
        goto LABEL_67;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B05u);
    }
  }
}
