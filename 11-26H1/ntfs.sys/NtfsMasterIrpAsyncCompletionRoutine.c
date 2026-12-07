/*
 * XREFs of NtfsMasterIrpAsyncCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AreRangeLocksOverlapping
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 *     FsLibPrivateInsertRangeLockExclusive
 *     FsLibPrivateInsertRangeLockShared
 *     FsLibPrivateSearchArrayForRange
 *     FsLibUnlockRangeExclusive
 *     FsLibUnlockRangeShared
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqd_EtwWriteTransfer
 *     memset
 *     NtfsAddToWorkqueInternal
 *     NtfsCleanupAlignedMdlContext
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsIoFailurePostFileObjectError
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsLockUserBuffer
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked16
 *     TxfDereferenceTransaction
 */

__int64 __fastcall NtfsMasterIrpAsyncCompletionRoutine(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdx
  char v8; // r14
  GUID *StartContext; // r13
  NTSTATUS v11; // ecx
  unsigned int v12; // r10d
  __int64 FileObject; // r9
  __int64 v14; // rcx
  __int64 v15; // rdi
  __int64 p_Flags; // r14
  void *v17; // rcx
  _MDL *v18; // rax
  void *v19; // rcx
  __int64 v20; // rdx
  bool v21; // zf
  int v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 *v25; // rax
  __int64 v26; // r13
  __int64 v27; // r15
  _QWORD *v28; // rdx
  _QWORD *v29; // r9
  unsigned __int64 i; // r8
  __int64 v31; // rax
  char v32; // cl
  __int64 v33; // rax
  __int64 v34; // rax
  signed int v35; // r14d
  __int64 v36; // r12
  __int64 *v37; // rdx
  unsigned __int8 v38; // r9
  __int64 v39; // r11
  bool v41; // sf
  __int64 v42; // r8
  __int64 v43; // rax
  _ERESOURCE *v44; // rcx
  __int64 v45; // rcx
  int v46; // eax
  __int64 v47; // rax
  ERESOURCE_THREAD v48; // rdx
  PIRP TopLevelIrp; // rax
  _IRP *MasterIrp; // rcx
  char Data1; // cl
  _IO_STACK_LOCATION *v52; // r9
  ULONG LowPart; // eax
  LOCK_OPERATION v54; // r8d
  ULONG Options; // r9d
  __int64 v56; // rcx
  __int64 v57; // r14
  _QWORD **v58; // rax
  _QWORD *v59; // r13
  __int64 v60; // r15
  _QWORD *v61; // rdx
  _QWORD *v62; // r9
  unsigned __int64 j; // r8
  __int64 v64; // rax
  char v65; // cl
  __int64 v66; // rax
  __int64 v67; // rax
  _QWORD *v68; // r15
  __int64 v69; // r12
  _QWORD *v70; // r14
  __int64 *v71; // r13
  __int64 *v72; // rdx
  unsigned __int8 v73; // r9
  PMDL v74; // r15
  void *v75; // r12
  __int64 v76; // rcx
  unsigned int v77; // r8d
  _IO_STACK_LOCATION *v78; // rax
  unsigned int v79; // r14d
  _MDL *MdlAddress; // rcx
  PVOID MappedSystemVa; // rax
  __int64 v82; // rdx
  KSPIN_LOCK **v83; // r14
  __int64 v84; // r15
  unsigned __int64 v85; // r12
  GUID *v86; // rbx
  __int64 v87; // rcx
  __int64 v88; // r9
  NTSTATUS v89; // eax
  __int64 v90; // rdx
  __int64 v91; // rcx
  __int64 v92; // r9
  unsigned int v93; // ebx
  __int64 v94; // rax
  unsigned __int16 v95; // cx
  __int64 v96; // r8
  unsigned __int16 v97; // dx
  bool v98; // cf
  int Status; // eax
  signed int v100; // r13d
  char v101; // al
  _QWORD *v102; // r8
  int inserted; // eax
  GUID *v104; // rcx
  GUID *v105; // r9
  char v106; // al
  _QWORD *v107; // r8
  int v108; // eax
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-E0h]
  char v110; // [rsp+40h] [rbp-C0h]
  bool v111; // [rsp+41h] [rbp-BFh]
  GUID *v112; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE ThreadHandle; // [rsp+50h] [rbp-B0h] BYREF
  GUID *v114; // [rsp+58h] [rbp-A8h]
  __int64 v115; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v116; // [rsp+68h] [rbp-98h]
  __int64 v117; // [rsp+70h] [rbp-90h]
  PERESOURCE Resource; // [rsp+78h] [rbp-88h]
  ERESOURCE_THREAD ResourceThreadId; // [rsp+80h] [rbp-80h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  _KLOCK_QUEUE_HANDLE v122; // [rsp+D0h] [rbp-30h] BYREF
  _MDL TargetMdl[4]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = a1 + 384;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = *(_QWORD *)(a3 + 32);
  v7 = 0LL;
  Resource = *(PERESOURCE *)(a3 + 40);
  v8 = 0;
  ResourceThreadId = *(_QWORD *)(a3 + 48);
  StartContext = 0LL;
  v117 = v3;
  v114 = 0LL;
  v112 = 0LL;
  v110 = 1;
  v111 = 0;
  if ( v6 )
  {
    v8 = 1;
    if ( CurrentStackLocation->MajorFunction == 3 )
    {
      Status = a2->IoStatus.Status;
      if ( Status >= 0 && (unsigned int)(Status - 1073741834) > 1 )
      {
        v100 = NtfsCopyAlignedMdlDataForRead(v6);
        if ( v100 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v100 < 0xFFFFFFED
            && v100 != -1073741802
            && v100 != -1073741807
            && (unsigned int)(v100 + 2147483643) > 1
            && v100 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v100, 0xC3C51u);
          }
          a2->IoStatus.Status = v100;
        }
        StartContext = v114;
      }
    }
    a2->MdlAddress = *(PMDL *)(*(_QWORD *)(a3 + 32) + 16LL);
    a2->UserBuffer = *(PVOID *)(*(_QWORD *)(a3 + 32) + 24LL);
    NtfsCleanupAlignedMdlContext((_QWORD **)(a3 + 32));
    v7 = 0LL;
  }
  v11 = a2->IoStatus.Status;
  if ( v11 < 0 || (unsigned int)(v11 - 1073741834) <= 1 )
  {
    if ( (*(_DWORD *)a3 & 0x42) != 0 || v11 != STATUS_VERIFY_REQUIRED && FsRtlIsTotalDeviceFailure(v11) )
    {
      if ( (*(_DWORD *)a3 & 2) != 0
        && a2->IoStatus.Status == STATUS_INSUFFICIENT_RESOURCES
        && CurrentStackLocation->MajorFunction == 3 )
      {
        ++NtfsFailedHandedOffPagingReads;
      }
    }
    else
    {
      if ( !a2->AssociatedIrp.IrpCount )
      {
        NtfsIoFailurePostFileObjectError(v3, a2, *(_QWORD *)(a3 + 88), 0LL, 0LL, a2->IoStatus.Status);
      }
      NtfsInitializeIrpContextInternal(a2, 1, 0, &v112);
      StartContext = v112;
      v114 = v112;
      if ( v112 )
      {
        *(_QWORD *)&v112[13].Data1 = a3;
        *(_QWORD *)&StartContext[32].Data1 = *(_QWORD *)(a3 + 88);
        v110 = 0;
        v98 = (*(_DWORD *)a3 & 0x20) != 0;
        *(_DWORD *)&StartContext->Data4[4] = *(_DWORD *)&StartContext->Data4[4] & 0x7FFFFFEF | 0x10;
        v111 = v98;
      }
    }
  }
  else
  {
    if ( v8
      || (memset(TargetMdl, 0, 0xB8uLL), v78 = a2->Tail.Overlay.CurrentStackLocation, v78->MajorFunction != 3)
      || (v7 = *(unsigned int *)(a3 + 56),
          v79 = -*(_DWORD *)&v78->DeviceObject[2].StackSize & (*(_DWORD *)&v78->DeviceObject[2].StackSize + v7 - 1),
          v79 <= (unsigned int)v7) )
    {
LABEL_5:
      a2->IoStatus.Information = *(unsigned int *)(a3 + 56);
      v12 = *(_DWORD *)a3;
      if ( (*(_DWORD *)a3 & 2) == 0 )
      {
        FileObject = (__int64)CurrentStackLocation->FileObject;
        if ( FileObject )
        {
          if ( CurrentStackLocation->MajorFunction == 3 )
          {
            if ( (v12 & 0x800) != 0 )
            {
              v14 = *(_QWORD *)(a3 + 72);
              if ( v14 )
              {
                SetFlagInterlocked16((void *)(v14 + 4), 1u, a3, FileObject);
              }
            }
            *(_DWORD *)(FileObject + 80) |= 0x80000u;
          }
          else
          {
            v39 = *(_QWORD *)(a3 + 72);
            if ( v39 )
            {
              v95 = (v12 >> 11) & 1;
              v96 = v95;
              LOWORD(v96) = v95 | 2;
              if ( (v12 & 0x200) == 0 )
              {
                LOWORD(v96) = (v12 >> 11) & 1;
              }
              v97 = v96 | 4;
              if ( (v12 & 0x400) == 0 )
              {
                v97 = v96;
              }
              SetFlagInterlocked16((void *)(v39 + 4), v97, v96, FileObject);
            }
            *(_DWORD *)(FileObject + 80) |= 0x1000u;
          }
        }
      }
      goto LABEL_12;
    }
    MdlAddress = a2->MdlAddress;
    *(_DWORD *)&TargetMdl[0].Size = 176;
    TargetMdl[0].StartVa = 0LL;
    *(_QWORD *)&TargetMdl[0].ByteCount = 0x10000LL;
    IoBuildPartialMdl(
      MdlAddress,
      TargetMdl,
      (char *)MdlAddress->StartVa + (unsigned int)(v7 + MdlAddress->ByteOffset),
      v79 - v7);
    if ( (TargetMdl[0].MdlFlags & 5) != 0 )
    {
      MappedSystemVa = TargetMdl[0].MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(TargetMdl, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( MappedSystemVa )
    {
      memset(MappedSystemVa, 0, v79 - *(_DWORD *)(a3 + 56));
      if ( (TargetMdl[0].MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(TargetMdl[0].MappedSystemVa, TargetMdl);
      }
      goto LABEL_5;
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC037Cu);
    }
    a2->IoStatus.Status = STATUS_INSUFFICIENT_RESOURCES;
  }
LABEL_12:
  if ( (*(_DWORD *)a3 & 0x40) != 0 )
  {
    KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
    return 3221225494LL;
  }
  v15 = *(_QWORD *)(a3 + 64);
  if ( v15 )
  {
    if ( StartContext )
    {
      p_Flags = *(_QWORD *)StartContext[6].Data4;
    }
    else
    {
      p_Flags = (__int64)&a2->Tail.Overlay.CurrentStackLocation->DeviceObject[1].Flags;
    }
    if ( !*(_QWORD *)(v15 + 48) )
    {
      v17 = *(void **)(v15 + 32);
      if ( !v17 )
      {
        goto LABEL_18;
      }
      if ( v17 != (void *)qword_140099B78 && v17 != (void *)qword_140099B90 && v17 != (void *)qword_140099BC0 )
      {
        v82 = *(_QWORD *)(p_Flags + 5512);
        if ( v17 == *(void **)(v82 + 128) )
        {
          _InterlockedExchange64((volatile __int64 *)(v82 + 8), 0LL);
        }
        else
        {
          ExFreePoolWithTag(v17, 0);
        }
        goto LABEL_18;
      }
      if ( --dword_140099B38 )
      {
        goto LABEL_18;
      }
LABEL_167:
      _InterlockedExchange64(&qword_140099AC0, 0LL);
      goto LABEL_18;
    }
    a2->MdlAddress->ByteCount = *(_DWORD *)(v15 + 40);
    v74 = a2->MdlAddress;
    v75 = *(void **)(v15 + 32);
    if ( v74 )
    {
      if ( v74 != (PMDL)qword_140099B80
        && v74 != (PMDL)qword_140099BB0
        && v74 != (PMDL)qword_140099B98
        && v74 != (PMDL)qword_140099BC8 )
      {
        v94 = *(_QWORD *)(p_Flags + 5512);
        if ( v74 != *(PMDL *)(v94 + 136) || v94 == -128 )
        {
          if ( (v74->MdlFlags & 1) != 0 )
          {
            MmUnmapLockedPages(v74->MappedSystemVa, a2->MdlAddress);
          }
          IoFreeMdl(v74);
        }
      }
    }
    if ( v75 )
    {
      if ( v75 == (void *)qword_140099B78 || v75 == (void *)qword_140099B90 || v75 == (void *)qword_140099BC0 )
      {
        if ( --dword_140099B38 )
        {
          goto LABEL_18;
        }
        goto LABEL_167;
      }
      v76 = *(_QWORD *)(p_Flags + 5512);
      if ( v75 == *(void **)(v76 + 128) )
      {
        _InterlockedExchange64((volatile __int64 *)(v76 + 8), 0LL);
      }
      else
      {
        ExFreePoolWithTag(v75, 0);
      }
    }
LABEL_18:
    v18 = *(_MDL **)(v15 + 48);
    if ( v18 )
    {
      a2->MdlAddress = v18;
      a2->UserBuffer = *(PVOID *)(v15 + 56);
    }
    v19 = *(void **)(v15 + 96);
    if ( v19 )
    {
      if ( v19 == (void *)qword_140099B78 || v19 == (void *)qword_140099B90 || v19 == (void *)qword_140099BC0 )
      {
        if ( !--dword_140099B38 )
        {
          _InterlockedExchange64(&qword_140099AC0, 0LL);
        }
      }
      else
      {
        v20 = *(_QWORD *)(p_Flags + 5512);
        if ( v19 == *(void **)(v20 + 128) )
        {
          _InterlockedExchange64((volatile __int64 *)(v20 + 8), 0LL);
        }
        else
        {
          ExFreePoolWithTag(v19, 0);
        }
      }
    }
    v21 = *(_DWORD *)(v15 + 88) == 8;
    *(_QWORD *)(v15 + 48) = 0LL;
    *(_QWORD *)(v15 + 56) = 0LL;
    *(_QWORD *)(v15 + 32) = 0LL;
    *(_QWORD *)(v15 + 96) = 0LL;
    *(_DWORD *)(v15 + 40) = 0;
    if ( !v21 )
    {
      ExFreePoolWithTag(*(PVOID *)(v15 + 80), 0);
    }
    v22 = *(_DWORD *)(v15 + 112);
    if ( (v22 & 3) == 0 )
    {
      goto LABEL_61;
    }
    if ( (*(_DWORD *)(v15 + 112) & 3) == 3 )
    {
      v83 = *(KSPIN_LOCK ***)(v15 + 120);
      v84 = *(_QWORD *)(v15 + 136);
      v85 = *(_QWORD *)(v15 + 128);
      if ( *v83 )
      {
        if ( v85 + v84 - 1 < v85 && v84 )
        {
          v35 = -1073741407;
        }
        else if ( (unsigned int)FsLibUnlockRangeShared(
                                  *(__int64 **)(v15 + 120),
                                  *(_QWORD *)(v15 + 128),
                                  *(_QWORD *)(v15 + 136)) )
        {
          v35 = FsLibUnlockRangeExclusive(v83, v85, v84);
        }
        else
        {
          v35 = 0;
        }
      }
      else
      {
        v35 = -1073741698;
      }
      if ( NtfsStatusDebugFlags )
      {
        v41 = v35 < 0;
        if ( !v35 )
        {
LABEL_59:
          if ( !v41 )
          {
            *(_DWORD *)(v15 + 112) &= 0xFFFFFFFC;
          }
LABEL_61:
          v42 = *(_QWORD *)(a3 + 64);
          v43 = *(unsigned int *)(v42 - 8);
          if ( (unsigned int)v43 >= NtfsNumberProcessors )
          {
            v43 = (unsigned int)v43 % NtfsNumberProcessors;
          }
          ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsCompressCtxLookasideList + 96 * v43), (PVOID)(v42 - 8));
          *(_QWORD *)(a3 + 64) = 0LL;
          v3 = v117;
          goto LABEL_64;
        }
        if ( v35 != 294
          && (unsigned int)(v35 - 298) > 1
          && (unsigned int)v35 < 0xFFFFFFED
          && v35 != -1073741608
          && v35 != -1073741802
          && v35 != -1073741807
          && (unsigned int)(v35 + 2147483643) > 1
          && v35 != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v35, 0x1D0AF1u);
        }
      }
LABEL_58:
      v41 = v35 < 0;
      goto LABEL_59;
    }
    if ( (v22 & 1) != 0 )
    {
      v23 = *(_QWORD *)(v15 + 136);
      v24 = *(_QWORD *)(v15 + 128);
      v25 = *(__int64 **)(v15 + 120);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v116 = 0LL;
      v26 = *v25;
      if ( *(_QWORD *)(*v25 + 8) )
      {
        v115 = v24;
        v27 = v24 + v23 - 1;
        v116 = v27;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &LockHandle);
        v28 = *(_QWORD **)(v26 + 8);
        v29 = 0LL;
        LODWORD(v112) = 0;
LABEL_33:
        if ( v28 )
        {
          for ( i = v28[1]; ; i &= ~(1LL << v32) )
          {
            v21 = !_BitScanForward64((unsigned __int64 *)&v31, i);
            if ( v21 )
            {
              v29 = v28;
              v28 = (_QWORD *)*v28;
              goto LABEL_33;
            }
            v32 = v31;
            v33 = 2 * v31;
            if ( v28[v33 + 2] == v24 && v28[v33 + 3] == v27 )
            {
              break;
            }
          }
          v34 = v28[1] & ~(1LL << v32);
          v28[1] = v34;
          if ( !v34 && v29 )
          {
            *v29 = *v28;
            *v28 = 0LL;
            ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v28);
          }
          v35 = 0;
          v36 = *(_QWORD *)(v26 + 24);
          if ( v36 )
          {
            v112 = (GUID *)(v26 + 24);
            do
            {
              ThreadHandle = *(HANDLE *)(v36 + 40);
              if ( AreRangeLocksOverlapping(&v115, (__int64 *)ThreadHandle)
                && ((v38 = *(_BYTE *)(v36 + 36), (v38 & 2) != 0)
                 || *(_QWORD *)(v26 + 24) == v36
                 || FsLibPrivateCheckFirstWaitingRangeLockForAccess(v26, v37, v38))
                && ((v38 & 1) == 0
                  ? (v101 = FsLibPrivateSearchArrayForRange(*(_QWORD **)(v26 + 16), v37))
                  : (v101 = FsLibPrivateCheckForExclusiveRangeLockAccess(v26, v37)),
                    v101) )
              {
                v102 = *(_QWORD **)(v36 + 48);
                if ( (*(_BYTE *)(v36 + 36) & 1) != 0 )
                {
                  inserted = FsLibPrivateInsertRangeLockExclusive(v26, ThreadHandle, v102);
                }
                else
                {
                  inserted = FsLibPrivateInsertRangeLockShared(v26, ThreadHandle, v102);
                }
                *(_DWORD *)(v36 + 32) = inserted;
                v104 = v112;
                *(_QWORD *)&v112->Data1 = *(_QWORD *)v36;
                if ( v36 == *(_QWORD *)(v26 + 32) )
                {
                  *(_QWORD *)(v26 + 32) = v104;
                }
                KeSetEvent((PRKEVENT)(v36 + 8), 0, 0);
                v105 = v112;
              }
              else
              {
                v112 = (GUID *)v36;
                v105 = (GUID *)v36;
              }
              v36 = *(_QWORD *)&v105->Data1;
            }
            while ( *(_QWORD *)&v105->Data1 );
          }
        }
        else
        {
          v35 = -1073741698;
          if ( *(_QWORD *)(v26 + 24) )
          {
            FsLibPrivateCheckWaitingRangeLocks(v26, v26, &v115);
          }
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      else
      {
        v35 = -1073741698;
      }
      if ( !NtfsStatusDebugFlags || !v35 )
      {
        goto LABEL_57;
      }
      v77 = 1903353;
    }
    else
    {
      if ( (v22 & 2) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000007E, 0x1D0B05u);
        }
        goto LABEL_61;
      }
      v56 = *(_QWORD *)(v15 + 136);
      v57 = *(_QWORD *)(v15 + 128);
      v58 = *(_QWORD ***)(v15 + 120);
      memset(&v122, 0, sizeof(v122));
      v116 = 0LL;
      v59 = *v58;
      ThreadHandle = v59;
      if ( v59[2] )
      {
        v115 = v57;
        v60 = v57 + v56 - 1;
        v116 = v60;
        KeAcquireInStackQueuedSpinLock(v59, &v122);
        v61 = (_QWORD *)v59[2];
        v62 = 0LL;
        LODWORD(v112) = 0;
LABEL_103:
        if ( v61 )
        {
          for ( j = v61[1]; ; j &= ~(1LL << v65) )
          {
            v21 = !_BitScanForward64((unsigned __int64 *)&v64, j);
            if ( v21 )
            {
              v62 = v61;
              v61 = (_QWORD *)*v61;
              goto LABEL_103;
            }
            v65 = v64;
            v66 = 2 * v64;
            if ( v61[v66 + 2] == v57 && v61[v66 + 3] == v60 )
            {
              break;
            }
          }
          v67 = v61[1] & ~(1LL << v65);
          v61[1] = v67;
          if ( !v67 && v62 )
          {
            *v62 = *v61;
            *v61 = 0LL;
            ExFreeToNPagedLookasideList(&FsLibRangeLockIntLookasideList, v61);
          }
          v68 = v59 + 3;
          LODWORD(v112) = 0;
          v35 = 0;
          v69 = v59[3];
          if ( v69 )
          {
            v70 = ThreadHandle;
            v71 = v59 + 3;
            do
            {
              ThreadHandle = *(HANDLE *)(v69 + 40);
              if ( AreRangeLocksOverlapping(&v115, (__int64 *)ThreadHandle)
                && ((v73 = *(_BYTE *)(v69 + 36), (v73 & 2) != 0)
                 || *v68 == v69
                 || FsLibPrivateCheckFirstWaitingRangeLockForAccess((__int64)v70, v72, v73))
                && ((v73 & 1) == 0
                  ? (v106 = FsLibPrivateSearchArrayForRange((_QWORD *)v70[2], v72))
                  : (v106 = FsLibPrivateCheckForExclusiveRangeLockAccess((__int64)v70, v72)),
                    v106) )
              {
                v107 = *(_QWORD **)(v69 + 48);
                if ( (*(_BYTE *)(v69 + 36) & 1) != 0 )
                {
                  v108 = FsLibPrivateInsertRangeLockExclusive((__int64)v70, ThreadHandle, v107);
                }
                else
                {
                  v108 = FsLibPrivateInsertRangeLockShared((__int64)v70, ThreadHandle, v107);
                }
                *(_DWORD *)(v69 + 32) = v108;
                *v71 = *(_QWORD *)v69;
                if ( v69 == v70[4] )
                {
                  v70[4] = v71;
                }
                KeSetEvent((PRKEVENT)(v69 + 8), 0, 0);
              }
              else
              {
                v71 = (__int64 *)v69;
              }
              v69 = *v71;
            }
            while ( *v71 );
            v35 = (int)v112;
          }
        }
        else
        {
          v35 = -1073741698;
          if ( v59[3] )
          {
            FsLibPrivateCheckWaitingRangeLocks((__int64)v59, (__int64)v59, &v115);
          }
        }
        KeReleaseInStackQueuedSpinLock(&v122);
      }
      else
      {
        v35 = -1073741698;
      }
      if ( !NtfsStatusDebugFlags || !v35 )
      {
        goto LABEL_57;
      }
      v77 = 1903361;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v35, v77);
