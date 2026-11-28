/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1402101D4
 * Callers:
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x140210130 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsIoPerfCollectFlushData @ 0x14000BAA0 (NtfsIoPerfCollectFlushData.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseAllResources @ 0x14000DE50 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReportDirNotify @ 0x14012BEC0 (NtfsReportDirNotify.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x14012C750 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x14012D3A0 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401715A0 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFlushAndPurgeScb @ 0x140210F24 (NtfsFlushAndPurgeScb.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1402110E0 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x140217680 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsPerformOptimisticFlush @ 0x140217FC0 (NtfsPerformOptimisticFlush.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFlushBootCritical @ 0x14021F250 (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x14021F480 (NtfsFlushFcbFileRecords.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(__int64 a1, __int64 a2)
{
  int v4; // edi
  ULONG_PTR v5; // rbx
  __int64 v6; // rcx
  _FILE_OBJECT *v7; // rax
  unsigned __int16 *v8; // r15
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r12
  int v12; // eax
  int v13; // r14d
  unsigned int v14; // ebx
  char v16; // cl
  unsigned int v17; // r8d
  int v18; // eax
  struct _KTHREAD *v19; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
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
  int v39; // eax
  PFILE_OBJECT v40; // r14
  _DWORD *v41; // r14
  char v42; // r14
  __int64 v43; // r14
  int v44; // edx
  int v45; // edx
  char v46; // r14
  __int64 v47; // r14
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 j; // rax
  _QWORD *v51; // rax
  __int64 v52; // rcx
  char v53; // al
  __int64 v54; // r14
  int v55; // r15d
  __int64 v56; // r12
  __int64 v57; // rax
  _DWORD *v58; // rax
  _DWORD *v59; // rsi
  __int64 v60; // r14
  __int64 v61; // rax
  __int64 v62; // rcx
  int CurrentIrql; // esi
  unsigned __int32 v64; // ebx
  ULONG_PTR v65; // rbx
  KIRQL v66; // al
  char v67; // [rsp+C8h] [rbp-B8h]
  char v68; // [rsp+C9h] [rbp-B7h]
  char v69; // [rsp+CAh] [rbp-B6h]
  char v70; // [rsp+CBh] [rbp-B5h]
  char v71; // [rsp+CCh] [rbp-B4h]
  int v72; // [rsp+D4h] [rbp-ACh]
  __int64 v73; // [rsp+D8h] [rbp-A8h]
  __int64 v74; // [rsp+E0h] [rbp-A0h]
  __int64 v75; // [rsp+E8h] [rbp-98h] BYREF
  __int64 v76; // [rsp+F0h] [rbp-90h]
  int v77; // [rsp+F8h] [rbp-88h]
  int v78; // [rsp+FCh] [rbp-84h]
  __int64 v79; // [rsp+100h] [rbp-80h]
  ULONG_PTR v80; // [rsp+108h] [rbp-78h] BYREF
  PFILE_OBJECT FileObject; // [rsp+110h] [rbp-70h]
  __int64 v82; // [rsp+118h] [rbp-68h]
  unsigned __int16 *v83; // [rsp+120h] [rbp-60h]
  __int64 v84; // [rsp+128h] [rbp-58h]
  _UNICODE_STRING DestinationString; // [rsp+130h] [rbp-50h] BYREF
  __int64 v86; // [rsp+198h] [rbp+18h] BYREF

  v4 = 0;
  v75 = 0LL;
  v70 = 0;
  v68 = 0;
  v67 = 0;
  v69 = 0;
  LOBYTE(v86) = 1;
  v5 = 0LL;
  v80 = 0LL;
  v71 = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v73 = v6;
  v84 = v6;
  v7 = *(_FILE_OBJECT **)(v6 + 48);
  FileObject = v7;
  v8 = (unsigned __int16 *)*((_QWORD *)v7 + 3);
  v83 = v8;
  if ( v8 )
  {
    v9 = *((_QWORD *)v7 + 4);
    v76 = v9;
    v10 = *((_QWORD *)v8 + 24);
    v74 = v10;
    v79 = v10;
    v11 = *((_QWORD *)v8 + 23);
    v82 = v11;
    v12 = *(_DWORD *)(v10 + 4);
    if ( (v12 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v12 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
    if ( v9 )
      v13 = *(unsigned __int8 *)(v9 + 88);
    else
      v13 = 5;
  }
  else
  {
    v10 = 0LL;
    v74 = 0LL;
    v79 = 0LL;
    v9 = 0LL;
    v76 = 0LL;
    v11 = 0LL;
    v82 = 0LL;
    v13 = 1;
  }
  if ( v13 == 1 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x110324u);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110325u);
    return v14;
  }
  v16 = *(_BYTE *)(v6 + 1);
  if ( v16 != 1 && (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 )
  {
    v14 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x110341u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v17 = 1114946;
LABEL_23:
    NtfsStatusTraceAndDebugInternal(a1, v14, v17);
LABEL_24:
    NtfsExtendedCompleteRequestInternal(a1, a2, v14, a2 != 0, 0);
    return v14;
  }
  if ( v16 == 2 && (v13 != 2 || (*(_DWORD *)(v11 + 4) & 0x20100) != 0 || (*(_DWORD *)(v9 + 4) & 0x10000) != 0) )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x110360u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_24;
    v17 = 1114977;
    goto LABEL_23;
  }
  if ( v13 == 2 )
  {
    v18 = *(_DWORD *)(v11 + 4);
    if ( (v18 & 0x100) != 0 || (v18 & 0x20000) != 0 )
      v13 = 4;
  }
  v72 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v19 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v19 || IoIsSystemThread(v19) )
      CurrentThread = KeGetCurrentThread();
    else
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
  }
  v22 = v13 - 2;
  if ( v22 )
  {
    v23 = v22 - 1;
    if ( !v23 )
      goto LABEL_47;
    v24 = v23 - 1;
    if ( !v24 )
    {
LABEL_51:
      *(_DWORD *)(a1 + 504) = 22;
      v26 = v74;
      NtfsFspCloseInternal(0LL, v74, 1, 0, 0);
      NtfsAcquireExclusiveVcb(a1, v74, 1);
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
      NtfsFlushVolume((_DWORD *)a1, v74, 5u);
LABEL_167:
      NtfsCleanupTransaction(a1, v4, 0);
      if ( *(_BYTE *)(v73 + 1) != 2 )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v26 + 232), NtfsLargeMax, 0, &v80);
        v71 = 1;
        v5 = v80;
      }
      goto LABEL_169;
    }
    if ( v24 == 2 )
    {
LABEL_47:
      if ( v8 )
        v25 = *v8;
      else
        v25 = 0;
      if ( v25 == 1796 )
        goto LABEL_51;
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
    v29 = *((_DWORD *)v8 + 64);
    if ( v29 != 128 && v29 < 0x1000 )
    {
      NtfsAcquireExclusiveFcb(a1, v11, (__int64)v8, 1);
      v68 = 1;
      goto LABEL_167;
    }
    v27 = v73;
    if ( *(_BYTE *)(v73 + 1) != 1 )
    {
      v30 = *((_QWORD *)v8 + 36);
      if ( !*(_QWORD *)(v30 + 16) && !*(_QWORD *)(v30 + 24) && (*(_DWORD *)(a1 + 436) & 0x80008) == 0 )
      {
        v31 = *((_DWORD *)v8 + 50);
        if ( (v31 & 8) == 0 && !*((_BYTE *)v8 + 460) )
        {
          if ( (v31 & 0x10) == 0
            || (v32 = *((_QWORD *)v8 + 23), (v33 = *(_QWORD *)(v32 + 328)) != 0) && *(_QWORD *)(v33 + 24)
            || (*(_DWORD *)(v32 + 4) & 0x20020100) != 0x20000000 )
          {
            if ( (*(_DWORD *)(v76 + 4) & 0x10000) == 0 && !*((_QWORD *)v8 + 63) && !*((_QWORD *)v8 + 66) )
            {
              if ( (NtfsAcquirePagingResourceSharedStarveExclusive(a1, v11, 1LL),
                    v69 = 1,
                    v35 = *((_QWORD *)v8 + 36),
                    *(_QWORD *)(v35 + 16))
                || *(_QWORD *)(v35 + 24)
                || (*((_DWORD *)v8 + 50) & 8) != 0
                || *((_BYTE *)v8 + 460)
                || (*((_DWORD *)v8 + 50) & 0x10) != 0
                && ((v34 = *((_QWORD *)v8 + 23), (v36 = *(_QWORD *)(v34 + 328)) == 0) || !*(_QWORD *)(v36 + 24))
                && (v37 = *(_DWORD *)(v34 + 4), (v37 & 0x20100) == 0)
                && ((v37 & 0x20000000) != 0 || (v37 & 0x10000000) == 0
                                            && (unsigned __int8)NtfsGetPurgeKernelEAState(v34))
                || (*(_DWORD *)(v76 + 4) & 0x10000) != 0
                || *((_QWORD *)v8 + 63) && *((int *)v8 + 50) >= 0
                || *((_QWORD *)v8 + 66) )
              {
                NtfsReleasePagingResourcePriv(v34, v11);
                v69 = 0;
              }
            }
          }
        }
        v27 = v73;
      }
    }
    if ( v69 )
    {
      LOBYTE(v27) = 0;
    }
    else
    {
      if ( *(_BYTE *)(v27 + 1) != 1 && !*((_BYTE *)v8 + 460) )
        NtfsPerformOptimisticFlush(a1, v8);
      if ( NtfsAcquirePagingResourceExclusive(a1, v11, 1u) )
      {
        v77 = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v77 = i;
          if ( (unsigned int)i >= 2 )
            break;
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
    if ( (*((_DWORD *)v8 + 128) & 0x1000000) != 0 )
    {
      v4 = -1073741816;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_169;
      v28 = 1115213;
      goto LABEL_58;
    }
    if ( *(_BYTE *)(v73 + 1) == 1 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
      v68 = 1;
      v39 = NtfsFlushAndPurgeScb(a1, v8);
      v72 = v39;
      if ( v39 && v39 != 277 )
      {
        *(_DWORD *)(a2 + 48) = v39;
        v72 = 0;
      }
      v40 = FileObject;
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
    }
    else
    {
      v41 = (_DWORD *)(a2 + 48);
      if ( (_BYTE)v27 )
        *v41 = NtfsFlushUserStream(a1, (__int64)v8, 0LL, 0, 0);
      else
        *v41 = 0;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      v40 = FileObject;
    }
    if ( !v68 )
    {
      NtfsAcquireExclusiveScbEx(a1, (__int64)v8, 0);
      v68 = 1;
    }
    if ( (*((_DWORD *)v8 + 50) & 0x200) != 0 && v67 )
      NtfsWriteFileSizes(a1, (__int64)v8, 0LL, 1, 1, 1);
    NtfsUpdateScbFromFileObject((__int64)v40, (__int64)v8, 1);
    if ( *(_BYTE *)(v73 + 1) == 4 )
      v42 = (*(_DWORD *)(v11 + 184) & 0x5FFFFF8F) != 0 ? v86 : 0;
    else
      v42 = v86;
    if ( v42 && (*(_DWORD *)(v11 + 4) & 0x10) != 0 )
      NtfsUpdateStandardInformation(a1, v11, 0LL);
    if ( (*((_DWORD *)v8 + 50) & 8) != 0 )
      v4 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v8 + 23), 1LL);
    if ( v42 )
    {
      if ( (*(_DWORD *)(v11 + 184) & 0xD00000FC) != 0 )
      {
        v86 = *(_QWORD *)(v76 + 72);
        NtfsPrepareForUpdateDuplicate(a1, v11, &v86, &v75, 1, 0);
        v43 = v86;
        if ( !NtfsUpdateDuplicateInfo(a1, v11, v86, v75) )
        {
          if ( v75 )
          {
            v44 = *(_DWORD *)(v11 + 184);
            if ( (v44 & 0xD00000FC) != 0 && (*(_DWORD *)(v76 + 4) & 8) == 0 )
            {
              v45 = (v44 & 0x40000000) != 0 ? *(_DWORD *)(v11 + 184) & 0x1F4 | 8 : *(_DWORD *)(v11 + 184) & 0x1FC;
              if ( v45 )
                NtfsReportDirNotify(
                  a1,
                  v43,
                  *(_QWORD *)(v11 + 96),
                  (unsigned __int16 *)(v76 + 16),
                  *(unsigned __int16 *)(v76 + 32),
                  0LL,
                  v45,
                  3,
                  *(_QWORD *)(v75 + 184),
                  0LL);
            }
          }
          if ( *(_WORD *)(v11 + 190) <= 1u )
            *(_DWORD *)(v11 + 184) &= 0x2FFFFE03u;
          NtfsUpdateLcbDuplicateInfo(v11, v43);
        }
      }
    }
    v46 = v67;
    if ( v67 )
    {
      v47 = v76;
      if ( (*(_DWORD *)(v76 + 4) & 0x10000) != 0 && v4 >= 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        v67 = 0;
        v68 = 0;
        if ( !v75 )
        {
          v48 = *(_QWORD *)(v47 + 72);
          if ( v48 )
            v75 = *(_QWORD *)(v48 + 24);
        }
        v4 = NtfsFlushBootCritical(a1, v8, v75);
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
              break;
            if ( *(_QWORD *)(a1 + 8 * j + 48) == v11 )
              *(_QWORD *)(a1 + 8 * j + 48) = 0LL;
          }
        }
        v67 = 0;
      }
      else if ( v69 )
      {
        NtfsReleasePagingResourcePriv(v49, (__int64)v8);
        v69 = 0;
      }
      if ( v68 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v8 + 23), 0);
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
    NtfsReleaseVcb(a1, v26);
  if ( v69 )
    NtfsReleasePagingResourcePriv(v27, (__int64)v8);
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
          *v51 = 0LL;
        ++v51;
        --v52;
      }
      while ( v52 );
    }
  }
  if ( v68 )
    NtfsReleaseFcbEx(a1, *((_QWORD *)v8 + 23), 0);
  v53 = *(_BYTE *)(v73 + 1);
  if ( v53 == 2 || v53 == 3 )
  {
    if ( *(_BYTE *)(v26 + 10496) )
      NtfsIoPerfCollectFlushData(v26, a2, *(_QWORD *)(a1 + 512), *(_DWORD *)(a1 + 504), *(_QWORD *)(a1 + 496));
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
    NtfsExtendedCompleteRequestInternal(a1, a2, v4, a2 != 0, v4 >= 0);
  }
  else
  {
    v54 = *(_QWORD *)(a1 + 512);
    v55 = *(_DWORD *)(a1 + 504);
    v56 = *(_QWORD *)(a1 + 496);
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 1u, 1);
    v57 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v57 - 72) = *(_OWORD *)v73;
    *(_OWORD *)(v57 - 56) = *(_OWORD *)(v73 + 16);
    *(_OWORD *)(v57 - 40) = *(_OWORD *)(v73 + 32);
    *(_OWORD *)(v57 - 24) = *(_OWORD *)(v73 + 48);
    *(_QWORD *)(v57 - 8) = *(_QWORD *)(v73 + 64);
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
      v61 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v61 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v61 - 8) = v59;
      *(_BYTE *)(v61 - 69) = -32;
    }
    else
    {
      v62 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v62 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v62 - 8) = v72;
      *(_BYTE *)(v62 - 69) = -32;
      v60 = v74;
    }
    CurrentIrql = KeGetCurrentIrql();
    v64 = IofCallDriver(*(PDEVICE_OBJECT *)(v60 + 224), (PIRP)a2);
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v65 = *(_QWORD *)(v60 + 224);
      v66 = KeGetCurrentIrql();
      KeBugCheckEx(0xC8u, (unsigned int)(CurrentIrql << 8) | ((unsigned __int64)v66 << 16) | 0x10, v65, 0LL, 0LL);
    }
    if ( v64 == -1073741808 )
      return (unsigned __int32)v4;
    return v64;
  }
  return (unsigned int)v4;
}
