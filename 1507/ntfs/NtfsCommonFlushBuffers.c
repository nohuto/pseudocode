/*
 * XREFs of NtfsCommonFlushBuffers @ 0x1C00F1C20
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00F0C30 (NtfsCommonFlushBuffersCallout.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseAllResources @ 0x1C00039E8 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000FB80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsCleanupTransaction @ 0x1C001B0FC (NtfsCleanupTransaction.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001DF00 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateLcbDuplicateInfo @ 0x1C00B0ED8 (NtfsUpdateLcbDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B3368 (NtfsUpdateDuplicateInfo.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D9F08 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C00F0688 (NtfsReportDirNotify.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1C00F2D2C (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     NtfsPerformOptimisticFlush @ 0x1C00F43FC (NtfsPerformOptimisticFlush.c)
 *     NtfsFlushBootCritical @ 0x1C00FE21C (NtfsFlushBootCritical.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00FE3D0 (NtfsFlushFcbFileRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 */

__int64 __fastcall NtfsCommonFlushBuffers(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // r8
  unsigned __int32 v7; // esi
  __int64 v9; // rdx
  _DWORD *v10; // r15
  int v11; // r8d
  char v12; // al
  __int64 v13; // r14
  __int64 v14; // r12
  int v15; // eax
  struct _KTHREAD *v16; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  int v19; // esi
  int v20; // esi
  int v21; // esi
  int v22; // ecx
  __int64 v23; // rcx
  int v24; // r8d
  __int64 v25; // rsi
  __int64 v26; // r15
  unsigned __int16 *v27; // rsi
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // eax
  char v34; // al
  __int64 v35; // rdx
  char v36; // r15
  int v37; // eax
  _DWORD *v38; // r15
  char v39; // r15
  int v40; // edx
  int v41; // edx
  signed int v42; // edx
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rsi
  _QWORD *v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  _DWORD *v50; // rax
  _DWORD *v51; // rdi
  __int64 v52; // rax
  __int64 v53; // rcx
  char v54; // [rsp+50h] [rbp-B8h]
  char v55; // [rsp+51h] [rbp-B7h]
  char v56; // [rsp+52h] [rbp-B6h]
  char v57; // [rsp+53h] [rbp-B5h]
  int v58; // [rsp+54h] [rbp-B4h]
  char v59; // [rsp+58h] [rbp-B0h]
  int v60; // [rsp+5Ch] [rbp-ACh]
  __int64 v61; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v62; // [rsp+70h] [rbp-98h] BYREF
  __int64 v63; // [rsp+78h] [rbp-90h] BYREF
  __int64 v64; // [rsp+80h] [rbp-88h]
  unsigned int v65; // [rsp+88h] [rbp-80h]
  __int64 v66; // [rsp+90h] [rbp-78h] BYREF
  int v67; // [rsp+98h] [rbp-70h]
  __int64 v68; // [rsp+A0h] [rbp-68h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-60h]
  _QWORD v70[2]; // [rsp+B0h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v72; // [rsp+128h] [rbp+20h] BYREF

  v61 = 0LL;
  v57 = 0;
  v56 = 0;
  v55 = 0;
  v54 = 0;
  v59 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v64 = v4;
  v70[1] = v4;
  FileObject = *(PFILE_OBJECT *)(v4 + 48);
  v5 = NtfsDecodeFileObject((int)a1, (__int64)FileObject, (__int64)&v72, &v63, (__int64)&v62, (__int64)&v66, 1);
  if ( v5 == 1 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1114853);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1114854);
    return v7;
  }
  v9 = v72;
  v10 = (_DWORD *)(v72 + 4);
  if ( (*(_DWORD *)(v72 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1114863);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_13;
    v11 = 1114864;
LABEL_12:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v7, v11);
LABEL_13:
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v7, 1u, 0);
    return v7;
  }
  v12 = *(_BYTE *)(v4 + 1);
  if ( v12 == 1 && *(_BYTE *)(a2 + 64) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1114871);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_13;
    v11 = 1114872;
    goto LABEL_12;
  }
  if ( v12 == 2 )
  {
    if ( v5 != 2
      || (v13 = v63, (*(_DWORD *)(v63 + 4) & 0x20100) != 0)
      || (v14 = v66, (*(_DWORD *)(v66 + 4) & 0x10000) != 0) )
    {
      v7 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1114889);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_13;
      v11 = 1114890;
      goto LABEL_12;
    }
  }
  else
  {
    v14 = v66;
    v13 = v63;
  }
  if ( v5 == 2 )
  {
    v15 = *(_DWORD *)(v13 + 4);
    if ( (v15 & 0x100) != 0 || (v15 & 0x20000) != 0 )
      v5 = 4;
  }
  v60 = 0;
  v58 = 0;
  if ( NtfsDiskAccountingEnabled )
  {
    v16 = *(struct _KTHREAD **)(a2 + 152);
    if ( !v16 || IoIsSystemThread(v16) )
    {
      CurrentThread = KeGetCurrentThread();
      v14 = v66;
      v13 = v63;
    }
    else
    {
      CurrentThread = *(struct _KTHREAD **)(a2 + 152);
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, 0LL, 0LL, 0LL, 0, 1);
    v9 = v72;
  }
  v19 = v5 - 2;
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( !v20 )
      goto LABEL_43;
    v21 = v20 - 1;
    if ( !v21 )
    {
LABEL_47:
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(a1, v9, v6);
      v57 = 1;
      if ( (*v10 & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v24 = 1115424;
LABEL_54:
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v24);
          goto LABEL_55;
        }
        goto LABEL_55;
      }
      v25 = v72;
      NtfsFlushVolume(a1, v72, 5LL);