LABEL_57:
    StartContext = v114;
    goto LABEL_58;
  }
LABEL_64:
  v44 = Resource;
  if ( !Resource )
  {
    goto LABEL_67;
  }
  if ( (*(_DWORD *)a3 & 0x10000) == 0 )
  {
    v48 = ResourceThreadId;
LABEL_78:
    ExReleaseResourceForThreadLite(v44, v48);
    goto LABEL_67;
  }
  v45 = *(_QWORD *)(a3 + 72);
  *(_DWORD *)a3 &= ~0x10000u;
  if ( _InterlockedDecrement((volatile signed __int32 *)(v45 + 384)) == 0x80000000
    && _InterlockedCompareExchange((volatile signed __int32 *)(v45 + 384), 0, 0x80000000) == 0x80000000 )
  {
    v44 = (_ERESOURCE *)(v45 + 280);
    v48 = (unsigned __int64)v44 | 3;
    goto LABEL_78;
  }
LABEL_67:
  if ( (*(_DWORD *)a3 & 0x1000) != 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*(_QWORD *)(v3 + 11784) + 32LL));
  }
  if ( !v110 )
  {
    if ( *(_DWORD *)&StartContext[1].Data4[4] )
    {
      NtfsCleanupFailedTransaction((__int64)StartContext, v7);
    }
    if ( (*(_DWORD *)&StartContext->Data4[4] & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v21 = LOBYTE(TopLevelIrp->Size) == 0;
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      if ( v21 )
      {
        MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
        *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
        IoSetTopLevelIrp(MasterIrp);
      }
      *(_DWORD *)&StartContext->Data4[4] &= ~0x100000u;
    }
    if ( *(_QWORD *)&StartContext[25].Data1 )
    {
      TxfDereferenceTransaction((__int64 *)&StartContext[25], 1);
    }
    *(_DWORD *)&StartContext->Data2 |= 0x400u;
    NtfsCleanupIrpContext((__int64)StartContext, 0);
    *(_QWORD *)&StartContext[7].Data1 = a2;
    if ( a2->Type != 6 )
    {
      goto LABEL_98;
    }
    Data1 = StartContext[2].Data1;
    v52 = a2->Tail.Overlay.CurrentStackLocation;
    switch ( Data1 )
    {
      case 3:
      case 4:
        BYTE1(StartContext[2].Data1) &= ~1u;
        if ( (StartContext[2].Data1 & 0x200) != 0 )
        {
          goto LABEL_97;
        }
        v54 = Data1 == 3;
        break;
      case 12:
        if ( BYTE1(StartContext[2].Data1) != 1 )
        {
          goto LABEL_97;
        }
        v54 = IoWriteAccess;
        break;
      case 13:
        if ( BYTE1(StartContext[2].Data1) )
        {
          goto LABEL_97;
        }
        LowPart = v52->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart != 590011 && LowPart != 589939 )
        {
          goto LABEL_97;
        }
        v54 = IoWriteAccess;
        break;
      case 20:
        Options = v52->Parameters.Create.Options;
        if ( !Options )
        {
          goto LABEL_97;
        }
        v54 = IoWriteAccess;
        goto LABEL_96;
      default:
        goto LABEL_97;
    }
    Options = v52->Parameters.Read.Length;
LABEL_96:
    NtfsLockUserBuffer((__int64)StartContext, a2, v54, Options);
LABEL_97:
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
LABEL_98:
    *(_QWORD *)&StartContext[1].Data1 &= ~1uLL;
    if ( (*(_DWORD *)&StartContext->Data2 & 0x4000000) != 0 )
    {
      v86 = StartContext + 8;
      ThreadHandle = 0LL;
      *(&ObjectAttributes.Length + 1) = 0;
      *(&ObjectAttributes.Attributes + 1) = 0;
      if ( IoGetActivityIdIrp(a2, StartContext + 8) < 0 )
      {
        v86 = 0LL;
      }
      *(_QWORD *)StartContext[7].Data4 = v86;
      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
      {
        LODWORD(ClientId) = 0;
        McTemplateK0pq_EtwWriteTransfer(
          v87,
          &WORKITEM_QUEUE,
          *(const GUID **)StartContext[7].Data4,
          v88,
          (__int64)ClientId);
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v89 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, 0LL, 0LL, NtfsFspDispatch, StartContext);
      v93 = v89;
      if ( v89 < 0 )
      {
        if ( (Microsoft_Windows_NtfsEnableBits & 0x10000000) != 0 )
        {
          McTemplateK0pqd_EtwWriteTransfer(v91, v90, *(const GUID **)StartContext[7].Data4, v92, 0, v89);
        }
        if ( NtfsStatusDebugFlags
          && v93 < 0xFFFFFFED
          && v93 != -1073741802
          && v93 != -1073741807
          && v93 + 2147483643 > 1
          && v93 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)StartContext, v93, 0x25045Au);
        }
        NtfsExtendedCompleteRequestInternal((__int64)StartContext, (__int64)a2, v93, a2 != 0LL, (v93 & 0x80000000) == 0);
      }
      else
      {
        ZwClose(ThreadHandle);
      }
    }
    else
    {
      NtfsAddToWorkqueInternal((__int64)StartContext, (__int64)a2, 0, !v111);
    }
    return 3221225494LL;
  }
  v46 = a2->IoStatus.Status;
  if ( v46 >= 0 && (unsigned int)(v46 - 1073741834) > 1 && *(_BYTE *)(v3 + 10496) )
  {
    NtfsIoPerfCollectReadWriteData(v3, a2, a3);
  }
  v47 = *(unsigned int *)(a3 - 8);
  if ( (unsigned int)v47 >= NtfsNumberProcessors )
  {
    v47 = (unsigned int)v47 % NtfsNumberProcessors;
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(NtfsIoContextLookasideList + 96 * v47), (PVOID)(a3 - 8));
  return 0LL;
}
