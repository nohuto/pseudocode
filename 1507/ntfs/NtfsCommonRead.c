/*
 * XREFs of NtfsCommonRead @ 0x1C00079E0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsFreeIoContext @ 0x1C0004AF8 (NtfsFreeIoContext.c)
 *     NtfsCachedRead @ 0x1C000736C (NtfsCachedRead.c)
 *     NtfsTelemetryCollectPerfData @ 0x1C0009B70 (NtfsTelemetryCollectPerfData.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001ADB0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001ADE0 (NtfsUnlockFsRtlHeader.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C001DF00 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F854 (NtfsNonCachedResidentRead.c)
 *     NtfsSetIoContextAsync @ 0x1C00200F8 (NtfsSetIoContextAsync.c)
 *     NtfsFillIrpBuffer @ 0x1C0020304 (NtfsFillIrpBuffer.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     NtfsCompleteReadRequest @ 0x1C00216A0 (NtfsCompleteReadRequest.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00252EC (TxfProcessTxfFcbCleanupListInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0034A5C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C00356F0 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsDetermineTransactionType @ 0x1C003B734 (NtfsDetermineTransactionType.c)
 *     NtfsHeatLogIo @ 0x1C003B910 (NtfsHeatLogIo.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C003B9C4 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01045EC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsOnDiskFull @ 0x1C015B68C (NtfsOnDiskFull.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 *     TxfReadVersion @ 0x1C01C5CEC (TxfReadVersion.c)
 */

