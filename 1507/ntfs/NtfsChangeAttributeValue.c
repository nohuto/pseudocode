/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C00E37FC
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0014CD8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsResidentWrite @ 0x1C001F028 (NtfsResidentWrite.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00E3400 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtOfsSetLength @ 0x1C00E62EC (NtOfsSetLength.c)
 *     NtfsCreateIndex @ 0x1C00FE958 (NtfsCreateIndex.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0104AAC (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C0104DA4 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateVolumeInfo @ 0x1C01084AC (NtfsUpdateVolumeInfo.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01152A8 (TxfUpdateTopsMetadataStream.c)
 *     NtfsGrowStandardInformation @ 0x1C015E898 (NtfsGrowStandardInformation.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C0161404 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0161860 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     UpdateAttributeListEntry @ 0x1C0163350 (UpdateAttributeListEntry.c)
 *     NtfsResizeCorruptLog @ 0x1C01685FC (NtfsResizeCorruptLog.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C0191850 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01984A8 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01BDED4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsDeleteUsnWorker @ 0x1C01E0B20 (NtfsDeleteUsnWorker.c)
 *     NtfsSetFsLabelInfo @ 0x1C01E430C (NtfsSetFsLabelInfo.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0025E26 (_local_unwind_0.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00B32BC (NtfsChangeAttributeSize.c)
 *     NtfsPinStream @ 0x1C00B848C (NtfsPinStream.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsRestartChangeValue @ 0x1C00E0C98 (NtfsRestartChangeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0108750 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        SIZE_T Length,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  unsigned int v10; // eax
  __int64 v13; // r12
  char v14; // r11
  LARGE_INTEGER v15; // r8
  __int64 v16; // r14
  unsigned int v17; // ebx
  int v18; // r10d
  int v19; // edx
  unsigned int v20; // r13d
  unsigned __int64 PoolWithTag; // rcx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // r10
  size_t v25; // rcx
  void *v26; // rdx
  __int16 v27; // r10
  unsigned int v28; // r8d
  unsigned int v29; // edx
  __int64 *v30; // r9
  int v31; // ebx
  char v32; // cl
  __int64 v33; // r8
  __int64 v34; // r14
  LARGE_INTEGER v35; // rax
  LARGE_INTEGER v36; // rdx
  char v37; // cl
  LONGLONG v38; // rbx
  void *v39; // rcx
  int v40; // eax
  unsigned int v41; // r11d
  __int64 v42; // r9
  LARGE_INTEGER v43; // rax
  __int64 QuadPart; // rcx
  void *v45; // rcx
  unsigned int v46; // edx
  PSLIST_ENTRY Scb; // rax
  char v48; // al
  bool v49; // zf
  _QWORD *v50; // r14
  int v51; // r9d
  unsigned int v52; // r8d
  USHORT v53; // ax
  __int64 v54; // rbx
  __int64 v55; // r15
  __int64 v56; // r14
  char *v57; // rsi
  __int64 v58; // rax
  int v59; // r9d
  int v60; // ecx
  unsigned int v61; // r13d
  __int64 v62; // r9
  unsigned int v63; // ecx
  unsigned __int8 v64; // al
  USHORT v65; // ax
  unsigned int v66; // eax
  unsigned int v67; // r13d
  __int64 v68; // rdx
  unsigned int v69; // edx
  unsigned int v70; // eax
  void *v71; // rbx
  __int64 v72; // rcx
  unsigned int v73; // r13d
  unsigned int v74; // eax
  LONGLONG v75; // rax
  unsigned int v76; // ebx
  ULONG v77; // ebx
  unsigned int v78; // ebx
  unsigned int v79; // ecx
  unsigned int v80; // r9d
  unsigned int v81; // r8d
  __int64 v82; // rbx
  char *v83; // r13
  char *v84; // rdx
  unsigned int v85; // r13d
  unsigned int v86; // eax
  unsigned int v87; // ecx
  __int64 v88; // rax
  __int64 *v89; // r13
  LARGE_INTEGER v90; // rax
  size_t v91; // rbx
  __int64 v92; // rbx
  _QWORD *v93; // r13
  unsigned int v94; // eax
  __int64 v95; // rbx
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // rax
  _FILE_OBJECT *v99; // rdx
  __int64 v100; // rcx
  char v101; // r9
  void *v102; // rsi
  int v103; // r9d
  __int64 v104; // [rsp+0h] [rbp-208h] BYREF
  PVOID *Bcb; // [rsp+20h] [rbp-1E8h]
  ULONG v106; // [rsp+60h] [rbp-1A8h]
  char v107; // [rsp+70h] [rbp-198h]
  unsigned int v108; // [rsp+74h] [rbp-194h]
  size_t v109; // [rsp+78h] [rbp-190h]
  LARGE_INTEGER v110; // [rsp+80h] [rbp-188h]
  unsigned int v111; // [rsp+88h] [rbp-180h]
  unsigned int v112; // [rsp+8Ch] [rbp-17Ch]
  char v113; // [rsp+90h] [rbp-178h]
  char v114; // [rsp+91h] [rbp-177h]
  int v115; // [rsp+94h] [rbp-174h]
  char v116; // [rsp+98h] [rbp-170h]
  char v117; // [rsp+99h] [rbp-16Fh]
  unsigned int v118; // [rsp+9Ch] [rbp-16Ch]
  unsigned int v119; // [rsp+A0h] [rbp-168h]
  char v120; // [rsp+A4h] [rbp-164h]
  PVOID v121; // [rsp+A8h] [rbp-160h] BYREF
  char v122; // [rsp+B0h] [rbp-158h]
  void *Src; // [rsp+B8h] [rbp-150h]
  void *Source2; // [rsp+C0h] [rbp-148h]
  unsigned int v125; // [rsp+C8h] [rbp-140h]
  void *v126; // [rsp+D0h] [rbp-138h] BYREF
  UNICODE_STRING v127; // [rsp+D8h] [rbp-130h] BYREF
  size_t Size; // [rsp+E8h] [rbp-120h]
  unsigned int v129; // [rsp+F0h] [rbp-118h]
  __int64 v130; // [rsp+F8h] [rbp-110h] BYREF
  void *v131; // [rsp+100h] [rbp-108h]
  unsigned int v132; // [rsp+10Ch] [rbp-FCh]
  char v133[8]; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v134; // [rsp+118h] [rbp-F0h]
  unsigned int v135; // [rsp+120h] [rbp-E8h]
  unsigned int v136; // [rsp+124h] [rbp-E4h]
  unsigned int v137; // [rsp+128h] [rbp-E0h]
  unsigned int v138; // [rsp+12Ch] [rbp-DCh]
  int v139; // [rsp+130h] [rbp-D8h]
  __int64 v140; // [rsp+138h] [rbp-D0h]
  int v141; // [rsp+140h] [rbp-C8h]
  void *v142; // [rsp+148h] [rbp-C0h]
  PVOID v143; // [rsp+150h] [rbp-B8h]
  __int64 v144; // [rsp+158h] [rbp-B0h]
  __int64 v145; // [rsp+160h] [rbp-A8h]
  int v146[2]; // [rsp+168h] [rbp-A0h]
  __int64 v147; // [rsp+170h] [rbp-98h]
  LARGE_INTEGER FileOffset; // [rsp+178h] [rbp-90h] BYREF
  unsigned int v149; // [rsp+180h] [rbp-88h]
  const void *v150[2]; // [rsp+188h] [rbp-80h] BYREF
  __int64 *v151; // [rsp+198h] [rbp-70h]
  LARGE_INTEGER v152; // [rsp+1A0h] [rbp-68h]
  int v153; // [rsp+1A8h] [rbp-60h]
  __int64 *v154; // [rsp+1B0h] [rbp-58h]
  _BYTE v155[16]; // [rsp+1B8h] [rbp-50h] BYREF

  v154 = &v104;
  Source2 = a4;
  v10 = a3;
  v111 = a3;
  *(_QWORD *)v146 = a1;
  v145 = a2;
  v129 = a3;
  Src = a4;
  v131 = a10;
  v142 = a10;
  v13 = *(_QWORD *)(a2 + 88);
  v130 = v13;
  v134 = v13;
  v14 = 0;
  v122 = 0;
  v108 = 0;
  v121 = 0LL;
  v143 = 0LL;
  *(_DWORD *)&v127.Length = 0;
  v127.Buffer = (PWCH)v155;
  v15.QuadPart = a10[1];
  v110 = v15;
  v152 = v15;
  v16 = *a10;
  v140 = v16;
  v112 = *(_DWORD *)v16;
  v132 = v112;
  v107 = *(_BYTE *)(v16 + 8);
  if ( v107 )
  {
    if ( *(_DWORD *)(v16 + 44) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 200628, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3200030FB4LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 200628);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200628LL);
    }
    v17 = *(_DWORD *)(v16 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v16 + 16);
  }
  v135 = v17;
  v138 = v17;
  if ( a6 )
  {
    v20 = Length;
    v119 = v10 + Length;
    v18 = v10 + Length - v17;
    v115 = v18;
    v19 = ((v10 + Length + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    LODWORD(v109) = v19;
    v141 = v19;
    v10 = v111;
    if ( v119 > *(_DWORD *)(v13 + 344) )
    {
      v14 = 1;
      v122 = 1;
    }
  }
  else
  {
    v119 = v17;
    v18 = 0;
    v115 = 0;
    v19 = 0;
    LODWORD(v109) = 0;
    v141 = 0;
    v20 = Length;
  }
  if ( !a4 )
  {
    if ( v10 < v17 )
      goto LABEL_7;
    v52 = v20 + v10 - v17;
    v111 = v20 + v10;
    v129 = v20 + v10;
    v20 = 0;
    LODWORD(Length) = 0;
LABEL_85:
    v108 = v52;
    v15 = v110;
    goto LABEL_7;
  }
  if ( v10 > v17 )
  {
    v52 = v10 - v17;
    goto LABEL_85;
  }
LABEL_7:
  if ( !v107 && !v14 )
  {
    PoolWithTag = (unsigned int)(*(_DWORD *)(v15.QuadPart + 28) - *(_DWORD *)(v15.QuadPart + 24));
    if ( v19 <= (int)PoolWithTag
      || (PoolWithTag = (unsigned int)(v18 + *(_DWORD *)(v16 + 4)), (unsigned int)PoolWithTag < *(_DWORD *)(v130 + 328)) )
    {
      if ( v19 > 0 || v18 && v112 != 128 )
      {
        v53 = 2 * *(unsigned __int8 *)(v16 + 9);
        v127.MaximumLength = v53;
        v127.Length = v53;
        if ( v53 > 0x10u )
        {
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)528, v53, 0x4146744Eu);
          v127.Buffer = (PWCH)PoolWithTag;
          v53 = v127.Length;
        }
        else
        {
          PoolWithTag = (unsigned __int64)v155;
        }
        if ( v53 )
          memmove((void *)PoolWithTag, (const void *)(v16 + *(unsigned __int16 *)(v16 + 10)), v53);
      }
      if ( (int)v109 > 0 )
      {
        v48 = 1;
        do
        {
          if ( !v48 )
          {
            v50 = v131;
            NtfsCleanupAttributeContext(PoolWithTag, v131);
            memset(v50, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v112, &v127, 0LL, 0, 0LL, 0, (__int64)v50) )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 200792, v51, a2 + 8, a2);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3300031058LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 200792);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200792LL);
            }
            v16 = *v50;
            v140 = v16;
            if ( v112 == 32 )
            {
              if ( *(_BYTE *)(v16 + 8) )
                goto LABEL_65;
              v17 = *(_DWORD *)(v16 + 16);
              v135 = v17;
              if ( v17 > v138 )
              {
                v119 += v17 - v138;
                v111 += v17 - v138;
                v129 = v111;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v138,
                  v119,
                  v111,
                  v20,
                  v17,
                  v108);
                v138 = v17;
                if ( v119 > *(_DWORD *)(v130 + 344) )
                {
                  local_unwind_0();
LABEL_65:
                  NtfsAttachCorruption_BadFRS(a1, 2, 200821, v51, a2 + 8, a2);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3400031075LL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741566, 200821);
                  NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200821LL);
                }
              }
            }
          }
          v107 = 0;
          v49 = NtfsChangeAttributeSize(
                  a1,
                  a2,
                  (*(unsigned __int16 *)(v16 + 20) + v119 + 7) & 0xFFFFFFF8,
                  (__int64 *)v131) == 0;
          v48 = 0;
        }
        while ( v49 );
        v26 = v131;
        v110 = *(LARGE_INTEGER *)((char *)v131 + 8);
        v152 = v110;
        v16 = *(_QWORD *)v131;
        v140 = *(_QWORD *)v131;
      }
      else
      {
        v22 = *(_QWORD *)(a2 + 88);
        if ( *((_QWORD *)v131 + 6) )
          v23 = *(unsigned int *)(*((_QWORD *)v131 + 4) + 16LL);
        else
          v23 = *(unsigned int *)(a2 + 8);
        v24 = *(unsigned int *)(v22 + 344);
        FileOffset.QuadPart = v23 << *(_BYTE *)(v22 + 476);
        v25 = *(_QWORD *)(v22 + 48);
        Size = v25;
        if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 328897, v22, *(_QWORD *)(v25 + 168) + 8LL, *(_QWORD *)(v25 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000504C1LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328897);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(Size + 168) + 8, *(_QWORD *)(Size + 168), 328897LL);
        }
        if ( !CcPinMappedData(
                *(PFILE_OBJECT *)(v25 + 264),
                &FileOffset,
                v24,
                *(_DWORD *)(a1 + 8) & 1,
                (PVOID *)v131 + 2) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328911);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328911LL);
        }
        if ( Source2 )
        {
          v149 = RtlCompareMemory((const void *)(v16 + v111 + *(unsigned __int16 *)(v16 + 20)), Source2, v20);
          Source2 = (char *)Source2 + v149;
          Src = Source2;
          v111 += v149;
          v129 = v111;
          v20 -= v149;
        }
        v26 = v131;
      }
      v27 = v16 - LOWORD(v110.LowPart);
      LODWORD(v109) = v16 - v110.LowPart;
      v153 = v16 - v110.LowPart;
      v28 = v108;
      if ( v108 )
      {
        v41 = v17 + *(unsigned __int16 *)(v16 + 20);
        LODWORD(Size) = v41;
        v137 = v41;
        if ( *((_QWORD *)v26 + 6) )
          v42 = *(unsigned int *)(*((_QWORD *)v26 + 4) + 16LL);
        else
          v42 = *(unsigned int *)(a2 + 8);
        v43 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v130 + 48),
                *((void **)v26 + 2),
                7,
                0LL,
                v108,
                7,
                0LL,
                0,
                v42 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                v27,
                v41,
                *(_DWORD *)(v130 + 344));
        QuadPart = v110.QuadPart;
        *(LARGE_INTEGER *)(v110.QuadPart + 8) = v43;
        NtfsRestartChangeValue(QuadPart, v109, Size, 0LL, v108, 1);
        v28 = v108;
        v27 = v109;
      }
      if ( !v20 )
      {
        v40 = v115;
        if ( v28 )
        {
LABEL_32:
          if ( v40 )
          {
            if ( v112 != 128 )
            {
              Scb = NtfsCreateScb(a1, a2, v112, (const void **)&v127, 1, 0LL, 0LL);
              if ( Scb )
                *((_DWORD *)&Scb[11].Next + 2) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_79;
        }
        if ( !v115 )
        {
LABEL_79:
          if ( (_BYTE *)v127.Buffer != v155 )
            ExFreePoolWithTag(v127.Buffer, 0);
          return;
        }
      }
      v29 = v111 + *(unsigned __int16 *)(v16 + 20);
      v137 = v29;
      if ( v111 >= v17 )
      {
        v30 = 0LL;
        v151 = 0LL;
        v31 = 0;
      }
      else
      {
        v30 = (__int64 *)(v16 + v29);
        v151 = v30;
        if ( v115 )
          v31 = v17 - v111;
        else
          v31 = v20;
      }
      v111 = v31;
      v32 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL);
      if ( *((_QWORD *)v131 + 6) )
        v33 = *(unsigned int *)(*((_QWORD *)v131 + 4) + 16LL);
      else
        v33 = *(unsigned int *)(a2 + 8);
      v106 = *(_DWORD *)(v130 + 344);
      v34 = v137;
      v35 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v130 + 48),
              *((void **)v131 + 2),
              7,
              (__int64 *)Source2,
              v20,
              7,
              v30,
              v31,
              v33 << v32,
              v27,
              v137,
              v106);
      v36 = v110;
      *(LARGE_INTEGER *)(v110.QuadPart + 8) = v35;
      LODWORD(v131) = v115 != 0;
      v37 = 0;
      v117 = 0;
      v38 = v36.QuadPart + (unsigned int)v109;
      if ( v115 )
      {
        v108 = (v20 + v34 + 7) & 0xFFFFFFF8;
        if ( v108 < *(_DWORD *)(v38 + 4) )
        {
          v117 = 1;
          if ( v20 )
          {
            v45 = (void *)(v38 + v34);
            if ( Source2 )
              memmove(v45, Source2, v20);
            else
              memset(v45, 0, v20);
          }
        }
        memmove(
          (void *)(v38 + v108),
          (const void *)(v38 + *(unsigned int *)(v38 + 4)),
          (unsigned int)(*(_DWORD *)(v110.QuadPart + 24) - *(_DWORD *)(v38 + 4) - v109));
        v46 = v108;
        *(_DWORD *)(v110.QuadPart + 24) += v108 - *(_DWORD *)(v38 + 4);
        *(_DWORD *)(v38 + 4) = v46;
        *(_DWORD *)(v38 + 16) = (unsigned __int16)(v34 + v20 - *(_WORD *)(v38 + 20));
        v37 = v117;
      }
      if ( !v37 )
      {
        v39 = (void *)(v38 + v34);
        if ( Source2 )
          memmove(v39, Source2, v20);
        else
          memset(v39, 0, v20);
      }
      v40 = v115;
      goto LABEL_32;
    }
  }
  v54 = v140;
  LOWORD(v150[0]) = 2 * *(unsigned __int8 *)(v140 + 9);
  WORD1(v150[0]) = v150[0];
  v150[1] = (const void *)(v140 + *(unsigned __int16 *)(v140 + 10));
  v55 = v145;
  v56 = *(_QWORD *)v146;
  v57 = (char *)NtfsCreateScb(*(__int64 *)v146, v145, *(_DWORD *)v140, v150, 0, 0LL, v133);
  Source2 = v57;
  v58 = NtfsSnapshotScb(v56, (__int64)v57);
  LOBYTE(v60) = 0;
  LODWORD(v109) = v60;
  v116 = 0;
  v113 = 0;
  v114 = 0;
  LOBYTE(v58) = 0;
  v108 = v58;
  v120 = 0;
  if ( (*((_DWORD *)v57 + 46) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v56, (__int64)v57, v54, v59);
    NtfsSnapshotScb(v56, (__int64)v57);
    LOBYTE(v60) = v109;
  }
  v61 = v119;
  if ( a6 && v119 > *((_DWORD *)v57 + 8) )
  {
    v60 = (unsigned __int8)v60;
    if ( v132 == 32 )
      v60 = 1;
    LODWORD(v109) = v60;
    v116 = v60;
  }
  v144 = v119;
  v145 = v119 - *((_QWORD *)v57 + 4);
  v130 = v129;
  if ( *(_BYTE *)(v54 + 8) )
  {
    NtfsCreateInternalAttributeStream(v56, (__int64)v57, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v56, v55, v54, a8, v142);
    v54 = *(_QWORD *)v142;
    v140 = *(_QWORD *)v142;
  }
  if ( *(_DWORD *)(v54 + 44) )
  {
    NtfsAttachCorruption_BadFRS(v56, 2, 201217, v62, v55 + 8, v55);
    NtfsAttachRepairInfoPriv(v56, 256, v54, (_LIST_ENTRY *)0x3500031201LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v56, -1073741566, 201217);
    NtfsRaiseStatusInternal(v56, -1073741566, v55 + 8, v55, 201217LL);
  }
  v63 = *(_DWORD *)(v54 + 40);
  if ( v61 > v63 )
  {
    if ( a9 )
    {
      if ( !v127.Length )
      {
        v64 = *(_BYTE *)(v54 + 9);
        if ( v64 )
        {
          v65 = 2 * v64;
          v127.MaximumLength = v65;
          v127.Length = v65;
          if ( v65 > 0x10u )
          {
            v127.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, v65, 0x4146744Eu);
            v65 = v127.Length;
          }
          if ( v65 )
            memmove(v127.Buffer, (const void *)(v54 + *(unsigned __int16 *)(v54 + 10)), v65);
        }
      }
      v114 = 1;
    }
    v66 = *(_DWORD *)(v54 + 40);
    v67 = v61 - v66;
    v68 = v67;
    v147 = v67;
    if ( *((_DWORD *)v57 + 60) != 32 )
      goto LABEL_130;
    if ( v66 <= 0x4000 )
    {
      if ( v66 <= 0x1000 )
        goto LABEL_130;
      v68 = v67 + 4096LL;
    }
    else
    {
      v68 = v67 + 0x2000LL;
    }
    v147 = v68;
