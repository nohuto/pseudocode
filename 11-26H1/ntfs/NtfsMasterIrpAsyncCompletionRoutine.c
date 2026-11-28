/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLockUserBuffer @ 0x140004AE0 (NtfsLockUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x140006A40 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked16 @ 0x140008600 (SetFlagInterlocked16.c)
 *     NtfsAddToWorkqueInternal @ 0x140008D70 (NtfsAddToWorkqueInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x14000A3DC (McTemplateK0pq_EtwWriteTransfer.c)
 *     FsLibPrivateSearchArrayForRange @ 0x140014D34 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x140014D94 (FsLibPrivateInsertRangeLockShared.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x140014E80 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibPrivateCheckForExclusiveRangeLockAccess @ 0x140014F30 (FsLibPrivateCheckForExclusiveRangeLockAccess.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x14001BABC (NtfsCleanupAlignedMdlContext.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1400239D0 (NtfsCopyAlignedMdlDataForRead.c)
 *     FsLibUnlockRangeShared @ 0x14002AD10 (FsLibUnlockRangeShared.c)
 *     FsLibUnlockRangeExclusive @ 0x14002FCE8 (FsLibUnlockRangeExclusive.c)
 *     AreRangeLocksOverlapping @ 0x140033104 (AreRangeLocksOverlapping.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1400371D8 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     NtfsIoFailurePostFileObjectError @ 0x14003AEF8 (NtfsIoFailurePostFileObjectError.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x140040D5C (FsLibPrivateCheckWaitingRangeLocks.c)
 *     McTemplateK0pqd_EtwWriteTransfer @ 0x140045370 (McTemplateK0pqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x140288E2C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r12
  __int64 v4; // rdi
  __int64 v6; // rcx
  char v7; // r14
  __int64 v9; // r13
  NTSTATUS v10; // ecx
  unsigned int v11; // r10d
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // r14
  void *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx
  __int64 v19; // rdx
  bool v20; // zf
  int v21; // ecx
  __int64 v22; // rcx
  __int64 v23; // r14
  KSPIN_LOCK **v24; // rax
  KSPIN_LOCK *v25; // r13
  __int64 v26; // r15
  KSPIN_LOCK *v27; // rdx
  KSPIN_LOCK *v28; // r9
  unsigned __int64 i; // r8
  __int64 v30; // rax
  char v31; // cl
  __int64 v32; // rax
  __int64 v33; // rax
  signed int v34; // r14d
  KSPIN_LOCK v35; // r12
  __int64 v36; // rdx
  unsigned __int8 v37; // r9
  __int64 v38; // r11
  bool v40; // sf
  __int64 v41; // r8
  __int64 v42; // rax
  struct _ERESOURCE *v43; // rcx
  __int64 v44; // rcx
  int v45; // eax
  __int64 v46; // rax
  ERESOURCE_THREAD v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r14
  _QWORD **v50; // rax
  _QWORD *v51; // r13
  __int64 v52; // r15
  _QWORD *v53; // rdx
  _QWORD *v54; // r9
  unsigned __int64 j; // r8
  __int64 v56; // rax
  char v57; // cl
  __int64 v58; // rax
  __int64 v59; // rax
  _QWORD *v60; // r15
  __int64 v61; // r12
  _QWORD *v62; // r14
  __int64 *v63; // r13
  __int64 v64; // rdx
  __int64 v65; // r15
  void *v66; // r12
  __int64 v67; // rcx
  unsigned int v68; // r8d
  __int64 v69; // rax
  unsigned int v70; // edx
  unsigned int v71; // r14d
  struct _MDL *v72; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v74; // rdx
  _QWORD *v75; // r14
  __int64 v76; // r15
  unsigned __int64 v77; // r12
  __int64 v78; // rax
  unsigned __int16 v79; // r8
  __int64 v80; // rdx
  int v81; // eax
  signed int v82; // r13d
  char v83; // al
  __int64 v84; // r8
  int inserted; // eax
  char v86; // al
  __int64 v87; // r8
  int v88; // eax
  KSPIN_LOCK *v89; // [rsp+48h] [rbp-B8h]
  HANDLE ThreadHandle; // [rsp+50h] [rbp-B0h]
  __int64 v91; // [rsp+58h] [rbp-A8h]
  __int64 v92; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v93; // [rsp+68h] [rbp-98h]
  __int64 v94; // [rsp+70h] [rbp-90h]
  PERESOURCE Resource; // [rsp+78h] [rbp-88h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v98; // [rsp+D0h] [rbp-30h] BYREF
  _MDL TargetMdl[4]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = a1 + 384;
  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(a3 + 32);
  Resource = *(PERESOURCE *)(a3 + 40);
  v7 = 0;
  ResourceThreadId = *(_QWORD *)(a3 + 48);
  v9 = 0LL;
  v94 = v3;
  v91 = 0LL;
  if ( v6 )
  {
    v7 = 1;
    if ( *(_BYTE *)v4 == 3 )
    {
      v81 = *(_DWORD *)(a2 + 48);
      if ( v81 >= 0 && (unsigned int)(v81 - 1073741834) > 1 )
      {
        v82 = NtfsCopyAlignedMdlDataForRead();
        if ( v82 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v82 < 0xFFFFFFED
            && v82 != -1073741802
            && v82 != -1073741807
            && (unsigned int)(v82 + 2147483643) > 1
            && v82 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v82, 0xC3C51u);
          }
          *(_DWORD *)(a2 + 48) = v82;
        }
        v9 = v91;
      }
    }
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 16LL);
    *(_QWORD *)(a2 + 112) = *(_QWORD *)(*(_QWORD *)(a3 + 32) + 24LL);
    NtfsCleanupAlignedMdlContext(a3 + 32);
  }
  v10 = *(_DWORD *)(a2 + 48);
  if ( v10 < 0 || (unsigned int)(v10 - 1073741834) <= 1 )
  {
    if ( (*(_DWORD *)a3 & 0x42) != 0 || v10 != -2147483626 && FsRtlIsTotalDeviceFailure(v10) )
    {
      if ( (*(_DWORD *)a3 & 2) != 0 && *(_DWORD *)(a2 + 48) == -1073741670 && *(_BYTE *)v4 == 3 )
        ++NtfsFailedHandedOffPagingReads;
    }
    else
    {
      if ( !*(_DWORD *)(a2 + 24) )
        NtfsIoFailurePostFileObjectError(v3, a2, *(_QWORD *)(a3 + 88), 0, 0LL, *(_DWORD *)(a2 + 48));
      NtfsInitializeIrpContextInternal((PIRP)a2);
      v9 = 0LL;
      v91 = 0LL;
    }
  }
  else
  {
    if ( v7
      || (memset(TargetMdl, 0, 0xB8uLL), v69 = *(_QWORD *)(a2 + 184), *(_BYTE *)v69 != 3)
      || (v70 = *(_DWORD *)(a3 + 56),
          v71 = -*(_DWORD *)(*(_QWORD *)(v69 + 40) + 748LL) & (*(_DWORD *)(*(_QWORD *)(v69 + 40) + 748LL) + v70 - 1),
          v71 <= v70) )
    {
LABEL_5:
      *(_QWORD *)(a2 + 56) = *(unsigned int *)(a3 + 56);
      v11 = *(_DWORD *)a3;
      if ( (*(_DWORD *)a3 & 2) == 0 )
      {
        v12 = *(_QWORD *)(v4 + 48);
        if ( v12 )
        {
          if ( *(_BYTE *)v4 == 3 )
          {
            if ( (v11 & 0x800) != 0 )
            {
              v13 = *(_QWORD *)(a3 + 72);
              if ( v13 )
                SetFlagInterlocked16(v13 + 4, 1LL);
            }
            *(_DWORD *)(v12 + 80) |= 0x80000u;
          }
          else
          {
            v38 = *(_QWORD *)(a3 + 72);
            if ( v38 )
            {
              v79 = (v11 >> 11) & 1 | 2;
              if ( (v11 & 0x200) == 0 )
                v79 = (v11 >> 11) & 1;
              v80 = v79;
              LOWORD(v80) = v79 | 4;
              if ( (v11 & 0x400) == 0 )
                LOWORD(v80) = v79;
              SetFlagInterlocked16(v38 + 4, v80);
            }
            *(_DWORD *)(v12 + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_12;
    }
    v72 = *(struct _MDL **)(a2 + 8);
    *(_DWORD *)&TargetMdl[0].Size = 176;
    TargetMdl[0].StartVa = 0LL;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    IoBuildPartialMdl(v72, TargetMdl, (char *)v72->StartVa + v70 + v72->ByteOffset, v71 - v70);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v71 - *(_DWORD *)(a3 + 56));
      if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
        MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
      goto LABEL_5;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC037Cu);
    *(_DWORD *)(a2 + 48) = -1073741670;
  }
LABEL_12:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
    return 3221225494LL;
  }
  v14 = *(_QWORD *)(a3 + 64);
  if ( v14 )
  {
    if ( v9 )
      v15 = *(_QWORD *)(v9 + 104);
    else
      v15 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 40LL) + 384LL;
    if ( !*(_QWORD *)(v14 + 48) )
    {
      v16 = *(void **)(v14 + 32);
      if ( !v16 )
        goto LABEL_18;
      if ( v16 != (void *)qword_140099B78 && v16 != (void *)qword_140099B90 && v16 != (void *)qword_140099BC0 )
      {
        v74 = *(_QWORD *)(v15 + 5512);
        if ( v16 == *(void **)(v74 + 128) )
          _InterlockedExchange64((volatile __int64 *)(v74 + 8), 0LL);
        else
          ExFreePoolWithTag(v16, 0);
        goto LABEL_18;
      }
      if ( --dword_140099B38 )
        goto LABEL_18;
LABEL_135:
      _InterlockedExchange64(&qword_140099AC0, 0LL);
      goto LABEL_18;
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 40LL) = *(_DWORD *)(v14 + 40);
    v65 = *(_QWORD *)(a2 + 8);
    v66 = *(void **)(v14 + 32);
    if ( v65 )
    {
      if ( v65 != qword_140099B80 && v65 != qword_140099BB0 && v65 != qword_140099B98 && v65 != qword_140099BC8 )
      {
        v78 = *(_QWORD *)(v15 + 5512);
        if ( v65 != *(_QWORD *)(v78 + 136) || v78 == -128 )
        {
          if ( (*(_BYTE *)(v65 + 10) & 1) != 0 )
            MmUnmapLockedPages(*(PVOID *)(v65 + 24), *(PMDL *)(a2 + 8));
          IoFreeMdl((PMDL)v65);
        }
      }
    }
    if ( v66 )
    {
      if ( v66 == (void *)qword_140099B78 || v66 == (void *)qword_140099B90 || v66 == (void *)qword_140099BC0 )
      {
        if ( --dword_140099B38 )
          goto LABEL_18;
        goto LABEL_135;
      }
      v67 = *(_QWORD *)(v15 + 5512);
      if ( v66 == *(void **)(v67 + 128) )
        _InterlockedExchange64((volatile __int64 *)(v67 + 8), 0LL);
      else
        ExFreePoolWithTag(v66, 0);
    }
LABEL_18:
    v17 = *(_QWORD *)(v14 + 48);
    if ( v17 )
    {
      *(_QWORD *)(a2 + 8) = v17;
      *(_QWORD *)(a2 + 112) = *(_QWORD *)(v14 + 56);
    }
    v18 = *(void **)(v14 + 96);
    if ( v18 )
    {
      if ( v18 == (void *)qword_140099B78 || v18 == (void *)qword_140099B90 || v18 == (void *)qword_140099BC0 )
      {
        if ( !--dword_140099B38 )
          _InterlockedExchange64(&qword_140099AC0, 0LL);
      }
      else
      {
        v19 = *(_QWORD *)(v15 + 5512);
        if ( v18 == *(void **)(v19 + 128) )
          _InterlockedExchange64((volatile __int64 *)(v19 + 8), 0LL);
        else
          ExFreePoolWithTag(v18, 0);
      }
    }
    v20 = *(_DWORD *)(v14 + 88) == 8;
    *(_QWORD *)(v14 + 48) = 0LL;
    *(_QWORD *)(v14 + 56) = 0LL;
    *(_QWORD *)(v14 + 32) = 0LL;
    *(_QWORD *)(v14 + 96) = 0LL;
    *(_DWORD *)(v14 + 40) = 0;
    if ( !v20 )
      ExFreePoolWithTag(*(PVOID *)(v14 + 80), 0);
    v21 = *(_DWORD *)(v14 + 112);
    if ( (v21 & 3) == 0 )
      goto LABEL_59;
    if ( (*(_DWORD *)(v14 + 112) & 3) == 3 )
    {
      v75 = *(_QWORD **)(v14 + 120);
      v76 = *(_QWORD *)(v14 + 136);
      v77 = *(_QWORD *)(v14 + 128);
      if ( *v75 )
      {
        if ( v77 + v76 - 1 < v77 && v76 )
        {
          v34 = -1073741407;
        }
        else if ( (unsigned int)FsLibUnlockRangeShared(
                                  *(_QWORD *)(v14 + 120),
                                  *(_QWORD *)(v14 + 128),
                                  *(_QWORD *)(v14 + 136)) )
        {
          v34 = FsLibUnlockRangeExclusive(v75, v77, v76);
        }
        else
        {
          v34 = 0;
        }
      }
      else
      {
        v34 = -1073741698;
      }
      if ( NtfsStatusDebugFlags )
      {
        v40 = v34 < 0;
        if ( !v34 )
        {
LABEL_57:
          if ( !v40 )
            *(_DWORD *)(v14 + 112) &= 0xFFFFFFFC;
LABEL_59:
          v41 = *(_QWORD *)(a3 + 64);
          v42 = *(unsigned int *)(v41 - 8);
          if ( (unsigned int)v42 >= NtfsNumberProcessors )
            v42 = (unsigned int)v42 % NtfsNumberProcessors;
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsCompressCtxLookasideList + 96 * v42), (PVOID)(v41 - 8));
          *(_QWORD *)(a3 + 64) = 0LL;
          v3 = v94;
          goto LABEL_62;
        }
        if ( v34 != 294
          && (unsigned int)(v34 - 298) > 1
          && (unsigned int)v34 < 0xFFFFFFED
          && v34 != -1073741608
          && v34 != -1073741802
          && v34 != -1073741807
          && (unsigned int)(v34 + 2147483643) > 1
          && v34 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v34, 0x1D0AF1u);
        }
      }
    }
    else
    {
      if ( (v21 & 1) != 0 )
      {
        v22 = *(_QWORD *)(v14 + 136);
        v23 = *(_QWORD *)(v14 + 128);
        v24 = *(KSPIN_LOCK ***)(v14 + 120);
        memset(&LockHandle, 0, sizeof(LockHandle));
        v93 = 0LL;
        v25 = *v24;
        if ( (*v24)[1] )
        {
          v92 = v23;
          v26 = v23 + v22 - 1;
          v93 = v26;
          KeAcquireInStackQueuedSpinLock(v25, &LockHandle);
          v27 = (KSPIN_LOCK *)v25[1];
          v28 = 0LL;
LABEL_33:
          if ( v27 )
          {
            for ( i = v27[1]; ; i &= ~(1LL << v31) )
            {
              v20 = !_BitScanForward64((unsigned __int64 *)&v30, i);
              if ( v20 )
              {
                v28 = v27;
                v27 = (KSPIN_LOCK *)*v27;
                goto LABEL_33;
              }
              v31 = v30;
              v32 = 2 * v30;
              if ( v27[v32 + 2] == v23 && v27[v32 + 3] == v26 )
                break;
            }
            v33 = v27[1] & ~(1LL << v31);
            v27[1] = v33;
            if ( !v33 && v28 )
            {
              *v28 = *v27;
              *v27 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v27);
            }
            v34 = 0;
            v35 = v25[3];
            if ( v35 )
            {
              v89 = v25 + 3;
              do
              {
                ThreadHandle = *(HANDLE *)(v35 + 40);
                if ( (unsigned __int8)AreRangeLocksOverlapping(&v92, ThreadHandle, i, v28)
                  && ((v37 = *(_BYTE *)(v35 + 36), (v37 & 2) != 0)
                   || v25[3] == v35
                   || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v25, v36, v37))
                  && ((v37 & 1) == 0
                    ? (v83 = FsLibPrivateSearchArrayForRange(v25[2]))
                    : (v83 = FsLibPrivateCheckForExclusiveRangeLockAccess(v25)),
                      v83) )
                {
                  v84 = *(_QWORD *)(v35 + 48);
                  if ( (*(_BYTE *)(v35 + 36) & 1) != 0 )
                    inserted = FsLibPrivateInsertRangeLockExclusive(v25, ThreadHandle, v84);
                  else
                    inserted = FsLibPrivateInsertRangeLockShared(v25, ThreadHandle, v84);
                  *(_DWORD *)(v35 + 32) = inserted;
                  *v89 = *(_QWORD *)v35;
                  if ( v35 == v25[4] )
                    v25[4] = (KSPIN_LOCK)v89;
                  KeSetEvent((PRKEVENT)(v35 + 8), 0, 0);
                  v28 = v89;
                }
                else
                {
                  v89 = (KSPIN_LOCK *)v35;
                  v28 = (KSPIN_LOCK *)v35;
                }
                v35 = *v28;
              }
              while ( *v28 );
            }
          }
          else
          {
            v34 = -1073741698;
            if ( v25[3] )
              FsLibPrivateCheckWaitingRangeLocks(v25, v25, &v92, v28);
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          v34 = -1073741698;
        }
        if ( !NtfsStatusDebugFlags || !v34 )
          goto LABEL_56;
        v68 = 1903353;
      }
      else
      {
        if ( (v21 & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B05u);
          goto LABEL_59;
        }
        v48 = *(_QWORD *)(v14 + 136);
        v49 = *(_QWORD *)(v14 + 128);
        v50 = *(_QWORD ***)(v14 + 120);
        memset(&v98, 0, sizeof(v98));
        v93 = 0LL;
        v51 = *v50;
        ThreadHandle = v51;
        if ( v51[2] )
        {
          v92 = v49;
          v52 = v49 + v48 - 1;
          v93 = v52;
          KeAcquireInStackQueuedSpinLock(v51, &v98);
          v53 = (_QWORD *)v51[2];
          v54 = 0LL;
LABEL_79:
          if ( v53 )
          {
            for ( j = v53[1]; ; j &= ~(1LL << v57) )
            {
              v20 = !_BitScanForward64((unsigned __int64 *)&v56, j);
              if ( v20 )
              {
                v54 = v53;
                v53 = (_QWORD *)*v53;
                goto LABEL_79;
              }
              v57 = v56;
              v58 = 2 * v56;
              if ( v53[v58 + 2] == v49 && v53[v58 + 3] == v52 )
                break;
            }
            v59 = v53[1] & ~(1LL << v57);
            v53[1] = v59;
            if ( !v59 && v54 )
            {
              *v54 = *v53;
              *v53 = 0LL;
              ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v53);
            }
            v60 = v51 + 3;
            v34 = 0;
            v61 = v51[3];
            if ( v61 )
            {
              v62 = ThreadHandle;
              v63 = v51 + 3;
              do
              {
                ThreadHandle = *(HANDLE *)(v61 + 40);
                if ( (unsigned __int8)AreRangeLocksOverlapping(&v92, ThreadHandle, j, v54)
                  && ((LOBYTE(v54) = *(_BYTE *)(v61 + 36), ((unsigned __int8)v54 & 2) != 0)
                   || *v60 == v61
                   || (unsigned __int8)FsLibPrivateCheckFirstWaitingRangeLockForAccess(v62, v64, (unsigned __int8)v54))
                  && (((unsigned __int8)v54 & 1) == 0
                    ? (v86 = FsLibPrivateSearchArrayForRange(v62[2]))
                    : (v86 = FsLibPrivateCheckForExclusiveRangeLockAccess(v62)),
                      v86) )
                {
                  v87 = *(_QWORD *)(v61 + 48);
                  if ( (*(_BYTE *)(v61 + 36) & 1) != 0 )
                    v88 = FsLibPrivateInsertRangeLockExclusive(v62, ThreadHandle, v87);
                  else
                    v88 = FsLibPrivateInsertRangeLockShared(v62, ThreadHandle, v87);
                  *(_DWORD *)(v61 + 32) = v88;
                  *v63 = *(_QWORD *)v61;
                  if ( v61 == v62[4] )
                    v62[4] = v63;
                  KeSetEvent((PRKEVENT)(v61 + 8), 0, 0);
                }
                else
                {
                  v63 = (__int64 *)v61;
                }
                v61 = *v63;
              }
              while ( *v63 );
              v34 = 0;
            }
          }
          else
          {
            v34 = -1073741698;
            if ( v51[3] )
              FsLibPrivateCheckWaitingRangeLocks(v51, v51, &v92, v54);
          }
          KeReleaseInStackQueuedSpinLock(&v98);
        }
        else
        {
          v34 = -1073741698;
        }
        if ( !NtfsStatusDebugFlags || !v34 )
          goto LABEL_56;
        v68 = 1903361;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v34, v68);
    }
LABEL_56:
    v40 = v34 < 0;
    goto LABEL_57;
  }