__int64 __fastcall NtfsCommonRead(void **Context, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v7; // r8
  _FILE_OBJECT *v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // eax
  int v12; // ecx
  char v13; // r9
  char v14; // r14
  int v15; // ecx
  LARGE_INTEGER v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rax
  int v19; // r15d
  unsigned int v20; // eax
  ULONG CurrentProcessorNumber; // eax
  unsigned __int64 v22; // r15
  PSLIST_ENTRY v23; // rax
  __int64 v24; // r9
  char v25; // r15
  bool v26; // dl
  ULONG v27; // eax
  __int64 v28; // rax
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  __int16 v31; // r15
  char v32; // al
  bool v33; // di
  BOOLEAN v34; // dl
  __int64 v35; // rax
  __int64 v36; // rcx
  BOOLEAN v37; // al
  int v38; // edx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  __int16 v44; // ax
  char v45; // al
  char v46; // di
  char i; // si
  int v48; // esi
  __int64 v49; // rcx
  signed __int64 v50; // rsi
  signed __int64 QuadPart; // rdi
  __int64 v52; // r12
  __int64 v53; // r15
  size_t v54; // rdx
  FILE_LOCK *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  BOOLEAN v58; // al
  unsigned __int8 v59; // al
  LARGE_INTEGER v60; // rcx
  __int64 v61; // rdx
  unsigned __int8 v62; // al
  __int64 v63; // rsi
  char v64; // dl
  int v65; // ecx
  ULONG v66; // r12d
  ULONG v67; // r10d
  ULONG v68; // ecx
  int LowPart; // r8d
  NTSTATUS v70; // eax
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // r14
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v75; // rax
  __int64 v76; // rax
  char v77; // cl
  __int64 v78; // rcx
  __int64 v79; // rax
  struct _ERESOURCE *v80; // rcx
  char v82; // al
  unsigned int v83; // esi
  size_t v84; // rcx
  char v85; // al
  struct _ERESOURCE *v86; // rcx
  bool v87; // zf
  PIRP TopLevelIrp; // rax
  __int64 v89; // rcx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // rcx
  __int64 v93; // rcx
  struct _ERESOURCE *v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // r8
  struct _ERESOURCE *v98; // rcx
  signed __int64 v99; // rcx
  int v100; // eax
  NTSTATUS v101; // ebx
  NTSTATUS v102; // eax
  __int64 v103; // rcx
  NTSTATUS v104; // r14d
  __int64 v105; // rdi
  bool v106; // sf
  int v107; // r15d
  PIRP v108; // rsi
  int *v109; // rax
  void *v110; // rcx
  bool v111; // sf
  __int64 v112; // rcx
  __int64 v113; // r8
  bool v114; // r12
  void *v115; // rcx
  _QWORD *v116; // r15
  _QWORD *v117; // rbx
  __int64 v118; // rcx
  __int64 v119; // rbx
  __int64 v120; // rax
  __int64 v122; // rax
  struct _ERESOURCE *v123; // rcx
  unsigned int v124; // esi
  __int64 v125; // r8
  NTSTATUS v126; // eax
  unsigned __int32 v127; // r15d
  _QWORD *v128; // rcx
  __int64 v129; // rdi
  __int64 v130; // rax
  __int64 v131; // r8
  int v132; // eax
  unsigned int v133; // ebx
  _QWORD *v134; // rcx
  signed __int32 v135[8]; // [rsp+0h] [rbp-198h] BYREF
  POPLOCK_FS_PREPOST_IRP PostIrpRoutine; // [rsp+20h] [rbp-178h]
  int v137; // [rsp+50h] [rbp-148h] BYREF
  unsigned __int8 v138; // [rsp+54h] [rbp-144h]
  char v139; // [rsp+55h] [rbp-143h]
  NTSTATUS Exception; // [rsp+58h] [rbp-140h]
  ULONG v141; // [rsp+5Ch] [rbp-13Ch]
  int v142; // [rsp+60h] [rbp-138h]
  bool v143; // [rsp+64h] [rbp-134h]
  size_t Size; // [rsp+68h] [rbp-130h]
  int v145[2]; // [rsp+70h] [rbp-128h]
  BOOLEAN v146; // [rsp+78h] [rbp-120h]
  ULONG v147; // [rsp+7Ch] [rbp-11Ch]
  ULONG v148; // [rsp+80h] [rbp-118h]
  int v149[2]; // [rsp+88h] [rbp-110h]
  LARGE_INTEGER v150; // [rsp+90h] [rbp-108h] BYREF
  __int64 v151; // [rsp+98h] [rbp-100h]
  int v152[2]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v153; // [rsp+B0h] [rbp-E8h]
  int v154; // [rsp+B8h] [rbp-E0h]
  _FILE_OBJECT *v155; // [rsp+C0h] [rbp-D8h]
  __int64 v156; // [rsp+C8h] [rbp-D0h]
  __int64 v157; // [rsp+D0h] [rbp-C8h]
  __int64 v158; // [rsp+D8h] [rbp-C0h]
  __int64 v159; // [rsp+E0h] [rbp-B8h]
  __int64 v160; // [rsp+E8h] [rbp-B0h]
  _QWORD v161[4]; // [rsp+F0h] [rbp-A8h] BYREF
  _DWORD v162[34]; // [rsp+110h] [rbp-88h] BYREF
  int *v163; // [rsp+1A0h] [rbp+8h]
  PIRP Irp; // [rsp+1A8h] [rbp+10h]
  char v165; // [rsp+1B0h] [rbp+18h]
  __int64 v166; // [rsp+1B8h] [rbp+20h]
  int v167; // [rsp+1B8h] [rbp+20h]
  char v168; // [rsp+1B8h] [rbp+20h]
  int v169; // [rsp+1B8h] [rbp+20h]

  Irp = (PIRP)a2;
  v163 = (int *)Context;
  v4 = 0LL;
  v5 = 0LL;
  v159 = 0LL;
  v6 = 0LL;
  v157 = 0LL;
  *(_QWORD *)v152 = 0LL;
  v162[0] = 0;
  memset(&v162[2], 0, 0x48uLL);
  v137 = 0;
  v7 = *(_QWORD *)(a2 + 184);
  v158 = v7;
  v8 = *(_FILE_OBJECT **)(v7 + 48);
  v155 = v8;
  v9 = *((_QWORD *)v8 + 3);
  *(_QWORD *)v149 = v9;
  if ( v9 )
  {
    v5 = *(_QWORD *)(v9 + 176);
    v159 = v5;
    v10 = *((_QWORD *)v8 + 4);
    v160 = v10;
    v6 = *(_QWORD *)(v9 + 168);
    v157 = v6;
    v11 = *(_DWORD *)(v5 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((_DWORD)Context, -1073741202, 0, 0, 0LL);
      __debugbreak();
    }
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v160 = 0LL;
    v12 = 1;
  }
  LODWORD(Size) = v12;
  if ( (*(_DWORD *)(v9 + 496) & 0x1000000) != 0 )
  {
    v124 = -1073741816;
    NtfsCompleteReadRequest(Context, a2, 3221225480LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v125 = 1835585LL;
LABEL_610:
      NtfsStatusTraceAndDebugInternal(0LL, v124, v125);
    }
    return v124;
  }
  if ( (*(_DWORD *)(v5 + 4) & 1) == 0 && v12 != 4 )
  {
    v124 = -1073741202;
    NtfsCompleteReadRequest(Context, a2, 3221226094LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v125 = 1835598LL;
      goto LABEL_610;
    }
    return v124;
  }
  v13 = (_BYTE)Context[1] & 1;
  v165 = v13;
  v139 = v13;
  v15 = *(_DWORD *)(a2 + 16);
  v14 = (v15 & 2) != 0;
  LOBYTE(v15) = v15 & 1;
  v142 = v15;
  v138 = v15;
  v143 = (*((_BYTE *)v155 + 80) & 2) != 0;
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 && !v14 )
  {
    v124 = -1073741811;
    NtfsCompleteReadRequest(Context, Irp, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v125 = 1835623LL;
      goto LABEL_610;
    }
    return v124;
  }
  v16 = *(LARGE_INTEGER *)(v7 + 24);
  *(LARGE_INTEGER *)v145 = v16;
  v150 = v16;
  v17 = *(unsigned int *)(v7 + 8);
  v141 = v17;
  v148 = v17;
  if ( (_BYTE)v15 && ((*(_DWORD *)(*(_QWORD *)(v6 + 88) + 348LL) - 1) & ((unsigned int)v17 | v16.LowPart)) != 0 )
    BYTE1(v137) = 2;
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x80u) != 0 )
  {
    *((_DWORD *)Context + 3) |= 0x40u;
    *((_DWORD *)Context + 105) = *(_DWORD *)(v10 + 120);
  }
  v151 = v17;
  if ( 0x7FFFFFFFFFFFFFFFLL - v16.QuadPart < v17 )
  {
    v124 = -1073741811;
    NtfsCompleteReadRequest(Context, Irp, 3221225485LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v125 = 1835684LL;
      goto LABEL_610;
    }
    return v124;
  }
  v156 = v17 + v16.QuadPart;
  v147 = v17;
  if ( !(_DWORD)v17 )
  {
    NtfsCompleteReadRequest(Context, Irp, 0LL);
    return 0LL;
  }
  if ( !v13
    && v14
    && ((*(_DWORD *)(v9 + 496) & 8) != 0
     || *(_DWORD *)(v9 + 436)
     || *(_QWORD *)(v9 + 488) && *(int *)(v9 + 184) >= 0
     || (*((_DWORD *)Context[13] + 2) & 0x40) != 0)
    || (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
  {
    v165 = 1;
    v139 = 1;
    *((_DWORD *)Context + 2) |= 1u;
  }
  v18 = *(_QWORD *)(v9 + 512);
  if ( v18 )
  {
    if ( *(_DWORD *)(v18 + 4) == 128 )
    {
      v126 = NtfsDetermineTransactionType((_DWORD)Context, (_DWORD)v155, v9, v10, v14, (__int64)v152, (__int64)&v137);
      v127 = v126;
      Exception = v126;
      if ( v126 < 0 )
      {
        NtfsCompleteReadRequest(Context, Irp, (unsigned int)v126);
        return v127;
      }
    }
  }
  v19 = (_DWORD)Context[1] & 1;
  if ( ((_DWORD)Context[1] & 0x80000010) != 0 )
  {
    v128 = (char *)Context[21] + 32;
    if ( *v128 )
      NtfsCleanupAlignedMdlContext(v128);
  }
  if ( !Context[21] || ((_DWORD)Context[1] & 0x10) == 0 )
  {
    if ( v19 && v14 )
    {
      Context[21] = v162;
      v20 = (_DWORD)Context[1] & 0x7FFFFFEF | 0x80000000;
    }
    else
    {
      v166 = NtfsIoContextLookasideList;
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      if ( CurrentProcessorNumber >= NtfsNumberProcessors )
        CurrentProcessorNumber %= (unsigned int)NtfsNumberProcessors;
      v153 = CurrentProcessorNumber;
      v22 = v166 + ((unsigned __int64)CurrentProcessorNumber << 7);
      ++*(_DWORD *)(v22 + 20);
      v23 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v22);
      if ( v23
        || (++*(_DWORD *)(v22 + 24),
            (v23 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v22 + 48))(
                                   *(unsigned int *)(v22 + 36),
                                   *(unsigned int *)(v22 + 44),
                                   *(unsigned int *)(v22 + 40))) != 0LL) )
      {
        v23->Next = (_SLIST_ENTRY *)v153;
        v23 = (PSLIST_ENTRY)((char *)v23 + 8);
      }
      Context[21] = v23;
      v20 = (_DWORD)Context[1] & 0x7FFFFFEF | 0x10;
    }
    *((_DWORD *)Context + 2) = v20;
  }
  memset(Context[21], 0, 0x50uLL);
  if ( ((_DWORD)Context[1] & 0x10) != 0 )
    *(_DWORD *)Context[21] |= 1u;
  if ( v14 )
    *(_DWORD *)Context[21] |= 2u;
  KeInitializeEvent((PRKEVENT)((char *)Context[21] + 8), NotificationEvent, 0);
  if ( *(_QWORD *)(v5 + 8408) )
  {
    *((LARGE_INTEGER *)Context[21] + 9) = KeQueryPerformanceCounter(0LL);
    v167 = 0;
    v25 = v165;
    v26 = !v14 && !(_BYTE)v142;
    HIBYTE(v167) = v165 & 1 | (2 * (v26 | (2 * (v14 & 1))));
    HIBYTE(v167) ^= (HIBYTE(v167) ^ (HIBYTE(v167) + 12)) & 0x1F;
    *(_DWORD *)Context[21] |= v167;
  }
  else
  {
    v25 = v165;
  }
  if ( (_DWORD)Size != 4 )
  {
    if ( v14 )
    {
      v27 = KeGetCurrentProcessorNumberEx(0LL);
      if ( NtfsNumberProcessors == 8 )
        v28 = v27 & 7;
      else
        v28 = v27 % NtfsNumberProcessors;
      v29 = (_QWORD *)(*(_QWORD *)(v5 + 816) + 576 * v28);
      v30 = v157;
      if ( (*(_DWORD *)(v157 + 4) & 0x100) != 0 )
      {
        v122 = v151;
        if ( v9 == *(_QWORD *)(v5 + 64) )
        {
          ++v29[52];
          v29[53] += v122;
        }
        else
        {
          ++v29[7];
          v29[8] += v122;
        }
        if ( v9 == *(_QWORD *)(v5 + 48) )
        {
          ++v29[14];
          v29[15] += v122;
        }
        else if ( v9 == *(_QWORD *)(v5 + 32) )
        {
          ++v29[28];
          v29[29] += v122;
        }
        else if ( v9 == *(_QWORD *)(v5 + 72) )
        {
          ++v29[32];
          v29[33] += v122;
        }
        else if ( v9 == *(_QWORD *)(v5 + 192) )
        {
          ++v29[40];
          v29[41] += v122;
        }
      }
      else if ( *(_DWORD *)(v9 + 240) == 128 )
      {
        ++v29[1];
        v29[2] += v151;
      }
      else
      {
        ++v29[48];
        v29[49] += v151;
      }
    }
    else
    {
      v30 = v157;
    }
    v31 = v142;
    if ( v14 || !(_BYTE)v142 )
      *(_DWORD *)(v9 + 208) = 0;
    if ( (_BYTE)v31 && *(_DWORD *)(v30 + 8) <= 3u )
    {
      if ( Context != Context[13] )
      {
        v42 = 255LL;
        v31 = 1794;
        LOBYTE(v5) = v137;
LABEL_88:
        if ( (*(_DWORD *)(v9 + 184) & 0x20) != 0 )
          goto LABEL_89;
        goto LABEL_371;
      }
      v9 = (__int64)v163;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v163, 3221225488LL, 1836350LL);
      TopLevelIrp = (PIRP)NtfsRaiseStatusInternal((_DWORD)v163, -1073741808, 0, 0, 1836350LL);
    }
    else
    {
      TopLevelIrp = IoGetTopLevelIrp();
      v161[1] = TopLevelIrp;
      if ( !*((_BYTE *)TopLevelIrp + 1)
        || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) != 0 )
      {
LABEL_301:
        if ( v14 )
        {
          if ( *(_QWORD *)(v9 + 16) && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL) & 0x100) != 0 )
            {
              if ( !NtfsAcquireResourceShared(v89, v9, 1u) )
                goto LABEL_360;
              LOBYTE(v5) = v137 | 8;
              LOBYTE(v137) = v137 | 8;
            }
            else
            {
              if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 7LL )
              {
                if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 64LL)) )
                {
                  v92 = 0LL;
                  v31 = 1794;
                  if ( *(_WORD *)v9 != 1794 )
                  {
                    if ( *(_QWORD *)(v9 + 16) )
                      v92 = *(_QWORD *)(v9 + 168);
                    goto LABEL_310;
                  }
LABEL_356:
                  v92 = v9;
LABEL_310:
                  if ( ExAcquireResourceSharedLite(*(PERESOURCE *)(v92 + 104), 1u) )
                  {
                    LOBYTE(v5) = v137 | 1;
                    LOBYTE(v137) = v137 | 1;
                    goto LABEL_82;
                  }
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v163, 3221225688LL, 1836277LL);
                  NtfsRaiseStatusInternal((_DWORD)v163, -1073741608, 0, 0, 1836277LL);
