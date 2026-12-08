/*
 * XREFs of NtfsCommonFlushBuffers
 * Callers:
 *     NtfsCommonFlushBuffersCallout
 *     NtfsFspDispatch
 * Callees:
 *     LfsFlushToLsnWithoutDiskCacheFlush
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushBootCritical
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFspCloseInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsIoPerfCollectFlushData
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPerformOptimisticFlush
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseAllResources
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsReportDirNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateLcbDuplicateInfo
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, _IRP *a2)
{
  int v4; // edi
  ULONG_PTR v5; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _FILE_OBJECT *v7; // rax
  unsigned __int16 *FsContext; // r15
  _BYTE *FsContext2; // r8
  __int64 v10; // rdx
  __int64 v11; // r12
  int v12; // eax
  int v13; // r14d
  unsigned int v14; // ebx
  UCHAR MinorFunction; // cl
  unsigned int v17; // r8d
  int v18; // eax
  _KTHREAD *Thread; // rcx
  _KTHREAD *CurrentThread; // rcx
  _KPROCESS *ThreadProcess; // rax
  int v22; // r14d
  int v23; // r14d
  int v24; // r14d
  int v25; // eax
  __int64 v26; // r14
  __int64 v27; // rcx
  unsigned int v28; // r8d
  unsigned int v29; // eax
  __int64 v30; // rax
  int v31; // ecx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  int v37; // eax
  __int64 i; // rax
  NTSTATUS v39; // eax
  PFILE_OBJECT v40; // r14
  IO_STATUS_BLOCK *p_IoStatus; // r14
  char v42; // r14
  __int64 v43; // r14
  int v44; // edx
  int v45; // edx
  char v46; // r14
  _BYTE *v47; // r14
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 j; // rax
  _QWORD *v51; // rax
  __int64 v52; // rcx
  UCHAR v53; // al
  __int64 v54; // r14
  int v55; // r15d
  __int64 v56; // r12
  _IO_STACK_LOCATION *v57; // rax
  _DWORD *v58; // rax
  _DWORD *v59; // rsi
  __int64 v60; // r14
  _IO_STACK_LOCATION *v61; // rax
  _IO_STACK_LOCATION *v62; // rcx
  int CurrentIrql; // esi
  unsigned __int32 v64; // ebx
  ULONG_PTR v65; // rbx
  KIRQL v66; // al
  char v67; // [rsp+C8h] [rbp-B8h]
  char v68; // [rsp+C9h] [rbp-B7h]
  char v69; // [rsp+CAh] [rbp-B6h]
  char v70; // [rsp+CBh] [rbp-B5h]
  char v71; // [rsp+CCh] [rbp-B4h]
  NTSTATUS v72; // [rsp+D4h] [rbp-ACh]
  _IO_STACK_LOCATION *v73; // [rsp+D8h] [rbp-A8h]
  __int64 v74; // [rsp+E0h] [rbp-A0h]
  __int16 *v75; // [rsp+E8h] [rbp-98h] BYREF
  _BYTE *v76; // [rsp+F0h] [rbp-90h]
  int v77; // [rsp+F8h] [rbp-88h]
  int v78; // [rsp+FCh] [rbp-84h]
  __int64 v79; // [rsp+100h] [rbp-80h]
  ULONG_PTR BugCheckParameter4; // [rsp+108h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-70h]
  __int64 v82; // [rsp+118h] [rbp-68h]
  unsigned __int16 *v83; // [rsp+120h] [rbp-60h]
  _IO_STACK_LOCATION *v84; // [rsp+128h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+130h] [rbp-50h] BYREF
  __int64 v86; // [rsp+198h] [rbp+18h] BYREF

  v4 = 0;
  v75 = 0LL;
  v70 = 0;
  v68 = 0;
  v67 = 0;
  v69 = 0;
  LOBYTE(v86) = 1;
  v5 = 0LL;
  BugCheckParameter4 = 0LL;
  v71 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v73 = CurrentStackLocation;
  v84 = CurrentStackLocation;
  v7 = CurrentStackLocation->FileObject;
  FileObject = v7;
  FsContext = (unsigned __int16 *)v7->FsContext;
  v83 = FsContext;
  if ( FsContext )
  {
    FsContext2 = v7->FsContext2;
    v76 = FsContext2;
    v10 = *((_QWORD *)FsContext + 24);
    v74 = v10;
    v79 = v10;
    v11 = *((_QWORD *)FsContext + 23);
    v82 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!FsContext2 || FsContext2[88] != 4 || (v12 & 2) == 0) )
    {
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    }
    if ( FsContext2 )
    {
      v13 = (unsigned __int8)FsContext2[88];
    }
    else
    {
      v13 = 5;
    }
  }
  else
  {
    v10 = 0LL;
    v74 = 0LL;
    v79 = 0LL;
    FsContext2 = 0LL;
    v76 = 0LL;
    v11 = 0LL;
    v82 = 0LL;
    v13 = 1;
  }
  if ( v13 == 1 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x110324u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110325u);
    }
    return v14;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( MinorFunction != 1 && (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x110341u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_24;
    }
    v17 = 1114946;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(a1, v14, v17);
LABEL_24:
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v14, a2 != 0LL, 0);
    return v14;
  }
  if ( MinorFunction == 2
    && (v13 != 2 || (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || (*((_DWORD *)FsContext2 + 1) & 0x10000) != 0) )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110360u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_24;
    }
    v17 = 1114977;
    goto LABEL_23;
  }
  if ( v13 == 2 )
  {
    v18 = *(_DWORD *)(v11 + 4);
    if ( (v18 & 0x100) != 0 || (v18 & 0x20000) != 0 )
    {
      v13 = 4;
    }
  }
  v72 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    Thread = a2->Tail.Overlay.Thread;
    if ( !Thread || IoIsSystemThread(Thread) )
    {
      CurrentThread = KeGetCurrentThread();
    }
    else
    {
      CurrentThread = a2->Tail.Overlay.Thread;
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0, 0, 1u);
  }
  v22 = v13 - 2;
  if ( v22 )
  {
    v23 = v22 - 1;
    if ( !v23 )
    {
      goto LABEL_47;
    }
    v24 = v23 - 1;
    if ( !v24 )
    {
LABEL_51:
      *(_DWORD *)(a1 + 504) = 22;
      v26 = v74;
      NtfsFspCloseInternal(0LL, v74, 1, 0, 0);
      NtfsAcquireExclusiveVcb((GUID *)a1, v74, 1);
      v27 = 1LL;
      v70 = 1;
      if ( (*(_DWORD *)(v74 + 4) & 1) == 0 )
      {
        v4 = -1073741202;
        if ( NtfsStatusDebugFlags )
        {
          v28 = 1115541;
LABEL_58:
          NtfsStatusTraceAndDebugInternal(0LL, v4, v28);
          goto LABEL_169;
        }
        goto LABEL_169;
      }
      NtfsFlushVolume((unsigned int *)a1, v74, 5u);
LABEL_167:
      NtfsCleanupTransaction(a1, v4, 0);
      if ( v73->MinorFunction != 2 )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v26 + 232), NtfsLargeMax, 0, &BugCheckParameter4);
        v71 = 1;
        v5 = BugCheckParameter4;
      }
      goto LABEL_169;
    }
    if ( v24 == 2 )
    {
LABEL_47:
      if ( FsContext )
      {
        v25 = *FsContext;
      }
      else
      {
        v25 = 0;
      }
      if ( v25 == 1796 )
      {
        goto LABEL_51;
      }
    }
LABEL_166:
    v26 = v74;
    goto LABEL_167;
  }
  *(_DWORD *)(a1 + 504) = 23;
  v26 = v74;
  NtfsAcquireSharedVcb(a1, v74, 1);
  v70 = 1;
  if ( (*(_DWORD *)(v74 + 4) & 1) != 0 )
  {
    v29 = *((_DWORD *)FsContext + 64);
    if ( v29 != 128 && v29 < 0x1000 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, (__int64)FsContext, 1);
      v68 = 1;
      goto LABEL_167;
    }
    v27 = (__int64)v73;
    if ( v73->MinorFunction != 1 )
    {
      v30 = *((_QWORD *)FsContext + 36);
      if ( !*(_QWORD *)(v30 + 16) && !*(_QWORD *)(v30 + 24) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
      {
        v31 = *((_DWORD *)FsContext + 50);
        if ( (v31 & 8) == 0 && !*((_BYTE *)FsContext + 460) )
        {
          if ( (v31 & 0x10) == 0
            || (v32 = *((_QWORD *)FsContext + 23), (v33 = *(_QWORD *)(v32 + 328)) != 0) && *(_QWORD *)(v33 + 24)
            || (*(_DWORD *)(v32 + 4) & 0x20020100) != 0x20000000 )
          {
            if ( (*((_DWORD *)v76 + 1) & 0x10000) == 0 && !*((_QWORD *)FsContext + 63) && !*((_QWORD *)FsContext + 66) )
            {
              if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v11, 1u),
                    v69 = 1,
                    v35 = *((_QWORD *)FsContext + 36),
                    *(_QWORD *)(v35 + 16))
                || *(_QWORD *)(v35 + 24)
                || (*((_DWORD *)FsContext + 50) & 8) != 0
                || *((_BYTE *)FsContext + 460)
                || (*((_DWORD *)FsContext + 50) & 0x10) != 0
                && ((v34 = *((_QWORD *)FsContext + 23), (v36 = *(_QWORD *)(v34 + 328)) == 0) || !*(_QWORD *)(v36 + 24))
                && (v37 = *(_DWORD *)(v34 + 4), (v37 & 0x20100) == 0)
                && ((v37 & 0x20000000) != 0 || (v37 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v34))
                || (*((_DWORD *)v76 + 1) & 0x10000) != 0
                || *((_QWORD *)FsContext + 63) && *((int *)FsContext + 50) >= 0
                || *((_QWORD *)FsContext + 66) )
              {
                NtfsReleasePagingResourcePriv(v34, v11);
                v69 = 0;
              }
            }
          }
        }
        v27 = (__int64)v73;
      }
    }
    if ( v69 )
    {
      LOBYTE(v27) = 0;
    }
    else
    {
      if ( *(_BYTE *)(v27 + 1) != 1 && !*((_BYTE *)FsContext + 460) )
      {
        NtfsPerformOptimisticFlush(a1, (__int64)FsContext);
      }
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        v77 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v77 = i;
          if ( (unsigned int)i >= 2 )
          {
            break;
          }
          v27 = *(_QWORD *)(a1 + 8 * i + 48);
          if ( !v27 || v27 == v11 )
          {
            *(_QWORD *)(a1 + 8 * i + 48) = v11;
            break;
          }
        }
      }
      LOBYTE(v27) = 1;
      v67 = 1;
    }
    if ( (*((_DWORD *)FsContext + 128) & 0x1000000) != 0 )
    {
      v4 = -1073741816;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_169;
      }
      v28 = 1115213;
      goto LABEL_58;
    }
    if ( v73->MinorFunction == 1 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
      v68 = 1;
      v39 = NtfsFlushAndPurgeScb((_QWORD *)a1, (__int64)FsContext);
      v72 = v39;
      if ( v39 && v39 != STATUS_CACHE_PAGE_LOCKED )
      {
        a2->IoStatus.Status = v39;
        v72 = 0;
      }
      v40 = FileObject;
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      p_IoStatus = &a2->IoStatus;
      if ( (_BYTE)v27 )
      {
        p_IoStatus->Status = NtfsFlushUserStream(a1, (__int64)FsContext, 0LL, 0, 0);
      }
      else
      {
        p_IoStatus->Status = 0;
      }
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&a2->IoStatus.0);
      v40 = FileObject;
    }
    if ( !v68 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)FsContext, 0);
      v68 = 1;
    }
    if ( (*((_DWORD *)FsContext + 50) & 0x200) != 0 && v67 )
    {
      NtfsWriteFileSizes(a1, (__int64)FsContext, 0LL, 1, 1, 1);
    }
    NtfsUpdateScbFromFileObject((__int64)v40, (__int64)FsContext, 1);
    if ( v73->MinorFunction == 4 )
    {
      v42 = (*(_DWORD *)(v11 + 184) & 0x5FFFFF8F) != 0 ? v86 : 0;
    }
    else
    {
      v42 = v86;
    }
    if ( v42 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
    {
      NtfsUpdateStandardInformation(a1, v11, 0LL);
    }
    if ( (*((_DWORD *)FsContext + 50) & 8) != 0 )
    {
      v4 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)FsContext + 23), 1);
    }
    if ( v42 )
    {
      if ( (*(_DWORD *)(v11 + 184) & 0xD00000FC) != 0 )
      {
        v86 = *((_QWORD *)v76 + 9);
        NtfsPrepareForUpdateDuplicate(a1, v11, &v86, (__int64 *)&v75, 1, 0);
        v43 = v86;
        if ( !NtfsUpdateDuplicateInfo(a1, v11, v86, v75) )
        {
          if ( v75 )
          {
            v44 = *(_DWORD *)(v11 + 184);
            if ( (v44 & 0xD00000FC) != 0 && (*((_DWORD *)v76 + 1) & 8) == 0 )
            {
              v45 = (v44 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 184) & 0x1F4 | 8 : *(_DWORD *)(v11 + 184) & 0x1FC;
              if ( v45 )
              {
                NtfsReportDirNotify(
                  a1,
                  v43,
                  *(_QWORD *)(v11 + 96),
                  (unsigned __int16 *)v76 + 8,
                  *((unsigned __int16 *)v76 + 16),
                  0LL,
                  v45,
                  3,
                  *((_QWORD *)v75 + 23),
                  0LL);
              }
            }
          }
          if ( *(_WORD *)(v11 + 190) <= 1u )
          {
            *(_DWORD *)(v11 + 184) &= 0x2FFFFE03u;
          }
          NtfsUpdateLcbDuplicateInfo(v11, v43);
        }
      }
    }
    v46 = v67;
    if ( v67 )
    {
      v47 = v76;
      if ( (*((_DWORD *)v76 + 1) & 0x10000) != 0 && v4 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        v67 = 0;
        v68 = 0;
        if ( !v75 )
        {
          v48 = *((_QWORD *)v47 + 9);
          if ( v48 )
          {
            v75 = *(__int16 **)(v48 + 24);
          }
        }
        v4 = NtfsFlushBootCritical((_QWORD *)a1, (__int64)FsContext, (__int64)v75);
      }
      v46 = v67;
    }
    if ( v4 >= 0 )
    {
      NtfsCleanupTransaction(a1, v4, 0);
      NtfsCheckpointCurrentTransaction(a1);
      if ( v46 )
      {
        NtfsReleasePagingResourcePriv(v49, v11);
        if ( a1 )
        {
          v78 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v78 = j;
            if ( (unsigned int)j >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8 * j + 48) == v11 )
            {
              *(_QWORD *)(a1 + 8 * j + 48) = 0LL;
            }
          }
        }
        v67 = 0;
      }
      else if ( v69 )
      {
        NtfsReleasePagingResourcePriv(v49, (__int64)FsContext);
        v69 = 0;
      }
      if ( v68 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)FsContext + 23), 0);
        v68 = 0;
      }
    }
    goto LABEL_166;
  }
  v4 = -1073741202;
  if ( NtfsStatusDebugFlags )
  {
    v28 = 1115052;
    goto LABEL_58;
  }
LABEL_169:
  if ( NtfsDebugDiskFlush )
  {
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  }
  if ( v70 )
  {
    NtfsReleaseVcb(a1, v26);
  }
  if ( v69 )
  {
    NtfsReleasePagingResourcePriv(v27, (__int64)FsContext);
  }
  if ( v67 )
  {
    NtfsReleasePagingResourcePriv(v27, v11);
    if ( a1 )
    {
      v51 = (_QWORD *)(a1 + 48);
      v52 = 2LL;
      do
      {
        if ( *v51 == v11 )
        {
          *v51 = 0LL;
        }
        ++v51;
        --v52;
      }
      while ( v52 );
    }
  }
  if ( v68 )
  {
    NtfsReleaseFcbEx(a1, *((_QWORD *)FsContext + 23), 0);
  }
  v53 = v73->MinorFunction;
  if ( v53 == 2 || v53 == 3 )
  {
    if ( *(_BYTE *)(v26 + 10496) )
    {
      NtfsIoPerfCollectFlushData(v26, a2, *(_QWORD *)(a1 + 512), *(_DWORD *)(a1 + 504), *(_QWORD *)(a1 + 496));
    }
    if ( NtfsStatusDebugFlags
      && v4 != 294
      && v4
      && (unsigned int)(v4 - 298) > 1
      && (unsigned int)v4 < 0xFFFFFFED
      && v4 != -1073741608
      && v4 != -1073741802
      && v4 != -1073741807
      && (unsigned int)(v4 + 2147483643) > 1
      && v4 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v4, 0x1106E8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v4, a2 != 0LL, v4 >= 0);
  }
  else
  {
    v54 = *(_QWORD *)(a1 + 512);
    v55 = *(_DWORD *)(a1 + 504);
    v56 = *(_QWORD *)(a1 + 496);
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1, 1);
    v57 = a2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&v57[-1].MajorFunction = *(_OWORD *)&v73->MajorFunction;
    *(_OWORD *)&v57[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v73->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&v57[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v73->Parameters.SetQuota + 6);
    *(_OWORD *)&v57[-1].FileObject = *(_OWORD *)&v73->FileObject;
    v57[-1].Context = v73->Context;
    v58 = ExAllocateFromLookasideListEx(&NtfsDiskFlushContextLookasideList);
    v59 = v58;
    if ( v58 )
    {
      memset(v58, 0, 0x58uLL);
      v59[8] = v72;
      *((_QWORD *)v59 + 10) = v54;
      *((_QWORD *)v59 + 8) = v56;
      v59[18] = v55;
      v60 = v74;
      if ( v71 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v74 + 284), 1u);
        *((_QWORD *)v59 + 2) = v74;
        *((_QWORD *)v59 + 3) = v5;
      }
      v61 = a2->Tail.Overlay.CurrentStackLocation;
      v61[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsFlushCompletionRoutine;
      v61[-1].Context = v59;
      v61[-1].Control = -32;
    }
    else
    {
      v62 = a2->Tail.Overlay.CurrentStackLocation;
      v62[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsFlushCompletionRoutine;
      v62[-1].Context = (PVOID)v72;
      v62[-1].Control = -32;
      v60 = v74;
    }
    CurrentIrql = KeGetCurrentIrql();
    v64 = IofCallDriver(*(PDEVICE_OBJECT *)(v60 + 224), a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v65 = *(_QWORD *)(v60 + 224);
      v66 = KeGetCurrentIrql();
      KeBugCheckEx(0xC8u, (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v66 << 16) | 0x10, v65, 0LL, 0LL);
    }
    if ( v64 == -1073741808 )
    {
      return (unsigned __int32)v4;
    }
    return v64;
  }
  return (unsigned int)v4;
}