LABEL_62:
  v43 = Resource;
  if ( Resource )
  {
    if ( (*(_DWORD *)a3 & 0x10000) != 0 )
    {
      v44 = *(_QWORD *)(a3 + 72);
      *(_DWORD *)a3 &= ~0x10000u;
      if ( _InterlockedDecrement((volatile signed __int32 *)(v44 + 384)) != 0x80000000
        || _InterlockedCompareExchange((volatile signed __int32 *)(v44 + 384), 0, 0x80000000) != 0x80000000 )
      {
        goto LABEL_65;
      }
      v43 = (struct _ERESOURCE *)(v44 + 280);
      v47 = (unsigned __int64)v43 | 3;
    }
    else
    {
      v47 = ResourceThreadId;
    }
    ExReleaseResourceForThreadLite(v43, v47);
  }
LABEL_65:
  if ( (*(_DWORD *)a3 & 0x1000) != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v3 + 11784) + 32LL));
  v45 = *(_DWORD *)(a2 + 48);
  if ( v45 >= 0 && (unsigned int)(v45 - 1073741834) > 1 && *(_BYTE *)(v3 + 10496) )
    NtfsIoPerfCollectReadWriteData(v3, a2, a3);
  v46 = *(unsigned int *)(a3 - 8);
  if ( (unsigned int)v46 >= NtfsNumberProcessors )
    v46 = (unsigned int)v46 % NtfsNumberProcessors;
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v46), (PVOID)(a3 - 8));
  return 0LL;
}