LABEL_360:
                  v9 = (__int64)v163;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v163, 3221225688LL, 1836286LL);
                  LOBYTE(v43) = NtfsRaiseStatusInternal((_DWORD)v163, -1073741608, 0, 0, 1836286LL);
                  goto LABEL_363;
                }
                goto LABEL_312;
              }
              LOBYTE(v91) = 1;
              if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(v90, v9, v91) )
              {
                v9 = (__int64)v163;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v163, 3221225688LL, 1836264LL);
                NtfsRaiseStatusInternal((_DWORD)v163, -1073741608, 0, 0, 1836264LL);
                goto LABEL_356;
              }
              LOBYTE(v5) = v137 | 1;
              LOBYTE(v137) = v137 | 1;
            }
LABEL_81:
            v31 = 1794;
LABEL_82:
            v42 = 255LL;
            goto LABEL_83;
          }
LABEL_312:
          LOBYTE(v5) = v137;
          goto LABEL_81;
        }
        v32 = *(_BYTE *)(v9 + 444);
        if ( v32 || (v137 & 0x100) != 0 )
          v32 = 1;
        v168 = v32;
        v33 = !(_BYTE)v31 || v32;
        v34 = v165 || !v143 && (_BYTE)v31 && IoGetIoPriorityHint(Irp) < IoPriorityNormal;
        v146 = v34;
        if ( v33 && !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 24LL)
          || (_BYTE)v31 && *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) && !*(_DWORD *)(v9 + 528)
          || (v35 = *(_QWORD *)(v9 + 512)) != 0 && (*(_DWORD *)(v35 + 24) & 0x1000) != 0
          || ((_BYTE)v31 && v168 || *(_QWORD *)v152) && !*(_QWORD *)(v9 + 264) )
        {
          v57 = 0LL;
          if ( *(_WORD *)v9 == 1794 )
          {
            v57 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v57 = *(_QWORD *)(v9 + 168);
          }
          v58 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v57 + 104), v34);
        }
        else
        {
          v36 = 0LL;
          if ( *(_WORD *)v9 == 1794 )
          {
            v36 = v9;
          }
          else if ( *(_QWORD *)(v9 + 16) )
          {
            v36 = *(_QWORD *)(v9 + 168);
          }
          v37 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v36 + 104), v34);
          v39 = v37;
          v154 = v37;
          if ( !v37
            || (!v33 || *(_QWORD *)(*(_QWORD *)(v9 + 272) + 24LL))
            && (!(_BYTE)v31 || !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) || *(_DWORD *)(v9 + 528))
            && ((v40 = *(_QWORD *)(v9 + 512)) == 0 || (*(_DWORD *)(v40 + 24) & 0x1000) == 0)
            && ((!(_BYTE)v31 || !v168) && !*(_QWORD *)v152 || *(_QWORD *)(v9 + 264)) )
          {
            LOBYTE(v5) = v137;
            goto LABEL_73;
          }
          NtfsReleasePagingResourcePriv(v39, v9);
          v58 = NtfsAcquirePagingResourceExclusive(v93, v9, v146);
        }
        LODWORD(v39) = v58;
        v154 = v58;
        LOBYTE(v5) = v137 | 2;
        LOBYTE(v137) = v137 | 2;