LABEL_130:
    NtfsAddAllocation(
      v56,
      *((_FILE_OBJECT **)v57 + 33),
      (__int64)v57,
      (__int64)(*(unsigned int *)(v134 + 464) + *(_QWORD *)(v54 + 40)) >> *(_BYTE *)(v134 + 472),
      (*(unsigned int *)(v134 + 464) + v68) >> *(_BYTE *)(v134 + 472),
      0,
      0LL);
    if ( (*((_DWORD *)v57 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v55 + 144) = *((_QWORD *)v57 + 57);
      *(_DWORD *)(v55 + 168) |= 0x40000000u;
    }
    goto LABEL_136;
  }
  v69 = *(_DWORD *)(v134 + 340);
  if ( v69 <= v63 - v61 && (*((_DWORD *)v57 + 60) != 32 || 2 * (v69 + v61) < v63) )
    v113 = 1;
LABEL_136:
  v70 = Length;
  v71 = Src;
  if ( !(_DWORD)Length || !Src )
  {
    if ( !a7 )
      goto LABEL_203;
    if ( !a6 )
    {
LABEL_213:
      v95 = v144;
      goto LABEL_214;
    }
  }
  v72 = *((_QWORD *)v57 + 5);
  if ( v130 < v72 )
  {
    v73 = 0;
    v136 = 0;
    v107 = 1;
  }
  else
  {
    v73 = v130 - v72;
    v136 = v130 - v72;
    v107 = 0;
  }
  if ( a7 )
  {
    v74 = v72;
    LODWORD(v72) = v72 & 0xFFF;
    v112 = v72;
    v118 = v72;
    v110.QuadPart = __PAIR64__(HIDWORD(v72), v74) & 0xFFFFFFFFFFFFF000uLL;
    v75 = __PAIR64__(HIDWORD(v72), v74) & 0xFFFFFFFFFFFFF000uLL;
    while ( v73 )
    {
      v76 = 4096 - v72;
      if ( 4096 - (int)v72 > v73 )
        v76 = v73;
      LODWORD(Size) = v76;
      if ( v121 )
      {
        CcUnpinData(v121);
        v121 = 0LL;
        LODWORD(v72) = v112;
        v75 = v110.QuadPart;
      }
      v77 = v72 + v76;
      NtfsPinStream(v56, (__int64)v57, (LARGE_INTEGER)v75, v77, &v121, &v126);
      v126 = (char *)v126 + v112;
      v106 = v77;
      v78 = Size;
      NtfsWriteLog(v56, (__int64)v57, v121, 8, 0LL, Size, 0, 0LL, 0, v110.QuadPart, v112, 0, v106);
      memset(v126, 0, v78);
      v73 -= v78;
      v136 = v73;
      v75 = v110.QuadPart + 4096;
      v110.QuadPart += 4096LL;
      LODWORD(v72) = 0;
      v112 = 0;
      v118 = 0;
    }
    v110.QuadPart = v130 & 0xFFFFFFFFFFFFF000uLL;
    v79 = v130 & 0xFFF;
    v118 = v79;
    v80 = Length;
    v81 = Length;
    v125 = Length;
    if ( v107 )
    {
      v82 = *((_QWORD *)v57 + 5) - v130;
      *(_QWORD *)v146 = v82;
      v139 = v82;
      if ( (_BYTE)v109 && v79 + (unsigned int)Length > 0x1000 )
      {
        v83 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)Length, 0x4146744Eu);
        v143 = v83;
        memmove(v83, Src, (unsigned int)Length);
        v84 = v83;
        Src = v83;
        v116 = 0;
        LODWORD(v82) = v146[0];
        v79 = v118;
        v81 = v125;
        v80 = Length;
      }
      else
      {
        v84 = (char *)Src;
      }
      if ( !a6 )
      {
        if ( (unsigned int)v82 > v80 )
          LODWORD(v82) = v80;
        v139 = v82;
      }
      while ( (_DWORD)v82 )
      {
        v85 = 4096 - v79;
        v86 = 4096 - v79;
        if ( 4096 - v79 > v81 )
          v86 = v81;
        LODWORD(v109) = v86;
        if ( v85 >= (unsigned int)v82 )
          v85 = v82;
        if ( v85 <= v86 )
          v87 = v86 + v79;
        else
          v87 = v85 + v79;
        v112 = v87;
        if ( v86 )
        {
          v115 = 8;
          Size = (size_t)v84;
        }
        else
        {
          v115 = 0;
          Size = 0LL;
        }
        if ( v121 )
        {
          CcUnpinData(v121);
          v121 = 0LL;
        }
        NtfsPinStream(v56, (__int64)v57, v110, v112, &v121, &v126);
        v126 = (char *)v126 + v118;
        NtfsWriteLog(
          v56,
          (__int64)v57,
          v121,
          v115,
          (__int64 *)Size,
          v109,
          8,
          (__int64 *)v126,
          v85,
          v110.QuadPart,
          v118,
          0,
          v112);
        v88 = (unsigned int)v109;
        if ( (_DWORD)v109 )
        {
          memmove(v126, Src, (unsigned int)v109);
          v88 = (unsigned int)v109;
        }
        LODWORD(v82) = v82 - v85;
        v139 = v82;
        v81 = v125 - v88;
        v125 -= v88;
        v110.QuadPart += 4096LL;
        v79 = 0;
        v118 = 0;
        v84 = (char *)Src + v88;
        Src = (char *)Src + v88;
      }
    }
    v89 = (__int64 *)Src;
    v90 = v110;
    while ( v81 )
    {
      v91 = 4096 - v79;
      if ( (unsigned int)v91 > v81 )
        v91 = v81;
      if ( v121 )
      {
        CcUnpinData(v121);
        v121 = 0LL;
        v90 = v110;
      }
      NtfsPinStream(v56, (__int64)v57, v90, v91, &v121, &v126);
      v126 = (char *)v126 + v118;
      NtfsWriteLog(v56, (__int64)v57, v121, 8, v89, v91, 0, 0LL, 0, v110.QuadPart, v118, 0, v91 + v118);
      memmove(v126, v89, v91);
      v81 = v125 - v91;
      v125 -= v91;
      v90.QuadPart = v110.QuadPart + 4096;
      v110.QuadPart += 4096LL;
      v79 = 0;
      v118 = 0;
      v89 = (__int64 *)((char *)v89 + v91);
      Src = v89;
    }
  }
  else
  {
    if ( v73 )
    {
      NtfsCheckpointCurrentTransaction(v56);
      Bcb = (PVOID *)v73;
      if ( !(unsigned __int8)NtfsZeroData(v56, v57, *((_QWORD *)v57 + 33)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v56, -1073741608, 201746);
        NtfsRaiseStatusInternal(v56, -1073741608, 0, 0, 201746LL);
      }
      v70 = Length;
    }
    LOBYTE(v62) = *(_BYTE *)(v56 + 8) & 1;
    if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v57 + 33), &v130, v70, v62, v71, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v56, -1073741608, 201758);
      NtfsRaiseStatusInternal(v56, -1073741608, 0, 0, 201758LL);
    }
  }
  v92 = v130 + (unsigned int)Length;
  v93 = v57 + 40;
  if ( v92 > *((_QWORD *)v57 + 5) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 201776);
    *v93 = v92;
    v94 = (unsigned __int8)v108;
    if ( a7 )
      v94 = 1;
    v108 = v94;
    v120 = v94;
    _InterlockedOr((volatile signed __int32 *)Source2 + 46, 4u);
    v57 = (char *)Source2;
  }
  if ( !a6 )
    goto LABEL_213;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 201802);
  *v93 = v92;
  v57 = (char *)Source2;