LABEL_157:
      NtfsCleanupTransaction((__int64)a1, v58, 0);
      v26 = v64;
      if ( *(_BYTE *)(v64 + 1) != 2 )
      {
        LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(v25 + 216), NtfsLargeMax, 0LL, v70);
        v59 = 1;
      }
      goto LABEL_159;
    }
    if ( v21 == 2 )
    {
LABEL_43:
      if ( v62 )
        v22 = *v62;
      else
        v22 = 0;
      if ( v22 == 1796 )
        goto LABEL_47;
    }
    goto LABEL_156;
  }
  NtfsAcquireSharedVcb((__int64)a1, v9, 1);
  v57 = 1;
  if ( (*v10 & 1) != 0 )
  {
    v27 = v62;
    v28 = *((_DWORD *)v62 + 60);
    if ( (v28 & 0xFFFFF000) != 0 || v28 == 128 )
    {
      v26 = v64;
      if ( *(_BYTE *)(v64 + 1) == 1 )
        goto LABEL_88;
      v29 = *((_QWORD *)v62 + 34);
      if ( *(_QWORD *)(v29 + 16) )
        goto LABEL_88;
      if ( *(_QWORD *)(v29 + 24) )
        goto LABEL_88;
      if ( (a1[99] & 0x80008) != 0 )
        goto LABEL_88;
      v23 = *((unsigned int *)v62 + 46);
      if ( (v23 & 8) != 0 || *((_BYTE *)v62 + 444) )
        goto LABEL_88;
      if ( (v23 & 0x10) != 0 )
      {
        v23 = *((_QWORD *)v62 + 21);
        v30 = *(_QWORD *)(v23 + 296);
        if ( (!v30 || !*(_QWORD *)(v30 + 24)) && (*(_DWORD *)(v23 + 4) & 0x20020100) == 0x20000000 )
          goto LABEL_88;
      }
      if ( (*(_DWORD *)(v14 + 4) & 0x10000) != 0
        || *((_QWORD *)v62 + 61)
        || *((_QWORD *)v62 + 64)
        || (NtfsAcquirePagingResourceSharedStarveExclusive(v23, v13, 1u),
            v54 = 1,
            v31 = *((_QWORD *)v27 + 34),
            !*(_QWORD *)(v31 + 16))
        && !*(_QWORD *)(v31 + 24)
        && (v23 = *((unsigned int *)v27 + 46), (v23 & 8) == 0)
        && !*((_BYTE *)v27 + 444)
        && ((v23 & 0x10) == 0
         || (v23 = *((_QWORD *)v27 + 21), (v32 = *(_QWORD *)(v23 + 296)) != 0) && *(_QWORD *)(v32 + 24)
         || (v33 = *(_DWORD *)(v23 + 4), (v33 & 0x20100) != 0)
         || (v33 & 0x20000000) == 0 && ((v33 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v23)))
        && (*(_DWORD *)(v14 + 4) & 0x10000) == 0
        && (!*((_QWORD *)v27 + 61) || *((int *)v27 + 46) < 0)
        && !*((_QWORD *)v27 + 64) )
      {
LABEL_88:
        v34 = v54;
      }
      else
      {
        NtfsReleasePagingResourcePriv(v23, v13);
        v34 = 0;
        v54 = 0;
      }
      if ( v34 )
      {
        LOBYTE(v23) = 0;
      }
      else
      {
        if ( *(_BYTE *)(v26 + 1) != 1 && !*((_BYTE *)v27 + 444) )
          NtfsPerformOptimisticFlush(a1, v27, 1LL);
        NtfsAcquirePagingResourceExclusive(v23, v13, 1u);
        v23 = 0LL;
        v67 = 0;
        while ( (unsigned int)v23 < 2 )
        {
          v35 = *(_QWORD *)&a1[2 * (unsigned int)v23 + 10];
          if ( !v35 || v35 == v13 )
          {
            *(_QWORD *)&a1[2 * (unsigned int)v23 + 10] = v13;
            break;
          }
          v23 = (unsigned int)(v23 + 1);
          v67 = v23;
        }
        LOBYTE(v23) = 1;
        v55 = 1;
      }
      if ( (*((_DWORD *)v27 + 124) & 0x1000000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1115125);
        v58 = -1073741816;
        goto LABEL_159;
      }
      if ( *(_BYTE *)(v26 + 1) == 1 )
      {
        NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)v27);
        v36 = 1;
        v56 = 1;
        v37 = NtfsFlushAndPurgeScb((__int64)a1, (__int64)v27);
        v60 = v37;
        if ( v37 && v37 != 277 )
        {
          *(_DWORD *)(a2 + 48) = v37;
          v60 = 0;
        }
        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      }
      else
      {
        v38 = (_DWORD *)(a2 + 48);
        if ( (_BYTE)v23 )
          *v38 = NtfsFlushUserStream((__int64)a1, (__int64)v27, 0LL, 0, 0);
        else
          *v38 = 0;
        NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)(a2 + 48));
        v36 = 0;
      }
      if ( !v36 )
      {
        NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)v27);
        v56 = 1;
      }
      v39 = v55;
      if ( (*((_DWORD *)v27 + 46) & 0x200) != 0 && v55 )
        NtfsWriteFileSizes((__int64)a1, (__int64)v27, 0LL, 1, 1, 1);
      NtfsUpdateScbFromFileObject((__int64)FileObject, (__int64)v27, 1);
      if ( (*(_DWORD *)(v13 + 4) & 0x10) != 0 )
        NtfsUpdateStandardInformation((__int64)a1, v13);
      if ( (*((_DWORD *)v27 + 46) & 8) != 0 )
        v58 = NtfsFlushFcbFileRecords(a1, *((_QWORD *)v27 + 21), 1LL);
      if ( (*(_DWORD *)(v13 + 168) & 0xD00000FC) != 0 )
      {
        v68 = *(_QWORD *)(v14 + 72);
        NtfsPrepareForUpdateDuplicate((__int64)a1, v13, &v68, &v61, 1, 0);
        if ( !NtfsUpdateDuplicateInfo((__int64)a1, v13, v68, v61) )
        {
          if ( v61 )
          {
            v40 = *(_DWORD *)(v13 + 168);
            if ( (v40 & 0xD00000FC) != 0 && (*(_DWORD *)(v14 + 4) & 8) == 0 )
            {
              v41 = (v40 & 0x40000000) != 0 ? *(_DWORD *)(v13 + 168) & 0x1F4 | 8 : *(_DWORD *)(v13 + 168) & 0x1FC;
              if ( v41 )
                NtfsReportDirNotify(
                  (__int64)a1,
                  *(_QWORD *)(v14 + 72),
                  *(_QWORD *)(v13 + 88),
                  (unsigned __int16 *)(v14 + 16),
                  *(unsigned __int16 *)(v14 + 32),
                  0LL,
                  v41,
                  3,
                  *(_QWORD *)(v61 + 168));
            }
          }
          if ( *(_WORD *)(v13 + 174) <= 1u )
            *(_DWORD *)(v13 + 168) &= 0x2FFFFE03u;
          NtfsUpdateLcbDuplicateInfo(v13, v68);
        }
      }
      v42 = v58;
      if ( v55 && (*(_DWORD *)(v14 + 4) & 0x10000) != 0 )
      {
        if ( v58 < 0 )
          goto LABEL_156;
        NtfsCheckpointCurrentTransaction((__int64)a1);
        NtfsReleaseAllResources((__int64)a1);
        v55 = 0;
        v56 = 0;
        if ( !v61 )
        {
          v43 = *(_QWORD *)(v14 + 72);
          if ( v43 )
            v61 = *(_QWORD *)(v43 + 24);
        }
        v27 = v62;
        v58 = NtfsFlushBootCritical(a1, v62, v61);
        v13 = v63;
        v39 = 0;
        v42 = v58;
      }
      if ( v42 >= 0 )
      {
        NtfsCleanupTransaction((__int64)a1, v42, 0);
        NtfsCheckpointCurrentTransaction((__int64)a1);
        if ( v39 )
        {
          NtfsReleasePagingResourcePriv(v44, v13);
          if ( a1 )
          {
            v45 = 0;
            v65 = 0;
            while ( v45 < 2 )
            {
              if ( *(_QWORD *)&a1[2 * v45 + 10] == v13 )
                *(_QWORD *)&a1[2 * v45 + 10] = 0LL;
              v65 = ++v45;
            }
          }
          v55 = 0;
        }
        else if ( v54 )
        {
          NtfsReleasePagingResourcePriv(v44, (__int64)v27);
          v54 = 0;
        }
        if ( v56 )
        {
          NtfsReleaseFcb((__int64)a1, *((_QWORD *)v27 + 21));
          v56 = 0;
        }
      }
      goto LABEL_156;
    }
    NtfsAcquireExclusiveFcb((__int64)a1, v13, (__int64)v62, 1);
    v56 = 1;