LABEL_73:
        if ( !(_DWORD)v39 )
        {
          v9 = (__int64)v163;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v163, 3221225688LL, 1836036LL);
          v76 = NtfsRaiseStatusInternal((_DWORD)v163, -1073741608, 0, 0, 1836036LL);
          goto LABEL_294;
        }
        LOBYTE(v5) = v5 | 1;
        LOBYTE(v137) = v5;
        if ( (unsigned __int8)*(_WORD *)(v9 + 444) && (*((_DWORD *)Context + 3) & 0x40) != 0 )
        {
          v9 = (__int64)v163;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v163, 3221226619LL, 1836053LL);
          NtfsRaiseStatusInternal((_DWORD)v163, -1073740677, 0, 0, 1836053LL);
        }
        else
        {
          if ( !(_BYTE)v31
            || !*(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL)
            || *(_DWORD *)(v9 + 528)
            || (unsigned __int8)*(_WORD *)(v9 + 444) )
          {
            goto LABEL_76;
          }
          if ( !*(_DWORD *)(v9 + 204) )
          {
            v85 = 1;
            goto LABEL_276;
          }
        }
        v85 = 0;
LABEL_276:
        Exception = NtfsCacheCoherencyFlush((_DWORD)Context, v38, v9, v145[0], v151, 0, v85);
        if ( Exception < 0 )
        {
          v9 = (unsigned int)Exception;
          LOBYTE(v5) = (_BYTE)v163;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v163, (unsigned int)Exception, 1836087LL);
          v41 = NtfsRaiseStatusInternal((_DWORD)v163, v9, 0, 0, 1836087LL);
LABEL_344:
          if ( (*(_DWORD *)(v41 + 24) & 0x1000) != 0 )
            TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(Context, v9, (unsigned __int8)v31);
LABEL_77:
          if ( v10 && (*(_DWORD *)(v10 + 4) & 0x8000) != 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v163, 3221225768LL, 1836130LL);
            NtfsRaiseStatusInternal((_DWORD)v163, -1073741528, 0, 0, 1836130LL);
          }
          else if ( (*(_DWORD *)(v9 + 496) & 0x1000000) == 0 )
          {
            if ( !(_BYTE)v31 )
              goto LABEL_81;
            LODWORD(v76) = *(unsigned __int8 *)(v9 + 444);
            v77 = BYTE1(v137);
            if ( !(_BYTE)v76 && (v137 & 0x100) == 0 )
              goto LABEL_81;
LABEL_294:
            LOBYTE(v76) = 0;
            v142 = v76;
            v138 = 0;
            *((_BYTE *)Context[21] + 3) |= 2u;
            if ( *(_QWORD *)(v9 + 264) )
              goto LABEL_295;
            goto LABEL_352;
          }
          v9 = (__int64)v163;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v163, 3221225480LL, 1836138LL);
          NtfsRaiseStatusInternal((_DWORD)v163, -1073741816, 0, 0, 1836138LL);
LABEL_352:
          NtfsLockFsRtlHeader(Context, v9);
          NtfsCreateInternalAttributeStream(Context, v9, 0LL, 0LL, 0LL, 0LL);
          NtfsUnlockFsRtlHeader(Context, v9);
          v77 = BYTE1(v137);
LABEL_295:
          if ( (v5 & 0x80u) == 0LL )
          {
            v31 = 1794;
            v87 = (v77 & 1) == 0;
            v42 = 255LL;
            if ( v87 )
              v155 = *(_FILE_OBJECT **)(v9 + 264);
LABEL_83:
            v43 = *(_DWORD *)(v9 + 496);
            if ( (v43 & 0x10000) == 0 )
            {
              if ( (v43 & 0x1000000) != 0 )
                LODWORD(v10) = -1073741816;
              else
                LODWORD(v10) = 0;
LABEL_86:
              Exception = v10;
              if ( (v43 & 0x40) != 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 1836328LL);
                Exception = -1073741533;
              }
              else if ( (int)v10 >= 0 )
              {
                goto LABEL_88;
              }
              v9 = (unsigned int)Exception;
              LOBYTE(v5) = (_BYTE)v163;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v163, (unsigned int)Exception, 1836336LL);
              NtfsRaiseStatusInternal((_DWORD)v163, v9, 0, 0, 1836336LL);
LABEL_371:
              if ( (v5 & 8) == 0 )
              {
                NtfsAcquireResourceShared(v42, v9, 1u);
                LOBYTE(v5) = v5 | 0xC;
                LOBYTE(v137) = v5;
              }
              NtfsUpdateScbFromAttribute(Context, v9, 0LL);
              if ( (v5 & 4) != 0 )
              {
                if ( v31 == *(_WORD *)v9 )
                  v94 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                else
                  v94 = *(struct _ERESOURCE **)(v9 + 8);
                ExReleaseResourceLite(v94);
                LOBYTE(v5) = v5 & 0xF3;
                LOBYTE(v137) = v5;
              }
              LOWORD(v42) = 255;