LABEL_203:
  if ( !a6 )
    goto LABEL_213;
  v95 = v144;
  *((_QWORD *)v57 + 4) = v144;
  if ( a7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 201811);
    v57 = (char *)Source2;
    *((_QWORD *)Source2 + 5) = v95;
  }
  v96 = v134;
  if ( v132 == 32 && v145 > 0 )
  {
    v97 = *(_QWORD *)(v134 + 104);
    if ( v97 )
    {
      if ( v55 == *(_QWORD *)(v97 + 168) )
      {
        NtfsCheckSecurityFragmentation(v56, v134);
LABEL_214:
        v96 = v134;
      }
    }
  }
  v98 = *((_QWORD *)v57 + 5);
  if ( v98 < *((_QWORD *)v57 + 56) )
    *((_QWORD *)v57 + 56) = v98;
  if ( v113 )
  {
    if ( *((_DWORD *)v57 + 60) == 32 )
    {
      v95 += *(unsigned int *)(v96 + 340);
      v144 = v95;
    }
    NtfsDeleteAllocation(
      v56,
      *((_FILE_OBJECT **)v57 + 33),
      (struct _CC_FILE_SIZES *)v57,
      (v95 + *(unsigned int *)(v96 + 464)) >> *(_BYTE *)(v96 + 472),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v57 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v55 + 144) = *((_QWORD *)v57 + 57);
      *(_QWORD *)(v55 + 152) = *((_QWORD *)v57 + 4);
      *(_DWORD *)(v55 + 168) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v99 = (_FILE_OBJECT *)*((_QWORD *)v57 + 33);
    if ( !v99 )
    {
      if ( a8 )
      {
        v100 = *(_QWORD *)(*(_QWORD *)(v56 + 72) + 184LL);
        v99 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v100 + 48) + 40LL) == *((_QWORD *)v57 + 34) + 16LL )
          v99 = *(_FILE_OBJECT **)(v100 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v56, (__int64)v57, 0, 0, (__int64)L".0", 0LL);
        v99 = (_FILE_OBJECT *)*((_QWORD *)v57 + 33);
      }
    }
    NtfsSetBothCacheSizes(v56, v99, (struct _CC_FILE_SIZES *)v57 + 1, (__int64)v57);
    if ( (*((_DWORD *)v57 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v55 + 152) = *((_QWORD *)v57 + 4);
      *(_DWORD *)(v55 + 168) |= 8u;
    }
    v101 = v108;
    goto LABEL_233;
  }
  if ( !(_BYTE)v108 )
    goto LABEL_234;
  v101 = 1;
LABEL_233:
  NtfsWriteFileSizes(v56, (__int64)v57, 0LL, v101, 1, 1);
LABEL_234:
  if ( v114 )
  {
    v102 = v142;
    NtfsCleanupAttributeContext(v96, v142);
    memset(v102, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v56, v55, (_DWORD *)(v55 + 8), v132, &v127, 0LL, 0, 0LL, 0, (__int64)v102) )
    {
      NtfsAttachCorruption_BadFRS(v56, 2, 201993, v103, v55 + 8, v55);
      NtfsAttachRepairInfoPriv(v56, 256, 0LL, (_LIST_ENTRY *)0x3600031509LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v56, -1073741566, 201993);
      NtfsRaiseStatusInternal(v56, -1073741566, v55 + 8, v55, 201993LL);
    }
  }
  if ( v143 )
    ExFreePoolWithTag(v143, 0);
  if ( (_BYTE *)v127.Buffer != v155 )
    ExFreePoolWithTag(v127.Buffer, 0);
  if ( v121 )
    CcUnpinData(v121);
}