LABEL_156:
    v25 = v72;
    goto LABEL_157;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v24 = 1114964;
    goto LABEL_54;
  }
LABEL_55:
  v58 = -1073741202;
  v26 = v64;
LABEL_159:
  if ( NtfsDebugDiskFlush )
    RtlInitUnicodeString(&DestinationString, L"<unavailable>");
  if ( v57 )
    ExReleaseResourceLite((PERESOURCE)(v72 + 2176));
  if ( v54 )
    NtfsReleasePagingResourcePriv(v23, (__int64)v62);
  if ( v55 )
  {
    v46 = v63;
    NtfsReleasePagingResourcePriv(v23, v63);
    if ( a1 )
    {
      v47 = a1 + 10;
      v48 = 2LL;
      do
      {
        if ( *v47 == v46 )
          *v47 = 0LL;
        ++v47;
        --v48;
      }
      while ( v48 );
    }
  }
  if ( v56 )
    NtfsReleaseFcb((__int64)a1, *((_QWORD *)v62 + 21));
  if ( (unsigned __int8)(*(_BYTE *)(v26 + 1) - 2) <= 1u )
  {
    v7 = v58;
    if ( (_BYTE)NtfsStatusDebugFlags && v58 )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v58, 1115679);
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v58, a2 != 0, v58 >= 0);
  }
  else
  {
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 1u, 1);
    v49 = *(_QWORD *)(a2 + 184);
    *(_OWORD *)(v49 - 72) = *(_OWORD *)v26;
    *(_OWORD *)(v49 - 56) = *(_OWORD *)(v26 + 16);
    *(_OWORD *)(v49 - 40) = *(_OWORD *)(v26 + 32);
    *(_OWORD *)(v49 - 24) = *(_OWORD *)(v26 + 48);
    *(_QWORD *)(v49 - 8) = *(_QWORD *)(v26 + 64);
    v50 = ExAllocateFromNPagedLookasideList(&NtfsDiskFlushContextLookasideList);
    v51 = v50;
    if ( v50 )
    {
      memset(v50, 0, 0x40uLL);
      v51[8] = v60;
      if ( v59 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v72 + 264), 1u);
        *((_QWORD *)v51 + 2) = v72;
        *((_QWORD *)v51 + 3) = v70[0];
      }
      v52 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v52 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v52 - 8) = v51;
      *(_BYTE *)(v52 - 69) = -32;
    }
    else
    {
      v53 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(v53 - 16) = NtfsFlushCompletionRoutine;
      *(_QWORD *)(v53 - 8) = v60;
      *(_BYTE *)(v53 - 69) = -32;
    }
    v7 = IofCallDriver(*(PDEVICE_OBJECT *)(v72 + 208), (PIRP)a2);
    if ( v7 == -1073741808 )
      return (unsigned __int32)v58;
  }
  return v7;
}