LABEL_89:
              if ( *(_DWORD *)(v9 + 240) == 128
                && ((v44 = v42 & *(_WORD *)(v9 + 444)) == 0 || v44 == 1 ? (v45 = 1) : (v45 = 0), !v45) )
              {
                v9 = (__int64)v163;
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(v163, 3221225659LL, 1836380LL);
                NtfsRaiseStatusInternal((_DWORD)v163, -1073741637, 0, 0, 1836380LL);
              }
              else
              {
                if ( (_DWORD)Size != 2 || v14 )
                  goto LABEL_95;
                if ( (v5 & 0x80u) != 0LL )
                {
LABEL_122:
                  v55 = *(FILE_LOCK **)(v9 + 544);
                  if ( v55 )
                  {
                    if ( !FsRtlCheckLockForReadAccess(v55, Irp) )
                    {
                      LODWORD(v10) = -1073741740;
                      if ( !(_BYTE)NtfsStatusDebugFlags )
                        goto LABEL_134;
                      v97 = 1836429LL;
                      goto LABEL_393;
                    }
                  }
LABEL_95:
                  v46 = (unsigned __int8)v5 >> 7;
                  if ( (v46 || (v137 & 0x100) != 0) && !v165 )
                  {
                    v139 = 1;
                    *((_DWORD *)Context + 2) |= 1u;
                    *((_BYTE *)Context[21] + 3) |= 1u;
                  }
                  v169 = *(_DWORD *)(v9 + 144);
                  _InterlockedOr(v135, 0);
                  for ( i = v169; ; i = 1 )
                  {
                    v48 = i & 1;
                    if ( v48 )
                    {
                      FsRtlAcquireHeaderMutex(*(_QWORD *)v149 + 104LL);
                      _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
                    }
                    v49 = *(_QWORD *)v149;
                    v153 = *(_QWORD *)(*(_QWORD *)v149 + 40LL);
                    v151 = *(_QWORD *)(*(_QWORD *)v149 + 32LL);
                    if ( v46 )
                    {
                      v49 = *(_QWORD *)(*(_QWORD *)v152 + 264LL);
                      v151 = *(_QWORD *)(v49 + 8);
                      v153 = *(_QWORD *)(v49 + 16);
                    }
                    if ( v48 )
                      break;
                    _InterlockedOr(v135, 0);
                    if ( v169 == *(_DWORD *)(v9 + 144) )
                    {
                      v9 = *(_QWORD *)v149;
                      goto LABEL_105;
                    }
                    v169 = 1;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
                  v9 = *(_QWORD *)v149;
                  FsRtlReleaseHeaderMutex(*(_QWORD *)v149 + 104LL);
LABEL_105:
                  if ( v14 )
                  {
                    if ( *(_DWORD *)(v9 + 240) == 128
                      && *(_BYTE *)(v9 + 444) != 0
                      && (*(_BYTE *)(v9 + 184) & 8) == 0
                      && !v46 )
                    {
                      v50 = -*(_DWORD *)(v9 + 436) & (unsigned __int64)(v151 + *(_DWORD *)(v9 + 436) - 1);
                      v151 = v50;
                    }
                    else
                    {
                      v50 = v151;
                    }
                    QuadPart = v150.QuadPart;
                    if ( (*(_DWORD *)(v9 + 496) & 1) != 0 )
                    {
                      QuadPart = *(_QWORD *)(v159 + 1960) + v150.QuadPart;
                      v150.QuadPart = QuadPart;
                      v141 = v147;
                      v52 = QuadPart + v147;
                      v156 = v52;
                    }
                    else
                    {
                      v52 = v156;
                      v141 = v147;
                    }
                    *(_QWORD *)v145 = QuadPart;
                    v53 = (__int64)v163;
                    if ( *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
                      v163[2] |= 0x800u;
                  }
                  else
                  {
                    v53 = (__int64)v163;
                    QuadPart = v150.QuadPart;
                    *(LARGE_INTEGER *)v145 = v150;
                    v52 = v156;
                    v141 = v147;
                    v50 = v151;
                  }
                  if ( QuadPart < v50 )
                  {
                    if ( v52 > v50 )
                    {
                      v56 = *(_QWORD *)(v9 + 512);
                      if ( v56 && (*(_DWORD *)(v56 + 24) & 0x40) != 0 && v14 )
                      {
                        LOBYTE(PostIrpRoutine) = 0;
                        NtfsFillIrpBuffer(
                          v53,
                          Irp,
                          (unsigned int)(v52 - v50),
                          (unsigned int)(v50 - QuadPart),
                          (_DWORD)PostIrpRoutine);
                      }
                      v54 = v50 - QuadPart;
                      v148 = v50 - QuadPart;
                      v52 = QuadPart + (unsigned int)(v50 - QuadPart);
                      v156 = v52;
                      v141 = v50 - QuadPart;
                      v147 = v50 - QuadPart;
                    }
                    else
                    {
                      v54 = v148;
                    }
                    Size = v54;
                    LOBYTE(v49) = (*(_DWORD *)(v9 + 496) & 0x4000) == 0;
                    if ( ((unsigned __int8)v49 & ((*(_BYTE *)(v9 + 184) & 8) == 0)) != 0 )
                    {
                      LOBYTE(v5) = v137;
                      v62 = v138;
                      v142 = v138;
                    }
                    else
                    {
                      v142 = v138;
                      LOBYTE(v5) = v137;
                      if ( v138 )
                      {
                        if ( (v137 & 8) == 0 )
                        {
                          NtfsAcquireResourceShared(v49, v9, 1u);
                          LOBYTE(v5) = v5 | 0xC;
                          LOBYTE(v137) = v5;
                        }
                        if ( (*(_DWORD *)(v9 + 184) & 8) != 0 )
                        {
                          if ( (v5 & 0x80u) == 0LL || *(_QWORD *)(v9 + 32) >= v50 )
                          {
                            *(_QWORD *)(*(_QWORD *)(v53 + 168) + 72LL) = 6LL;
                            LODWORD(v78) = Size;
                            if ( (unsigned int)Size >= (__int64)(*(_QWORD *)(v9 + 32) - *(_QWORD *)v145) )
                              v78 = *(_QWORD *)(v9 + 32) - *(_QWORD *)v145;
                            LODWORD(PostIrpRoutine) = v78;
                            NtfsNonCachedResidentRead(v53, (int)Irp, v9, v145[0], (size_t)PostIrpRoutine);
                          }
                          LODWORD(v10) = 0;
                          Exception = 0;
                          goto LABEL_180;
                        }
                        if ( (v5 & 4) != 0 )
                        {
                          if ( *(_WORD *)v9 == 1794 )
                            v98 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                          else
                            v98 = *(struct _ERESOURCE **)(v9 + 8);
                          ExReleaseResourceLite(v98);
                          LOBYTE(v5) = v5 & 0xF3;
                          LOBYTE(v137) = v5;
                        }
                        LODWORD(v54) = Size;
                      }
                      v62 = v142;
                    }
                    if ( !v62 )
                    {
                      LODWORD(v10) = NtfsCachedRead(
                                       v53,
                                       v155,
                                       (__int64)Irp,
                                       v9,
                                       *(LARGE_INTEGER *)v145,
                                       v54,
                                       &v137,
                                       *(__int64 *)v152,
                                       v160);
                      Exception = v10;
                      if ( (_DWORD)v10 == 259 )
                      {
                        Irp = 0LL;
                        v53 = 0LL;
                        v163 = 0LL;
                      }
                      LOBYTE(v5) = v137;
                      goto LABEL_180;
                    }
                    if ( (v5 & 0x80u) == 0LL
                      && (*(_BYTE *)(v9 + 4) & 0x20) != 0
                      && *(_BYTE *)(v9 + 444)
                      && !(unsigned __int8)NtfsReserveClusters(v53, v9, 0) )
                    {
                      v9 = (__int64)v163;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(v163, 3221225599LL, 1836719LL);
                      NtfsRaiseStatusInternal((_DWORD)v163, -1073741697, 0, 0, 1836719LL);
                    }
                    else if ( !*(_QWORD *)(v9 + 488) )
                    {
                      goto LABEL_141;
                    }
                    if ( *(int *)(v9 + 184) >= 0 && !v139 && qword_1C0070FF0 && *(_DWORD *)(v9 + 240) == 128 )
                    {
                      v139 = 1;
                      *(_DWORD *)(v53 + 8) |= 1u;
                      *(_BYTE *)(*(_QWORD *)(v53 + 168) + 3LL) |= 1u;
                    }
LABEL_141:
                    if ( (v5 & 0x80u) == 0LL
                      && (*(_DWORD *)(v9 + 496) & 0x40000) == 0
                      && *(_BYTE *)(v9 + 444)
                      && *(_DWORD *)(v9 + 240) == 128 )
                    {
                      if ( (v5 & 8) == 0 )
                      {
                        NtfsAcquireResourceShared(v49, v9, 1u);
                        LOBYTE(v5) = v5 | 0xC;
                        LOBYTE(v137) = v5;
                      }
                      v79 = *(_QWORD *)(v9 + 448);
                      if ( v52 > v79 )
                      {
                        v49 = *(_QWORD *)v145;
                        if ( v79 <= *(__int64 *)v145 )
                        {
LABEL_225:
                          LODWORD(v52) = Size;
LABEL_226:
                          LOBYTE(PostIrpRoutine) = 0;
                          NtfsFillIrpBuffer(v53, Irp, (unsigned int)v52, 0LL, (_DWORD)PostIrpRoutine);
                          *(_QWORD *)(*(_QWORD *)(v53 + 168) + 72LL) = 1LL;
                          *((_QWORD *)Irp + 7) = (unsigned int)v52;
                          LODWORD(v10) = 0;
                          Exception = 0;
                          goto LABEL_180;
                        }
                        Size = v79 - *(_QWORD *)v145;
                        v148 = v79 - v145[0];
                        if ( !v139 )
                        {
                          v139 = 1;
                          *(_DWORD *)(v53 + 8) |= 1u;
                        }
                      }
                      if ( (v5 & 4) != 0 )
                      {
                        if ( *(_WORD *)v9 == 1794 )
                          v80 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                        else
                          v80 = *(struct _ERESOURCE **)(v9 + 8);
                        ExReleaseResourceLite(v80);
                        LOBYTE(v5) = v5 & 0xF3;
                        LOBYTE(v137) = v5;
                      }
                    }
                    v63 = v153;
                    if ( v52 <= v153 )
                      goto LABEL_145;
                    if ( (v5 & 0x80u) == 0LL && *(_BYTE *)(v9 + 444) )
                    {
                      if ( (v5 & 8) == 0 )
                      {
                        NtfsAcquireResourceShared(v49, v9, 1u);
                        LOBYTE(v5) = v5 | 0xC;
                        LOBYTE(v137) = v5;
                      }
                      if ( v63 < *(_QWORD *)(v9 + 448) )
                      {
                        v63 = *(_QWORD *)(v9 + 448);
                        v153 = v63;
                      }
                    }
                    if ( v52 > v63 )
                    {
                      if ( *(__int64 *)v145 >= v63 )
                      {
                        if ( (v5 & 0x80u) != 0LL || !v14 || (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
                          goto LABEL_225;
                        LODWORD(v52) = Size;
                        if ( (*(_WORD *)(v9 + 444) & 0x80FF) != 0x8000 )
                          goto LABEL_226;
                        goto LABEL_421;
                      }
                      v83 = v63 - v145[0];
                      v84 = Size;
                      if ( (unsigned int)Size >= v83 )
                        v84 = v83;
                      Size = v84;
                      v148 = v84;
                      if ( !v139 )
                      {
                        v139 = 1;
                        *(_DWORD *)(v53 + 8) |= 1u;
                      }
                      if ( (v5 & 0x80u) == 0LL
                        && v14
                        && (*(_BYTE *)(v9 + 4) & 0x20) != 0
                        && (*(_WORD *)(v9 + 444) & 0x80FF) == 0x8000
                        && !(unsigned __int8)NtfsReserveClusters(v53, v9, 0) )
                      {
                        v9 = (__int64)v163;
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v163, 3221225599LL, 1836965LL);
                        NtfsRaiseStatusInternal((_DWORD)v163, -1073741697, 0, 0, 1836965LL);
LABEL_421:
                        if ( (unsigned __int8)NtfsReserveClusters(v53, v9, 0) )
                          goto LABEL_226;
                        v9 = (__int64)v163;
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(v163, 3221225599LL, 1836989LL);
                        NtfsRaiseStatusInternal((_DWORD)v163, -1073741697, 0, 0, 1836989LL);
                        goto LABEL_425;
                      }
                    }
                    if ( (v5 & 4) == 0 )
                      goto LABEL_145;
                    if ( *(_WORD *)v9 != 1794 )
                    {
                      v86 = *(struct _ERESOURCE **)(v9 + 8);
LABEL_289:
                      ExReleaseResourceLite(v86);
                      LOBYTE(v5) = v5 & 0xF3;
                      LOBYTE(v137) = v5;
LABEL_145:
                      v64 = (unsigned __int8)v5 >> 7;
                      if ( (v5 & 0x80u) != 0LL )
                      {
                        v99 = *(_QWORD *)(v9 + 40);
                        if ( *(__int64 *)v145 < v99 )
                        {
                          v66 = Size;
                          if ( *(_QWORD *)v145 + (unsigned int)Size > v99 )
                            v66 = v99 - v145[0];
                        }
                        else
                        {
                          v66 = 0;
                        }
                        v65 = *(_DWORD *)(*(_QWORD *)(v53 + 64) + 348LL);
                        if ( ((v65 - 1) & v145[0]) != 0 )
                        {
LABEL_148:
                          if ( !v66 )
                          {
LABEL_158:
                            LODWORD(v10) = *((_DWORD *)Irp + 12);
                            Exception = v10;
                            if ( (int)v10 < 0 )
                            {
                              *(_DWORD *)(v53 + 16) = v10;
                              v101 = Exception;
                              if ( (_BYTE)NtfsStatusDebugFlags )
                                NtfsStatusTraceAndDebugInternal(v163, (unsigned int)Exception, 1837318LL);
                              v102 = FsRtlNormalizeNtstatus(v101, -1073741591);
                              ExRaiseStatus(v102);
                            }
                            v61 = v141;
                            *((_QWORD *)Irp + 7) = v141;
                            if ( (unsigned int)v61 <= (unsigned int)Size )
                              goto LABEL_160;
                            LOBYTE(PostIrpRoutine) = 0;
                            NtfsFillIrpBuffer(
                              v53,
                              Irp,
                              (unsigned int)(v61 - Size),
                              (unsigned int)Size,
                              (_DWORD)PostIrpRoutine);
LABEL_180:
                            v61 = v141;
LABEL_160:
                            v60 = *(LARGE_INTEGER *)v145;
                            v59 = v142;
LABEL_161:
                            if ( Irp )
                            {
                              if ( (int)v10 >= 0 && (v5 & 0x80u) != 0LL && (v5 & 0x20) == 0 )
                              {
                                TxfReadVersion(v53, (_DWORD)Irp, (_DWORD)v155, v152[0], (__int64)&v150, v61, v59);
                                LODWORD(v10) = *((_DWORD *)Irp + 12);
                                Exception = v10;
                                v60 = v150;
                              }
                              if ( !v14 )
                              {
                                if ( v143 )
                                {
                                  v71 = (v10 & 0xC0000000) == 0xC0000000 ? 0LL : *((_QWORD *)Irp + 7);
                                  v72 = v158;
                                  *(_QWORD *)(*(_QWORD *)(v158 + 48) + 104LL) = v71 + v60.QuadPart;
                                }
                                else
                                {
                                  v72 = v158;
                                }
                                if ( (int)v10 >= 0 )
                                  *(_DWORD *)(*(_QWORD *)(v72 + 48) + 80LL) |= 0x80000u;
                              }
                              v73 = *(_QWORD *)(v53 + 104);
                              if ( v53 != v73 && *(_BYTE *)(v53 + 24) == 3 )
                                v73 = v53;
                              v61 = *(unsigned int *)(v73 + 16);
                              if ( (int)v61 < 0 )
                              {
                                NtfsRaiseStatusInternal(v53, v61, 0, 0, 0LL);
                                __debugbreak();
                              }
                              if ( (int)v10 < 0 && *(_DWORD *)(v73 + 20) )
                              {
                                NtfsRaiseStatusInternal(v53, v10, 0, 0, 0LL);
                                __debugbreak();
                              }
                              if ( *(_DWORD *)(v53 + 216) || *(_DWORD *)(v53 + 220) )
                              {
                                NtfsWriteUsnJournalChanges(v53);
                                NtfsCommitCurrentTransaction(v53);
                                v61 = *(unsigned int *)(v73 + 16);
                                if ( (int)v61 < 0 )
                                  NtfsRaiseStatusInternal(v53, v61, 0, 0, 0LL);
                              }
                            }
LABEL_456:
                            if ( (v5 & 0x80u) != 0LL )
                            {
                              _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)v152 + 16LL)
                                                                              + 44LL));
                              v9 = *(_QWORD *)v149;
                              LOBYTE(v5) = v137;
                            }
                            if ( (v5 & 0x10) != 0 )
                              TxfDereferenceTxfVscb(v152[0]);
                            if ( (v5 & 1) != 0 )
                            {
                              if ( *(_WORD *)v9 == 1794 )
                                v103 = v9;
                              else
                                v103 = *(_QWORD *)(v9 + 168);
                              ExReleaseResourceLite(*(PERESOURCE *)(v103 + 104));
                            }
                            if ( (v5 & 8) != 0 )
                            {
                              if ( *(_WORD *)v9 == 1794 )
                                v123 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                              else
                                v123 = *(struct _ERESOURCE **)(v9 + 8);
                              ExReleaseResourceLite(v123);
                            }
                            v104 = Exception;
                            v105 = (__int64)v163;
                            if ( (_BYTE)NtfsStatusDebugFlags )
                            {
                              v106 = Exception < 0;
                              if ( !Exception )
                              {
LABEL_467:
                                v107 = !v106;
                                v108 = Irp;
                                if ( !v163 )
                                {
LABEL_498:
                                  if ( v108 )
                                  {
                                    v119 = *((_QWORD *)v108 + 23);
                                    v120 = *(_QWORD *)(v119 + 48);
                                    if ( v120 )
                                      v4 = *(_QWORD *)(v120 + 24);
                                    *((_DWORD *)v108 + 12) = v104;
                                    if ( v104 == -1073741670
                                      && (unsigned __int8)(*(_BYTE *)v119 - 3) <= 1u
                                      && v4
                                      && (*(_DWORD *)(*(_QWORD *)(v4 + 168) + 4LL) & 4) != 0
                                      && IoIsOperationSynchronous(v108) )
                                    {
                                      ++NtfsFailedPagingFileOps;
                                    }
                                    if ( v104 == -1073741670 && *(_BYTE *)v119 == 3 && (*((_DWORD *)v108 + 4) & 2) != 0 )
                                      ++NtfsFailedPagingReads;
                                    IofCompleteRequest(v108, 1);
                                  }
                                  return (unsigned int)v104;
                                }
                                if ( Irp && v104 == -1073741697 )
                                  NtfsOnDiskFull(v163, v61);
                                if ( v163[5] )
                                  NtfsCommitCurrentTransaction(v163);
                                v109 = (int *)*((_QWORD *)v163 + 13);
                                if ( v163 != v109 && v109[4] >= 0 && v104 < 0 && *((_BYTE *)v163 + 24) != 3 )
                                {
                                  v104 = Exception;
                                  if ( (_BYTE)NtfsStatusDebugFlags )
                                    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)Exception, 1642647LL);
                                  *(_DWORD *)(*((_QWORD *)v163 + 13) + 16LL) = v104;
                                  *(_DWORD *)(*((_QWORD *)v163 + 13) + 4LL) |= 0x8000000u;
                                  v108 = Irp;
                                  v105 = (__int64)v163;
                                }
                                v110 = *(void **)(v105 + 384);
                                if ( v110 )
                                {
                                  v111 = v104 < 0;
                                  if ( !v104 )
                                  {
LABEL_478:
                                    if ( !v111
                                      && (unsigned __int8)(*(_BYTE *)(v105 + 24) - 3) <= 1u
                                      && (*(_DWORD *)(v105 + 8) & 0x80000010) != 0 )
                                    {
                                      if ( v108 )
                                      {
                                        v112 = *(_QWORD *)(v105 + 64);
                                        if ( *(_QWORD *)(v112 + 8408) )
                                        {
                                          v113 = *(_QWORD *)(v105 + 168);
                                          if ( *(__int64 *)(v113 + 72) > 9 )
                                            NtfsTelemetryCollectPerfData(v112, v108, v113);
                                        }
                                      }
                                    }
                                    v114 = v107 != 0;
                                    if ( *(_QWORD *)(v105 + 376) )
                                      TxfProcessCancelList(v105, v107 == 0);
                                    v115 = *(void **)(v105 + 384);
                                    if ( v115 && !v107 )
                                    {
                                      TxfRestoreIsoSnapshots(v115);
                                      *(_QWORD *)(v105 + 384) = 0LL;
                                    }
                                    v116 = (_QWORD *)(v105 + 400);
                                    if ( *(_QWORD *)(v105 + 400) && (_QWORD *)*v116 != v116 )
                                      TxfProcessTxfFcbCleanupListInternal(v105, !v114, Irp != 0LL, 0LL);
                                    if ( !v114 || Irp )
                                    {
                                      if ( Irp )
                                      {
                                        v117 = (_QWORD *)*v116;
                                        if ( *v116 )
                                        {
                                          while ( v117 != v116 )
                                          {
                                            v134 = v117 - 7;
                                            v161[0] = v134;
                                            v117 = (_QWORD *)*v117;
                                            v61 = *((unsigned int *)v134 + 4);
                                            if ( (v134[2] & 0xF) == 5 )
                                            {
                                              *((_DWORD *)v134 + 4) = (unsigned __int8)v61;
                                              TxfRemoveTxfFcbCleanupStruct(v134, v161, 0LL);
                                            }
                                          }
                                        }
                                      }
                                      v118 = *(_QWORD *)(v105 + 384);
                                      if ( v118 )
                                      {
                                        TxfCleanupIsoSnapshots(v118, v61);
                                        *(_QWORD *)(v105 + 384) = 0LL;
                                      }
                                      if ( *(_QWORD *)(v105 + 360) )
                                      {
                                        LOBYTE(v61) = 1;
                                        TxfDereferenceTransaction(v105 + 360, v61);
                                      }
                                    }
                                    NtfsCleanupIrpContext(v105, 1LL);
                                    goto LABEL_498;
                                  }
                                  TxfRestoreIsoSnapshots(v110);
                                  *(_QWORD *)(v105 + 384) = 0LL;
                                }
                                v111 = v104 < 0;
                                goto LABEL_478;
                              }
                              NtfsStatusTraceAndDebugInternal(v163, (unsigned int)Exception, 1835210LL);
                            }
                            v106 = v104 < 0;
                            goto LABEL_467;
                          }
                          if ( (*(_DWORD *)(v159 + 8164) & 1) != 0 )
                          {
                            if ( IoGetIoPriorityHint(Irp) > IoPriorityLow )
                            {
                              if ( (v100 = *(_DWORD *)(v9 + 240), v100 == 128) && !*(_WORD *)(v9 + 248) || v100 == 160 )
                              {
                                if ( ((*(_DWORD *)(v157 + 8) - 2) & 0xFFFFFFFB) != 0 )
                                  NtfsHeatLogIo(Irp);
                              }
                            }
                            v64 = (unsigned __int8)v5 >> 7;
                          }
                          if ( v139 )
                          {
                            v67 = v141;
                          }
                          else
                          {
                            LOBYTE(v24) = (*(_DWORD *)(v9 + 496) & 0x400000) != 0;
                            if ( v14 )
                            {
                              if ( (v5 & 1) != 0 )
                              {
                                *(_QWORD *)(*(_QWORD *)(v53 + 168) + 40LL) = *(_QWORD *)(v9 + 16);
                                CurrentThread = KeGetCurrentThread();
                                v161[3] = CurrentThread;
                              }
                              else
                              {
                                if ( (v5 & 8) != 0 )
                                {
                                  NtfsSetIoContextAsync(v53, *(_QWORD *)(v9 + 8), v141, v24);
                                  v64 = (unsigned __int8)v5 >> 7;
                                  goto LABEL_152;
                                }
                                *(_QWORD *)(*(_QWORD *)(v53 + 168) + 40LL) = 0LL;
                                CurrentThread = KeGetCurrentThread();
                                v161[2] = CurrentThread;
                              }
                              *(_QWORD *)(*(_QWORD *)(v53 + 168) + 48LL) = CurrentThread;
                              v75 = *(_QWORD *)(v53 + 168);
                              v67 = v147;
                              v141 = v147;
                              *(_DWORD *)(v75 + 56) = v147;
                              *(_QWORD *)(*(_QWORD *)(v53 + 168) + 64LL) = 0LL;
                              **(_DWORD **)(v53 + 168) |= 4u;
                              if ( (_BYTE)v24 )
                                **(_DWORD **)(v53 + 168) |= 0x20u;
                              v53 = (__int64)v163;
                              v9 = *(_QWORD *)v149;
                              LOBYTE(v5) = v137;
                              v142 = v138;
                              LowPart = v150.LowPart;
                              *(LARGE_INTEGER *)v145 = v150;
                              v68 = v148;
                              Size = v148;
                              goto LABEL_153;
                            }
                            NtfsSetIoContextAsync(v53, *(_QWORD *)(v9 + 16), v141, v24);
                            v64 = (unsigned __int8)v5 >> 7;
                          }
LABEL_152:
                          v68 = Size;
                          LowPart = v145[0];
LABEL_153:
                          if ( (v137 & 0x200) == 0 || *(_BYTE *)(v9 + 444) )
                          {
                            if ( *(_BYTE *)(v9 + 444) )
                              v66 = v68;
                            v70 = NtfsNonCachedIo(v53, (_DWORD)Irp, v9, v66, 0);
                          }
                          else
                          {
                            if ( (*(_DWORD *)(v53 + 12) & 0x40) != 0 )
                            {
                              LODWORD(v10) = -1073741811;
                              if ( !(_BYTE)NtfsStatusDebugFlags )
                                goto LABEL_134;
                              v97 = 1837193LL;
                              goto LABEL_393;
                            }
                            if ( !v64 || v66 > v67 )
                              v66 = v68;
                            v70 = NtfsNonCachedNonAlignedIo(v53, (int)Irp, v9, LowPart, v66);
                          }
                          Exception = v70;
                          if ( v70 == 259 )
                          {
                            LOBYTE(v5) = v5 & 0xF6;
                            LOBYTE(v137) = v5;
                            *(_QWORD *)(v53 + 168) = 0LL;
                            Irp = 0LL;
                            goto LABEL_456;
                          }
                          goto LABEL_158;
                        }
                      }
                      else
                      {
                        v65 = *(_DWORD *)(*(_QWORD *)(v53 + 64) + 348LL);
                        v66 = Size;
                      }
                      v66 = -v65 & (v65 + v66 - 1);
                      goto LABEL_148;
                    }
