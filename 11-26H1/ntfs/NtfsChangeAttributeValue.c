/*
 * XREFs of NtfsChangeAttributeValue @ 0x14016C6D0
 * Callers:
 *     NtfsResidentWrite @ 0x14001BDFC (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1950 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsClearPerFileQuota @ 0x1400E5C60 (NtfsClearPerFileQuota.c)
 *     NtfsSetFsLabelInfo @ 0x14011740C (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateFileQuota @ 0x1401204B8 (NtfsUpdateFileQuota.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsDeallocateRecord @ 0x1401559C0 (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x1401570B0 (NtfsAllocateRecord.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateStandardInformation @ 0x14016ABF0 (NtfsUpdateStandardInformation.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x14016B540 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCreateIndex @ 0x14016E048 (NtfsCreateIndex.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x140175DE4 (NtfsGrowStandardInformation.c)
 *     NtfsUpdateFileNameFlags @ 0x140187928 (NtfsUpdateFileNameFlags.c)
 *     TxfChangeReparsePoint @ 0x140198B2C (TxfChangeReparsePoint.c)
 *     NtfsUpdateVolumeInfo @ 0x14019C200 (NtfsUpdateVolumeInfo.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1401B0710 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     UpdateAttributeListEntry @ 0x14022F344 (UpdateAttributeListEntry.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsDeleteUsnWorker @ 0x1402379C0 (NtfsDeleteUsnWorker.c)
 *     TxfUpdateTopsMetadataStream @ 0x14023CF64 (TxfUpdateTopsMetadataStream.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFromAttributeList @ 0x140294844 (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPinStream @ 0x14014B770 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeSize @ 0x14019E210 (NtfsChangeAttributeSize.c)
 *     NtfsRestartChangeValue @ 0x140209DC0 (NtfsRestartChangeValue.c)
 *     NtfsZeroData @ 0x14026C778 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x14028BD00 (NtfsCheckSecurityFragmentation.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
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
  unsigned int v11; // r12d
  bool v14; // r11
  LARGE_INTEGER *v15; // rcx
  __int64 v16; // rbx
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  signed int v21; // edx
  unsigned __int64 PoolWithTag; // rcx
  __int64 v23; // rdx
  char v24; // cl
  __int64 v25; // r8
  _QWORD *v26; // rax
  void **v27; // r10
  unsigned int v28; // r11d
  int v29; // edx
  unsigned int v30; // eax
  __int16 *v31; // rax
  unsigned int v32; // r10d
  __int64 *v33; // r8
  int v34; // edi
  char v35; // cl
  __int64 v36; // rdx
  void *v37; // rbx
  LARGE_INTEGER v38; // rax
  LARGE_INTEGER *v39; // rcx
  unsigned int v40; // eax
  __int16 v41; // r9
  __int64 v42; // r8
  LARGE_INTEGER v43; // rax
  LARGE_INTEGER *v44; // rcx
  char v45; // al
  int v46; // r9d
  __int64 v47; // rbx
  bool v48; // zf
  __int64 v49; // rbx
  __int64 v50; // r13
  __int64 v51; // r15
  __int16 *v52; // r14
  __int64 v53; // rax
  unsigned int v54; // edx
  unsigned int v55; // edi
  signed __int64 v56; // r12
  __int64 v57; // r9
  unsigned int v58; // ecx
  unsigned int v59; // edx
  unsigned int v60; // eax
  void *v61; // rbx
  __int64 v62; // r12
  unsigned int v63; // edi
  signed __int64 v64; // r9
  int v65; // ecx
  int v66; // eax
  int v67; // r11d
  __int64 v68; // rdx
  __int64 v69; // rcx
  char v70; // r9
  void *v71; // rdi
  int v72; // r9d
  unsigned int v73; // ebx
  LARGE_INTEGER v74; // r12
  unsigned int v75; // r13d
  unsigned int v76; // r9d
  unsigned int v77; // edx
  __int64 *v78; // rdi
  _FILE_OBJECT *v79; // rdx
  __int16 v80; // ax
  USHORT v81; // ax
  unsigned int v82; // eax
  unsigned int v83; // edi
  __int64 v84; // rdx
  unsigned int v85; // r13d
  ULONG v86; // ebx
  unsigned int v87; // r12d
  char *v88; // rbx
  unsigned __int64 v89; // rcx
  unsigned int v90; // edi
  unsigned int v91; // ebx
  LARGE_INTEGER v92; // r13
  ULONG v93; // r12d
  LARGE_INTEGER v94; // r13
  signed __int64 v95; // rdx
  signed __int64 v96; // r8
  int v97; // ecx
  signed __int64 v98; // r8
  signed __int64 v99; // rdx
  signed __int64 v100; // rcx
  int v101; // edx
  signed __int64 v102; // r9
  signed __int64 v103; // r8
  int v104; // ecx
  signed __int64 v105; // r8
  signed __int64 v106; // rdx
  __int64 v107; // rax
  __int64 v108; // rcx
  USHORT v109; // ax
  int v110; // ecx
  __int64 *v111; // rdi
  __int64 v112; // [rsp+0h] [rbp-1D8h] BYREF
  void *v113; // [rsp+20h] [rbp-1B8h]
  int v114[2]; // [rsp+28h] [rbp-1B0h]
  __int64 v115; // [rsp+30h] [rbp-1A8h]
  __int64 *v116; // [rsp+38h] [rbp-1A0h]
  int v117; // [rsp+40h] [rbp-198h]
  __int64 v118; // [rsp+48h] [rbp-190h]
  unsigned int v119; // [rsp+50h] [rbp-188h]
  unsigned int v120; // [rsp+58h] [rbp-180h]
  int v121; // [rsp+60h] [rbp-178h]
  char v122; // [rsp+70h] [rbp-168h]
  unsigned int v123; // [rsp+74h] [rbp-164h]
  unsigned int v124; // [rsp+78h] [rbp-160h]
  char v125; // [rsp+7Ch] [rbp-15Ch]
  char v126; // [rsp+7Dh] [rbp-15Bh]
  char v127; // [rsp+7Eh] [rbp-15Ah]
  unsigned int v128; // [rsp+80h] [rbp-158h]
  unsigned int v129; // [rsp+84h] [rbp-154h]
  LARGE_INTEGER v130; // [rsp+88h] [rbp-150h]
  char v131; // [rsp+90h] [rbp-148h] BYREF
  char v132; // [rsp+91h] [rbp-147h]
  PVOID Bcb; // [rsp+98h] [rbp-140h] BYREF
  int v134; // [rsp+A0h] [rbp-138h]
  int v135; // [rsp+A4h] [rbp-134h]
  unsigned int v136; // [rsp+A8h] [rbp-130h]
  void *v137; // [rsp+B0h] [rbp-128h] BYREF
  void *Src; // [rsp+B8h] [rbp-120h]
  __int64 v139; // [rsp+C0h] [rbp-118h] BYREF
  UNICODE_STRING v140; // [rsp+C8h] [rbp-110h] BYREF
  unsigned int v141; // [rsp+D8h] [rbp-100h]
  unsigned int v142; // [rsp+E0h] [rbp-F8h]
  DWORD LowPart; // [rsp+E4h] [rbp-F4h]
  __int64 v144; // [rsp+E8h] [rbp-F0h]
  LARGE_INTEGER *v145; // [rsp+F0h] [rbp-E8h]
  unsigned int v146; // [rsp+F8h] [rbp-E0h]
  __int64 v147; // [rsp+100h] [rbp-D8h]
  void *Source2; // [rsp+108h] [rbp-D0h]
  signed __int64 v149; // [rsp+110h] [rbp-C8h]
  _QWORD *v150; // [rsp+118h] [rbp-C0h]
  void **v151; // [rsp+120h] [rbp-B8h]
  __int64 v152; // [rsp+128h] [rbp-B0h]
  PVOID v153; // [rsp+130h] [rbp-A8h]
  int v154[2]; // [rsp+138h] [rbp-A0h]
  __int64 *v155; // [rsp+140h] [rbp-98h]
  int v156[2]; // [rsp+148h] [rbp-90h]
  void *v157; // [rsp+150h] [rbp-88h]
  UNICODE_STRING v158; // [rsp+158h] [rbp-80h] BYREF
  unsigned int v159; // [rsp+168h] [rbp-70h]
  unsigned int v160; // [rsp+16Ch] [rbp-6Ch]
  __int64 *v161; // [rsp+170h] [rbp-68h]
  __int64 *v162; // [rsp+178h] [rbp-60h]
  _BYTE v163[16]; // [rsp+180h] [rbp-58h] BYREF

  v162 = &v112;
  Source2 = a4;
  v11 = a3;
  v155 = a10;
  *(_QWORD *)v154 = a1;
  *(_QWORD *)v156 = a2;
  v141 = a3;
  Src = a4;
  v157 = a10;
  v147 = 0LL;
  v158 = 0LL;
  v128 = 0;
  v139 = *(_QWORD *)(a2 + 96);
  v144 = v139;
  v131 = 0;
  v14 = 0;
  v137 = 0LL;
  v134 = 0;
  Bcb = 0LL;
  v153 = 0LL;
  *(_QWORD *)&v140.Length = 0LL;
  v140.Buffer = (PWCH)v163;
  v15 = (LARGE_INTEGER *)a10[1];
  v145 = v15;
  v16 = *a10;
  v147 = v16;
  v130.LowPart = *(_DWORD *)v16;
  LowPart = v130.LowPart;
  v122 = *(_BYTE *)(v16 + 8);
  if ( v122 )
  {
    if ( *(_DWORD *)(v16 + 44) )
    {
      v111 = (__int64 *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201207, (_DWORD)a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x32000311F7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x311F7u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, v111, a2, 201207LL);
    }
    v17 = *(_DWORD *)(v16 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v16 + 16);
  }
  v129 = v17;
  v18 = Length;
  v19 = Length + a3;
  if ( a6 )
  {
    v128 = v19;
    v20 = v19 - v17;
    v124 = v19 - v17;
    v21 = ((v19 + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    v14 = v19 > *(_DWORD *)(v139 + 360);
    v18 = Length;
  }
  else
  {
    v128 = v17;
    v20 = 0;
    v124 = 0;
    v21 = 0;
  }
  v123 = v21;
  if ( !a4 )
  {
    if ( v11 < v17 )
      goto LABEL_7;
    v110 = v18 + v11 - v17;
    v11 = v19;
    v141 = v19;
    LODWORD(Length) = 0;
LABEL_243:
    v134 = v110;
    v15 = v145;
    goto LABEL_7;
  }
  if ( v11 > v17 )
  {
    v110 = v11 - v17;
    goto LABEL_243;
  }
LABEL_7:
  if ( !v122 && !v14 )
  {
    PoolWithTag = v15[3].HighPart - v15[3].LowPart;
    if ( v21 <= (int)PoolWithTag
      || (PoolWithTag = v20 + *(_DWORD *)(v16 + 4), (unsigned int)PoolWithTag < *(_DWORD *)(v139 + 344)) )
    {
      if ( v21 > 0 || v20 && v130.LowPart != 128 )
      {
        v109 = 2 * *(unsigned __int8 *)(v16 + 9);
        v140.MaximumLength = v109;
        v140.Length = v109;
        if ( v109 > 0x10u )
        {
          PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)528, v109, 0x4146744Eu);
          v140.Buffer = (PWCH)PoolWithTag;
          v109 = v140.Length;
        }
        else
        {
          PoolWithTag = (unsigned __int64)v163;
        }
        if ( v109 )
          memmove((void *)PoolWithTag, (const void *)(v16 + *(unsigned __int16 *)(v16 + 10)), v109);
      }
      if ( (int)v123 > 0 )
      {
        v45 = 1;
        do
        {
          if ( !v45 )
          {
            NtfsCleanupAttributeContext(PoolWithTag, a10);
            memset(a10, 0, 0x58uLL);
            if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v130.LowPart, &v140, 0LL, 0, 0LL, 0, (__int64)a10) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201371, v46, (_DWORD *)(a2 + 8), a2, 0);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x330003129BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3129Bu);
              NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 201371LL);
            }
            v47 = *a10;
            v147 = *a10;
            if ( v130.LowPart == 32 )
            {
              if ( *(_BYTE *)(v47 + 8) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 201400, v46, (_DWORD *)(a2 + 8), a2, 0);
                NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x34000312B8LL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x312B8u);
                NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 201400LL);
              }
              v17 = *(_DWORD *)(v47 + 16);
              v159 = v17;
              if ( v17 > v129 )
              {
                v128 += v17 - v129;
                v11 += v17 - v129;
                v141 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v129,
                  v128,
                  v11,
                  Length,
                  v17,
                  v134);
                v129 = v17;
                v160 = v17;
                if ( v128 > *(_DWORD *)(v139 + 360) )
                  local_unwind_0((__int64)v162, (__int64)&loc_14016CE58);
              }
            }
          }
          v122 = 0;
          v48 = (unsigned __int8)NtfsChangeAttributeSize(a1) == 0;
          v45 = 0;
        }
        while ( v48 );
        v145 = (LARGE_INTEGER *)a10[1];
        v16 = *a10;
        v147 = *a10;
      }
      else
      {
        v150 = a10 + 6;
        v23 = *(_QWORD *)(a2 + 96);
        v24 = *(_BYTE *)(v23 + 492);
        if ( a10[6] )
          v25 = *(unsigned int *)(a10[4] + 16);
        else
          v25 = *(unsigned int *)(a2 + 8);
        v151 = (void **)(a10 + 2);
        NtfsPinMappedData(a1, *(_QWORD *)(v23 + 48), v25 << v24, *(unsigned int *)(v23 + 360), a10 + 2);
        if ( !Source2 )
        {
          v26 = a10 + 6;
          v27 = (void **)(a10 + 2);
          goto LABEL_17;
        }
        v40 = RtlCompareMemory(
                (const void *)(v16 + v11 + *(unsigned __int16 *)(v16 + 20)),
                Source2,
                (unsigned int)Length);
        Source2 = (char *)Source2 + v40;
        Src = Source2;
        v11 += v40;
        v141 = v11;
        LODWORD(Length) = Length - v40;
      }
      v26 = a10 + 6;
      v150 = a10 + 6;
      v27 = (void **)(a10 + 2);
      v151 = (void **)(a10 + 2);
LABEL_17:
      v28 = v16 - (_DWORD)v145;
      v123 = v16 - (_DWORD)v145;
      v29 = v134;
      if ( v134 )
      {
        v41 = v17 + *(_WORD *)(v16 + 20);
        v129 = v17 + *(unsigned __int16 *)(v16 + 20);
        if ( *v26 )
          v42 = *(unsigned int *)(a10[4] + 16);
        else
          v42 = *(unsigned int *)(a2 + 8);
        v43 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v139 + 48),
                *v27,
                7,
                0LL,
                v134,
                7,
                0LL,
                0,
                v42 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                (unsigned __int16)v16 - (unsigned __int16)v145,
                v41,
                *(_DWORD *)(v139 + 360));
        v44 = v145;
        v145[1] = v43;
        LOBYTE(v114[0]) = 1;
        NtfsRestartChangeValue(v44, v123, v129, 0LL, v134, v114[0]);
        v29 = v134;
        v28 = v123;
      }
      v30 = v124;
      if ( !(_DWORD)Length )
      {
        if ( v29 )
        {
LABEL_20:
          if ( v30 )
          {
            if ( v130.LowPart != 128 )
            {
              v31 = NtfsCreateScb(a1, a2, v130.LowPart, &v140, 1, 0LL, 0LL);
              if ( v31 )
                *((_DWORD *)v31 + 50) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_58;
        }
        if ( !v124 )
        {
LABEL_58:
          if ( (_BYTE *)v140.Buffer != v163 )
            ExFreePoolWithTag(v140.Buffer, 0);
          return;
        }
      }
      v32 = v11 + *(unsigned __int16 *)(v16 + 20);
      v129 = v32;
      if ( v11 >= v17 )
      {
        v33 = 0LL;
        v161 = 0LL;
        v34 = 0;
      }
      else
      {
        v33 = (__int64 *)(v16 + v32);
        v161 = v33;
        if ( v124 )
          v34 = v17 - v11;
        else
          v34 = Length;
      }
      v35 = *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL);
      if ( *v150 )
        v36 = *(unsigned int *)(a10[4] + 16);
      else
        v36 = *(unsigned int *)(a2 + 8);
      v121 = *(_DWORD *)(v139 + 360);
      v120 = v32;
      v119 = v28;
      v118 = v36 << v35;
      v117 = v34;
      v116 = v33;
      LODWORD(v115) = 7;
      v114[0] = Length;
      v37 = Source2;
      v38 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v139 + 48),
              *v151,
              7,
              (__int64 *)Source2,
              Length,
              7,
              v33,
              v34,
              v36 << v35,
              v28,
              v32,
              v121);
      v39 = v145;
      v145[1] = v38;
      LOBYTE(v114[0]) = v124 != 0;
      NtfsRestartChangeValue(v39, v123, v129, v37, Length, v114[0]);
      v30 = v124;
      goto LABEL_20;
    }
  }
  v49 = v147;
  v158.Length = 2 * *(unsigned __int8 *)(v147 + 9);
  v158.MaximumLength = v158.Length;
  v158.Buffer = (PWCH)(v147 + *(unsigned __int16 *)(v147 + 10));
  v115 = (__int64)&v131;
  *(_QWORD *)v114 = 0LL;
  LOBYTE(v113) = 0;
  v50 = *(_QWORD *)v156;
  v51 = *(_QWORD *)v154;
  v52 = NtfsCreateScb(*(__int64 *)v154, *(__int64 *)v156, *(_DWORD *)v147, &v158, 0, 0LL, &v131);
  v53 = NtfsSnapshotScb(v51, (__int64)v52);
  LOBYTE(v54) = 0;
  v123 = v54;
  v125 = 0;
  v126 = 0;
  v127 = 0;
  LOBYTE(v53) = 0;
  v124 = v53;
  v132 = 0;
  v139 = 0LL;
  v149 = 0LL;
  if ( (*((_DWORD *)v52 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v51, (__int64)v52, v49);
    NtfsSnapshotScb(v51, (__int64)v52);
    LOBYTE(v54) = v123;
  }
  v55 = v128;
  if ( a6 && v128 > *((_DWORD *)v52 + 8) )
  {
    v54 = (unsigned __int8)v54;
    if ( LowPart == 32 )
      v54 = 1;
    v123 = v54;
    v125 = v54;
  }
  v56 = v128;
  v149 = v128;
  *(_QWORD *)v154 = v128 - *((_QWORD *)v52 + 4);
  v139 = v141;
  if ( *(_BYTE *)(v49 + 8) )
  {
    NtfsCreateInternalAttributeStream(v51, (__int64)v52, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v51, v50, v157);
    v49 = *v155;
    v147 = *v155;
  }
  if ( *(_DWORD *)(v49 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v51, 2, 201796, v57, (_DWORD *)(v50 + 8), v50, 0);
    NtfsAttachRepairInfoPriv(v51, 256, v49, (_LIST_ENTRY *)0x3500031444LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v51, 0xC0000102, 0x31444u);
    NtfsRaiseStatusInternal(v51, 3221225730LL, (__int64 *)(v50 + 8), v50, 201796LL);
  }
  v58 = *(_DWORD *)(v49 + 40);
  if ( v55 <= v58 )
  {
    v59 = *(_DWORD *)(v144 + 356);
    if ( v59 <= v58 - v55
      && (*((_DWORD *)v52 + 64) != 32 || v50 != *(_QWORD *)(*(_QWORD *)(v144 + 48) + 184LL) && 2 * (v59 + v55) < v58) )
    {
      v126 = 1;
    }
    goto LABEL_68;
  }
  v152 = 0LL;
  if ( a9 )
  {
    if ( !v140.Length )
    {
      v80 = *(unsigned __int8 *)(v49 + 9);
      if ( (_BYTE)v80 )
      {
        v81 = 2 * v80;
        v140.MaximumLength = v81;
        v140.Length = v81;
        if ( v81 > 0x10u )
        {
          v140.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, v81, 0x4146744Eu);
          v81 = v140.Length;
        }
        if ( v81 )
          memmove(v140.Buffer, (const void *)(v49 + *(unsigned __int16 *)(v49 + 10)), v81);
      }
    }
    v127 = 1;
  }
  v82 = *(_DWORD *)(v49 + 40);
  v83 = v55 - v82;
  v84 = v83;
  v152 = v83;
  if ( *((_DWORD *)v52 + 64) == 32 )
  {
    if ( v82 <= 0x4000 )
    {
      if ( v82 <= 0x1000 )
        goto LABEL_128;
      v84 = v83 + 4096LL;
    }
    else
    {
      v84 = v83 + 0x2000LL;
    }
    v152 = v84;
  }
LABEL_128:
  NtfsAddAllocation(
    v51,
    *((_FILE_OBJECT **)v52 + 35),
    (__int64)v52,
    *(__int64 *)(v49 + 40) >> *(_BYTE *)(v144 + 488),
    (v84 + *(unsigned int *)(v144 + 480)) >> *(_BYTE *)(v144 + 488),
    0,
    0LL);
  if ( (*((_DWORD *)v52 + 50) & 0x10) != 0 )
  {
    *(_QWORD *)(v50 + 160) = *((_QWORD *)v52 + 59);
    *(_DWORD *)(v50 + 184) |= 0x40000000u;
  }
LABEL_68:
  v60 = Length;
  v61 = Src;
  if ( (_DWORD)Length && Src || a7 && a6 )
  {
    v62 = *((_QWORD *)v52 + 5);
    if ( v139 < v62 )
    {
      v63 = 0;
      v146 = 0;
      v122 = 1;
    }
    else
    {
      v63 = v139 - v62;
      v146 = v139 - v62;
      v122 = 0;
    }
    if ( a7 )
    {
      v142 = 0;
      v135 = 0;
      v73 = v62 & 0xFFF;
      v136 = v73;
      v74.QuadPart = (unsigned int)v62 & 0xFFFFF000;
      v130 = v74;
      while ( v63 )
      {
        v85 = 4096 - v73;
        if ( 4096 - v73 > v63 )
          v85 = v63;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v86 = v85 + v73;
        NtfsPinStream(v51, (__int64)v52, v74, v86, &Bcb, &v137);
        v137 = (char *)v137 + v136;
        NtfsWriteLog(v51, (__int64)v52, Bcb, 8, 0LL, v85, 0, 0LL, 0, v74.QuadPart, v136, 0, v86);
        memset(v137, 0, v85);
        v63 -= v85;
        v146 = v63;
        v74.QuadPart += 4096LL;
        v130 = v74;
        v73 = 0;
        v136 = 0;
      }
      v130.QuadPart = (unsigned int)v139 & 0xFFFFF000;
      v75 = v139 & 0xFFF;
      v136 = v75;
      v76 = Length;
      v77 = Length;
      v135 = Length;
      if ( v122 )
      {
        v87 = *((_DWORD *)v52 + 10) - v139;
        v142 = v87;
        if ( (_BYTE)v123 && (unsigned int)Length + v75 > 0x1000 )
        {
          v88 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Length, 0x4146744Eu);
          v153 = v88;
          memmove(v88, Src, (unsigned int)Length);
          v89 = (unsigned __int64)v88;
          Src = v88;
          v125 = 0;
          v77 = Length;
          v76 = Length;
        }
        else
        {
          v89 = (unsigned __int64)Src;
        }
        if ( !a6 )
        {
          if ( v87 > v76 )
            v87 = v76;
          v142 = v87;
        }
        while ( v87 )
        {
          v90 = 4096 - v75;
          v91 = 4096 - v75;
          if ( 4096 - v75 > v77 )
            v91 = v77;
          if ( v90 >= v87 )
            v90 = v87;
          if ( v90 <= v91 )
            v123 = v91 + v75;
          else
            v123 = v90 + v75;
          v155 = (__int64 *)(v89 & -(__int64)(v91 != 0));
          v129 = v91 != 0 ? 8 : 0;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsPinStream(v51, (__int64)v52, v130, v123, &Bcb, &v137);
          v137 = (char *)v137 + v75;
          LOWORD(v119) = v75;
          v92 = v130;
          NtfsWriteLog(v51, (__int64)v52, Bcb, v129, v155, v91, 8, (__int64 *)v137, v90, v130.QuadPart, v119, 0, v123);
          if ( v91 )
            memmove(v137, Src, v91);
          v87 -= v90;
          v142 = v87;
          v77 = v135 - v91;
          v135 -= v91;
          v130.QuadPart = v92.QuadPart + 4096;
          v75 = 0;
          v136 = 0;
          v89 = (unsigned __int64)Src + v91;
          Src = (void *)v89;
        }
      }
      v78 = (__int64 *)Src;
      while ( v77 )
      {
        v93 = 4096 - v75;
        if ( 4096 - v75 > v77 )
          v93 = v77;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v51, (__int64)v52, v130, v93, &Bcb, &v137);
        v137 = (char *)v137 + v75;
        v121 = v93 + v75;
        LOWORD(v119) = v75;
        v94 = v130;
        NtfsWriteLog(v51, (__int64)v52, Bcb, 8, v78, v93, 0, 0LL, 0, v130.QuadPart, v119, 0, v121);
        memmove(v137, v78, v93);
        v77 = v135 - v93;
        v135 -= v93;
        v130.QuadPart = v94.QuadPart + 4096;
        v75 = 0;
        v136 = 0;
        v78 = (__int64 *)((char *)v78 + v93);
        Src = v78;
      }
      v50 = *(_QWORD *)v156;
    }
    else
    {
      if ( v63 )
      {
        NtfsCheckpointCurrentTransaction(v51);
        v115 = 0LL;
        *(_QWORD *)v114 = 0LL;
        v113 = (void *)v63;
        if ( !(unsigned __int8)NtfsZeroData(v51, v52, *((_QWORD *)v52 + 35)) )
          NtfsRaiseStatusInternal(v51, 3221225688LL, 0LL, 0LL, 202334LL);
        v60 = Length;
      }
      LOBYTE(v57) = *(_BYTE *)(v51 + 12) & 1;
      if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v52 + 35), &v139, v60, v57, v61, 0LL) )
        NtfsRaiseStatusInternal(v51, 3221225688LL, 0LL, 0LL, 202346LL);
    }
    v64 = v139 + (unsigned int)Length;
    if ( v64 <= *((_QWORD *)v52 + 5) )
    {
      v67 = 0x20000;
      goto LABEL_80;
    }
    v65 = *((_DWORD *)v52 + 50);
    if ( (v65 & 0x20000) == 0 )
    {
LABEL_77:
      *((_QWORD *)v52 + 5) = v64;
      v66 = (unsigned __int8)v124;
      if ( a7 )
        v66 = 1;
      v124 = v66;
      v132 = v66;
      SetFlagInterlocked((unsigned int *)v52 + 50, 4u);
LABEL_80:
      if ( !a6 )
      {
LABEL_81:
        v56 = v149;
        goto LABEL_82;
      }
      v97 = *((_DWORD *)v52 + 50);
      if ( (v97 & v67) != 0 )
      {
        v98 = *((_QWORD *)v52 + 58);
        if ( v98 < v64 )
        {
LABEL_188:
          *((_QWORD *)v52 + 58) = v64;
          goto LABEL_189;
        }
        if ( *((_QWORD *)v52 + 5) > v64 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v52 + 36) + 16LL) && v64 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v99 = (v64 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v99 < v98 )
              *((_QWORD *)v52 + 58) = v99;
            goto LABEL_189;
          }
          goto LABEL_188;
        }
      }
LABEL_189:
      *((_QWORD *)v52 + 5) = v64;
      goto LABEL_81;
    }
    v95 = *((_QWORD *)v52 + 58);
    if ( v95 >= v64 )
    {
      if ( *((_QWORD *)v52 + 5) <= v64 )
        goto LABEL_77;
      if ( *(_QWORD *)(*((_QWORD *)v52 + 36) + 16LL) )
      {
        if ( v64 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *((_QWORD *)v52 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v96 = (v64 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v96 < v95 )
            *((_QWORD *)v52 + 58) = v96;
        }
        goto LABEL_77;
      }
    }
    *((_QWORD *)v52 + 58) = v64;
    goto LABEL_77;
  }
  v67 = 0x20000;
LABEL_82:
  if ( !a6 )
  {
LABEL_83:
    v68 = v144;
    goto LABEL_84;
  }
  if ( (*((_DWORD *)v52 + 50) & v67) != 0 && *((_QWORD *)v52 + 4) < v56 )
  {
    v100 = *((_QWORD *)v52 + 58);
    if ( v56 < v100 )
      v100 = v56;
    if ( v100 > *((_QWORD *)v52 + 5) )
    {
      v101 = *((_DWORD *)v52 + 50);
      if ( (v101 & v67) != 0 )
      {
        v102 = *((_QWORD *)v52 + 58);
        if ( v102 < v100 )
        {
LABEL_202:
          *((_QWORD *)v52 + 58) = v100;
          goto LABEL_203;
        }
        if ( *((_QWORD *)v52 + 5) > v100 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v52 + 36) + 16LL) && v100 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v103 = (v100 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v103 < v102 )
              *((_QWORD *)v52 + 58) = v103;
            goto LABEL_203;
          }
          goto LABEL_202;
        }
      }
LABEL_203:
      *((_QWORD *)v52 + 5) = v100;
    }
  }
  *((_QWORD *)v52 + 4) = v56;
  if ( a7 )
  {
    v104 = *((_DWORD *)v52 + 50);
    if ( (v104 & v67) != 0 )
    {
      v105 = *((_QWORD *)v52 + 58);
      if ( v105 < v56 )
      {
LABEL_212:
        *((_QWORD *)v52 + 58) = v56;
        goto LABEL_213;
      }
      if ( *((_QWORD *)v52 + 5) > v56 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v52 + 36) + 16LL) && v56 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v106 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v106 < v105 )
            *((_QWORD *)v52 + 58) = v106;
          goto LABEL_213;
        }
        goto LABEL_212;
      }
    }
LABEL_213:
    *((_QWORD *)v52 + 5) = v56;
  }
  v68 = v144;
  if ( LowPart == 32 && *(__int64 *)v154 > 0 )
  {
    v107 = *(_QWORD *)(v144 + 104);
    if ( v107 )
    {
      if ( v50 == *(_QWORD *)(v107 + 184) )
      {
        NtfsCheckSecurityFragmentation(v51, v144);
        goto LABEL_83;
      }
    }
  }
LABEL_84:
  v69 = *((_QWORD *)v52 + 5);
  if ( v69 < *((_QWORD *)v52 + 58) && (*((_BYTE *)v52 + 460) || (*((_DWORD *)v52 + 128) & 1) != 0) )
    *((_QWORD *)v52 + 58) = v69;
  if ( v126 )
  {
    if ( *((_DWORD *)v52 + 64) == 32 )
    {
      v56 += *(unsigned int *)(v68 + 356);
      v149 = v56;
    }
    NtfsDeleteAllocation(
      v51,
      *((_FILE_OBJECT **)v52 + 35),
      (struct _CC_FILE_SIZES *)v52,
      (v56 + *(unsigned int *)(v68 + 480)) >> *(_BYTE *)(v68 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v52 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v50 + 160) = *((_QWORD *)v52 + 59);
      *(_QWORD *)(v50 + 168) = *((_QWORD *)v52 + 4);
      *(_DWORD *)(v50 + 184) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v79 = (_FILE_OBJECT *)*((_QWORD *)v52 + 35);
    if ( !v79 )
    {
      if ( a8 )
      {
        v108 = *(_QWORD *)(*(_QWORD *)(v51 + 112) + 184LL);
        v79 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v108 + 48) + 40LL) == *((_QWORD *)v52 + 36) + 16LL )
          v79 = *(_FILE_OBJECT **)(v108 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v51, (__int64)v52, 0, 0, (__int64)L".0", 0LL);
        v79 = (_FILE_OBJECT *)*((_QWORD *)v52 + 35);
      }
    }
    NtfsSetBothCacheSizes(v51, v79, (struct _CC_FILE_SIZES *)v52 + 1, (__int64)v52);
    if ( (*((_DWORD *)v52 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v50 + 168) = *((_QWORD *)v52 + 4);
      *(_DWORD *)(v50 + 184) |= 8u;
    }
    v70 = v124;
    goto LABEL_89;
  }
  if ( !(_BYTE)v124 )
    goto LABEL_90;
  v70 = 1;
LABEL_89:
  NtfsWriteFileSizes(v51, (__int64)v52, 0LL, v70, 1, 1);
LABEL_90:
  if ( v127 )
  {
    v71 = v157;
    NtfsCleanupAttributeContext(v69, v157);
    memset(v71, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v51, v50, (_DWORD *)(v50 + 8), LowPart, &v140, 0LL, 0, 0LL, 0, (__int64)v71) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v51, 2, 202577, v72, (_DWORD *)(v50 + 8), v50, 0);
      NtfsAttachRepairInfoPriv(v51, 256, 0LL, (_LIST_ENTRY *)0x3600031751LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v51, 0xC0000102, 0x31751u);
      NtfsRaiseStatusInternal(v51, 3221225730LL, (__int64 *)(v50 + 8), v50, 202577LL);
    }
  }
  if ( v153 )
    ExFreePoolWithTag(v153, 0);
  if ( (_BYTE *)v140.Buffer != v163 )
    ExFreePoolWithTag(v140.Buffer, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
}