LABEL_425:
                    v86 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
                    goto LABEL_289;
                  }
                  LODWORD(v10) = -1073741807;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                  {
LABEL_134:
                    Exception = v10;
                    v53 = (__int64)v163;
                    v9 = *(_QWORD *)v149;
                    LOBYTE(v5) = v137;
                    v59 = v138;
                    v60 = v150;
                    v61 = v147;
                    goto LABEL_161;
                  }
                  v97 = 1836576LL;
LABEL_393:
                  NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, v97);
                  goto LABEL_134;
                }
                LODWORD(v10) = FsRtlCheckOplock((POPLOCK)(v9 + 88), Irp, Context, NtfsOplockComplete, NtfsPrePostIrp);
                Exception = v10;
                if ( !(_DWORD)v10 )
                {
                  if ( !*(_BYTE *)(v9 + 5) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 176) + 4LL) & 0x4000005) == 1
                      && *(_WORD *)v9 == 1797
                      && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
                    {
                      if ( *(_DWORD *)(v9 + 436)
                        || (v95 = *(_QWORD *)(v9 + 544)) != 0 && *(_BYTE *)(v95 + 16)
                        || (v96 = *(_QWORD *)(v9 + 176),
                            (*(_DWORD *)(v96 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v9 + 496) & 0x4000000) != 0)
                        || *(_QWORD *)(v9 + 512)
                        || *(_QWORD *)(v96 + 40) )
                      {
                        v82 = 2;
                      }
                      else
                      {
                        v82 = 1;
                      }
                    }
                    else
                    {
                      v82 = 0;
                    }
                    *(_BYTE *)(v9 + 5) = v82;
                  }
                  goto LABEL_122;
                }
              }
              Irp = 0LL;
              v53 = 0LL;
              v163 = 0LL;
              goto LABEL_180;
            }
LABEL_363:
            LODWORD(v10) = -1073741202;
            goto LABEL_86;
          }
          goto LABEL_81;
        }
LABEL_76:
        v41 = *(_QWORD *)(v9 + 512);
        if ( !v41 )
          goto LABEL_77;
        goto LABEL_344;
      }
    }
    *(_BYTE *)TopLevelIrp = 0;
    goto LABEL_301;
  }
  v129 = *(_QWORD *)v145;
  if ( (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
    goto LABEL_573;
  v130 = *(_QWORD *)(v9 + 32);
  if ( v130 <= *(__int64 *)v145 )
  {
    v124 = -1073741807;
    NtfsCompleteReadRequest(Context, Irp, 3221225489LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v125 = 1835822LL;
      goto LABEL_610;
    }
    return v124;
  }
  if ( v130 >= *(_QWORD *)v145 + v151 )
LABEL_573:
    v131 = v141;
  else
    v131 = (unsigned int)(*(_DWORD *)(v9 + 32) - v145[0]);
  if ( !v25 )
    NtfsSetIoContextAsync(Context, 0LL, v131, 0LL);
  v132 = NtfsVolumeDasdIo((_DWORD)Context, (_DWORD)Irp, v9, v10, v129, v131);
  v133 = v132;
  if ( v143 && !v14 && v132 >= 0 )
    *(_QWORD *)(*(_QWORD *)(v158 + 48) + 104LL) = v129 + *((_QWORD *)Irp + 7);
  if ( v25 )
    NtfsCompleteReadRequest(Context, Irp, (unsigned int)v132);
  return v133;
}
