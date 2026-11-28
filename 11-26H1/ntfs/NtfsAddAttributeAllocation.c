/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1401642F0
 * Callers:
 *     NtfsMoveAllocationRange @ 0x1400BD5DC (NtfsMoveAllocationRange.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsReallocateRange @ 0x14014B330 (NtfsReallocateRange.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1401694E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x14019C730 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x14019D8C4 (NtfsSetTotalAllocatedField.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1400094C0 (NtfsDefineNtfsMcbRange.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x140024C20 (NtfsLookupLastNtfsMcbEntry.c)
 *     McTemplateU0pppiiiid_EtwWriteTransfer @ 0x14003FC74 (McTemplateU0pppiiiid_EtwWriteTransfer.c)
 *     McTemplateU0pppiiii_EtwWriteTransfer @ 0x140040200 (McTemplateU0pppiiii_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_121342267__private_IsEnabledDeviceUsageNoInline @ 0x1400421F0 (Feature_121342267__private_IsEnabledDeviceUsageNoInline.c)
 *     McTemplateU0pppiiid_EtwWriteTransfer @ 0x140042C08 (McTemplateU0pppiiid_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCloneFileRecord @ 0x1401566E0 (NtfsCloneFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsRestartChangeMapping @ 0x14019B110 (NtfsRestartChangeMapping.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 *     NtfsChangeAttributeSize @ 0x14019E210 (NtfsChangeAttributeSize.c)
 *     CreateAttributeList @ 0x14022F5F8 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x14022F7F8 (GetSizeForAttributeList.c)
 *     MoveAttributeToOwnRecord @ 0x140238340 (MoveAttributeToOwnRecord.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 *v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 v14; // rax
  int v15; // ecx
  LONGLONG v16; // rdx
  int v17; // eax
  __int64 v18; // rcx
  LONGLONG v19; // rax
  int v20; // r9d
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  int v26; // r12d
  int v27; // r9d
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // r12d
  unsigned int v31; // r8d
  int v32; // r9d
  int v33; // eax
  __int64 *v34; // r15
  int v35; // r9d
  __int64 v36; // r8
  __int64 v37; // rdx
  unsigned int v38; // eax
  __int64 v39; // r8
  bool v40; // zf
  __int64 *v41; // r15
  __int64 v42; // r8
  __int64 v43; // r8
  unsigned int v44; // edx
  int v45; // ecx
  __int64 v46; // rdi
  _BYTE *PoolWithTag; // rdi
  _BYTE *v48; // rcx
  __int64 v49; // rdi
  unsigned int v50; // ecx
  unsigned int v51; // edx
  unsigned int v52; // r9d
  PVOID v53; // r10
  char v54; // cl
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // r8
  __int64 *Src; // rdi
  LARGE_INTEGER v59; // rax
  int v60; // edx
  int v61; // r8d
  int v62; // r12d
  __int64 v63; // rcx
  __int64 v64; // rcx
  int v65; // r9d
  __int64 v66; // r8
  __int64 v67; // r15
  int v68; // ecx
  unsigned __int64 v69; // rdx
  __int64 v70; // rdx
  int v71; // edi
  _BYTE *v72; // rdi
  unsigned __int16 v73; // ax
  _BYTE *v74; // rdx
  _DWORD *v75; // rcx
  LARGE_INTEGER *v76; // rdi
  PVOID v77; // rcx
  int v78; // r9d
  __int64 v79; // rsi
  size_t Size; // [rsp+30h] [rbp-188h]
  size_t Sizea; // [rsp+30h] [rbp-188h]
  __int64 v82; // [rsp+40h] [rbp-178h]
  __int64 v83; // [rsp+48h] [rbp-170h]
  char v84; // [rsp+70h] [rbp-148h]
  __int64 v85; // [rsp+78h] [rbp-140h] BYREF
  LONGLONG v86; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v87; // [rsp+88h] [rbp-130h]
  __int64 v88; // [rsp+90h] [rbp-128h] BYREF
  char v89; // [rsp+98h] [rbp-120h]
  int SizeForMappingPairs; // [rsp+9Ch] [rbp-11Ch]
  int v91; // [rsp+A0h] [rbp-118h]
  size_t v92; // [rsp+A8h] [rbp-110h]
  unsigned int v93; // [rsp+B0h] [rbp-108h]
  PVOID Bcb; // [rsp+B8h] [rbp-100h] BYREF
  int v95; // [rsp+C0h] [rbp-F8h]
  void *Source1; // [rsp+C8h] [rbp-F0h]
  int v97[2]; // [rsp+D0h] [rbp-E8h]
  __int64 *v98; // [rsp+D8h] [rbp-E0h]
  __int64 v99; // [rsp+E0h] [rbp-D8h]
  int v100; // [rsp+E8h] [rbp-D0h]
  LARGE_INTEGER v101; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 *v102; // [rsp+F8h] [rbp-C0h]
  int v103; // [rsp+100h] [rbp-B8h]
  int v104; // [rsp+104h] [rbp-B4h]
  __int64 v105; // [rsp+108h] [rbp-B0h] BYREF
  __int64 v106; // [rsp+110h] [rbp-A8h]
  LONGLONG v107; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v108; // [rsp+120h] [rbp-98h]
  __int64 v109; // [rsp+128h] [rbp-90h]
  _BYTE v110[64]; // [rsp+130h] [rbp-88h] BYREF

  v98 = a4;
  v88 = 0LL;
  v99 = 0LL;
  v86 = 0LL;
  v85 = 0LL;
  Bcb = 0LL;
  v106 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v97 = v9;
  v10 = *(_QWORD *)(v9 + 96);
  if ( a5 )
    v99 = *a5;
  while ( 1 )
  {
    v11 = *(__int64 **)a3;
    if ( *(_QWORD *)(a3 + 48) )
      v12 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    else
      v12 = *(unsigned int *)(v9 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
      v12 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
      a3 + 16);
    v13 = (v11[5] >> *(_BYTE *)(v10 + 488)) - 1;
    v88 = *(_QWORD *)(a3 + 8);
    v107 = 0LL;
    v84 = 0;
    v86 = -1LL;
    v14 = -1LL;
    if ( v98 )
    {
      v14 = v99 - 1 + *v98;
      v86 = v14;
    }
    if ( v14 > v13 || !v98 && NtfsLookupLastNtfsMcbEntry(a2 + 400, &v86, &v107) )
    {
      v15 = *(_DWORD *)(a2 + 452);
      if ( v15 )
      {
        if ( v13 > v86 )
          v86 = v13;
        LODWORD(v86) = (((unsigned int)(v15 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488)) - 1) | v86;
        if ( v86 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 412) - 1) + *(_QWORD *)(a2 + 424) + 8) )
          NtfsUnloadNtfsMcbRange(a2 + 400, v86 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      }
    }
    if ( v86 > v13 )
    {
      if ( !*(_DWORD *)(a1 + 28) )
        NtfsWriteLog(a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      v16 = (v86 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 488LL);
      v17 = *(_DWORD *)(a2 + 200);
      if ( (v17 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v16 && *(_QWORD *)(a2 + 464) > v16 )
        *(_QWORD *)(a2 + 464) = v16;
      *(_QWORD *)(a2 + 24) = v16;
      v84 = 1;
LABEL_26:
      NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      goto LABEL_27;
    }
    v18 = 33023LL;
    if ( (*((_WORD *)v11 + 6) & 0x80FF) != 0 && v11[8] != *(_QWORD *)(a2 + 472) )
      goto LABEL_26;
LABEL_27:
    v19 = v11[3];
    if ( v19 != v13 && v86 > v19 )
    {
      NtfsCleanupAttributeContext(v18, a3);
      *(_OWORD *)a3 = 0LL;
      *(_OWORD *)(a3 + 16) = 0LL;
      *(_OWORD *)(a3 + 32) = 0LL;
      *(_OWORD *)(a3 + 48) = 0LL;
      *(_OWORD *)(a3 + 64) = 0LL;
      *(_QWORD *)(a3 + 80) = 0LL;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)&v86,
              0,
              0LL,
              0,
              a3)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          204536,
          v20,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031EF8LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31EF8u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          204536LL);
      }
      v11 = *(__int64 **)a3;
      v102 = *(__int64 **)a3;
      v88 = *(_QWORD *)(a3 + 8);
    }
    if ( *(_WORD *)(a2 + 408) == 1 )
    {
      v21 = *(_QWORD *)(a2 + 496);
      if ( v21 )
      {
        v22 = v11[2];
        if ( v22 < *(_QWORD *)(v21 + 64) )
          *(_QWORD *)(v21 + 64) = v22;
        v23 = *(_QWORD *)(a2 + 496);
        if ( v86 > *(_QWORD *)(v23 + 72) )
          *(_QWORD *)(v23 + 72) = v86;
        v24 = v11[3];
        v25 = *(_QWORD *)(a2 + 496);
        if ( v24 > *(_QWORD *)(v25 + 72) )
          *(_QWORD *)(v25 + 72) = v24;
      }
    }
    if ( v98 && v11[3] > v86 )
      v86 = v11[3];
    v99 = v11[2];
    v26 = *((unsigned __int16 *)v11 + 5);
    if ( !(_WORD)v26 )
      v26 = *((unsigned __int16 *)v11 + 16);
    LODWORD(v92) = v26;
    if ( (unsigned int)Feature_121342267__private_IsEnabledDeviceUsageNoInline()
      && *((_WORD *)v11 + 5)
      && *((unsigned __int16 *)v11 + 16) != v26 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204618, v27, (_DWORD *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0xD500031F4ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31F4Au);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(v9 + 8), v9, 204618LL);
    }
    if ( a6 )
    {
      v26 += 8;
      LODWORD(v92) = v26;
    }
    v87 = *(_DWORD *)(v10 + 360)
        - ((2 * (*(_DWORD *)(v10 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
        - v26
        - 64;
    v28 = *((_QWORD *)IoGetTopLevelIrp() + 2);
    v108 = v28;
    if ( a2 == *(_QWORD *)(v10 + 48) && *(_QWORD *)(a3 + 40) && v28 != a2 && !v98 )
      v87 -= *(_DWORD *)(v10 + 504);
    SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v85);
    v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v93 = v30;
    v31 = v30 + v92 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8);
    v91 = v31;
    v32 = v31 - *((_DWORD *)v11 + 1);
    LODWORD(v92) = v32;
    v105 = 0LL;
    v33 = 0;
    v95 = 0;
    do
    {
      if ( v33 )
      {
        NtfsCleanupAttributeContext(v29, a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        v34 = (__int64 *)(v9 + 8);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(__int64 *)v97,
                v34,
                *(_DWORD *)(a2 + 256),
                (PCUNICODE_STRING)(a2 + 264),
                (__int64)&v105,
                0,
                0LL,
                0,
                a3) )
        {
          v79 = *(_QWORD *)v97;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 204723, v35, v34, *(__int64 *)v97, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v11, (_LIST_ENTRY *)0x3A00031FB3LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31FB3u);
          NtfsRaiseStatusInternal(a1, 3221225730LL, v34, v79, 204723LL);
        }
        if ( *(_QWORD *)(a3 + 48) )
          v36 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        else
          v36 = *(unsigned int *)v34;
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v97 + 96LL) + 48LL),
          v36 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v97 + 96LL) + 492LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v97 + 96LL) + 360LL),
          a3 + 16);
        v9 = *(_QWORD *)v97;
        v33 = v95;
        v31 = v91;
        v32 = v92;
      }
      v95 = v33 + 1;
      v11 = *(__int64 **)a3;
      v102 = v11;
      v37 = *(_QWORD *)(a3 + 8);
      v88 = v37;
      if ( *(_DWORD *)v11 != 32
        && v32 > *(_DWORD *)(v37 + 28) - *(_DWORD *)(v37 + 24)
        && ((__int64 *)(v37 + *(unsigned __int16 *)(v37 + 20)) != v11
         || *(_DWORD *)((char *)v11 + *((unsigned int *)v11 + 1)) != -1) )
      {
        if ( (v38 = *(_DWORD *)(v10 + 344), v31 >= v38) && *(_QWORD *)(a3 + 40) || *((_DWORD *)v11 + 1) >= v38 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v37 + 32) )
          {
            v39 = *(_QWORD *)(a3 + 48) ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL) : *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              v39 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL),
              *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
              a3 + 16);
            v106 = MoveAttributeToOwnRecord(a1, v9, v11, (void *)a3, (__int64)&Bcb, (__int64)&v88, v92);
            v109 = v106;
            v11 = (__int64 *)(v88 + *(unsigned __int16 *)(v88 + 20));
            v102 = v11;
            v88 = *(_QWORD *)(a3 + 8);
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v85;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v85);
              v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v93 = v30;
            }
          }
        }
      }
      v105 = v11[2];
      v40 = (unsigned __int8)NtfsChangeAttributeSize(a1) == 0;
      v33 = v95;
      v31 = v91;
      v32 = v92;
    }
    while ( v40 );
    v41 = *(__int64 **)a3;
    v102 = v41;
    v88 = *(_QWORD *)(a3 + 8);
    v100 = (_DWORD)v41 - v88;
    v42 = v85;
    if ( v85 <= v86 )
    {
      if ( !v98 || v84 )
      {
        if ( a2 != *(_QWORD *)(v10 + 48) )
          goto LABEL_90;
LABEL_94:
        if ( (*(_DWORD *)(v10 + 1396) & 1) != 0 )
        {
          v44 = *(_DWORD *)(a2 + 704) + 1;
          v45 = *(_DWORD *)(v10 + 496);
          v46 = *(_DWORD *)(v10 + 396) ? (unsigned __int64)v44 >> v45 : (v44 << v45) + *(_DWORD *)(v10 + 392) - 1;
          if ( v85 <= v46 && v46 <= v41[3] )
          {
            v85 = v41[3];
            SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v85);
            v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
            v93 = v30;
            _InterlockedIncrement(&NtfsTrackMftFragmentCount);
            v42 = v85;
            if ( v85 <= v46 )
            {
              _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x320E1u);
              NtfsRaiseStatusInternal(a1, 3221226244LL, 0LL, 0LL, 205025LL);
            }
          }
        }
        goto LABEL_90;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
        goto LABEL_94;
      if ( v85 - v41[2] <= 0xFFFFFFFFLL )
      {
        if ( v30 > v87 >> 1 )
        {
          v103 = v87 >> 1;
          if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
            && *v98 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
          {
            v103 = (v87 >> 2) + (v87 >> 3) + (v87 >> 1);
          }
          goto LABEL_89;
        }
      }
      else if ( v86 - v85 + 1 < 0xFFFFFFFFLL )
      {
        v85 = v86 - 0xFFFFFFFFLL;
LABEL_89:
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v85);
        v30 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v93 = v30;
        v42 = v85;
      }
    }
LABEL_90:
    v43 = v42 - 1;
    if ( v43 != v41[3] && !NtfsDefineNtfsMcbRange(a2 + 400, v41[2], v43, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x320F4u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 205044LL);
    }
    PoolWithTag = v110;
    Source1 = v110;
    v48 = v110;
    if ( v30 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v30 + 8, 0x4146744Eu);
      Source1 = PoolWithTag;
      v48 = PoolWithTag;
    }
    memset(v48, 0, v30);
    v89 = NtfsBuildMappingPairs(a1, a2 + 400, v41[2], &v85, PoolWithTag);
    v49 = *((unsigned __int16 *)v41 + 16);
    v50 = *((_DWORD *)v41 + 1) - v49;
    if ( v50 > v30 )
      v50 = v30;
    v51 = RtlCompareMemory(Source1, (char *)v41 + v49, v50);
    v52 = v51 + v49;
    v91 = v51 + v49;
    LODWORD(v92) = v30 - v51;
    if ( v30 != v51 || *((_DWORD *)v41 + 1) != v52 )
    {
      v53 = Bcb;
      if ( Bcb )
      {
        v54 = *(_BYTE *)(v10 + 492);
        v55 = v106;
      }
      else
      {
        if ( *(_QWORD *)(a3 + 48) )
        {
          v55 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          v56 = *(_QWORD *)(a2 + 184);
        }
        else
        {
          v56 = *(_QWORD *)(a2 + 184);
          v55 = *(unsigned int *)(v56 + 8);
        }
        v54 = *(_BYTE *)(*(_QWORD *)(v56 + 96) + 492LL);
      }
      v57 = v55 << v54;
      if ( !Bcb )
        v53 = *(PVOID *)(a3 + 16);
      Src = (__int64 *)((char *)Source1 + v51);
      v59 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v10 + 48),
              v53,
              9,
              Src,
              v30 - v51,
              9,
              (__int64 *)((char *)v41 + v52),
              *((_DWORD *)v41 + 1) - v52,
              v57,
              v100,
              v52,
              *(_DWORD *)(v10 + 360));
      *(LARGE_INTEGER *)(v88 + 8) = v59;
      LODWORD(Sizea) = v92;
      NtfsRestartChangeMapping(a1, v60, v88, v100, v91, Src, Sizea, *(_QWORD *)(a2 + 184) + 8LL, a2);
    }
    memset(
      (char *)v41 + (unsigned int)*((unsigned __int16 *)v41 + 16) + SizeForMappingPairs,
      0,
      v30 - SizeForMappingPairs);
    if ( Source1 != v110 )
      ExFreePoolWithTag(Source1, 0);
    if ( v89
      && v98
      && !v84
      && *(_QWORD *)(a3 + 40)
      && a2 != *(_QWORD *)(v10 + 48)
      && (v41[2] || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v10 + 488) != v41[3] + 1) )
    {
      v61 = 2;
      if ( v99 <= *v98 )
        v61 = 0;
      NtfsMergeFileRecords(a1, a2, ((v85 < v86) + 16) | (unsigned int)v61, a3);
    }
    v62 = 0;
    v104 = 0;
    v9 = *(_QWORD *)v97;
    while ( 1 )
    {
      v63 = v85;
      if ( v85 >= v86 )
        break;
      v101.QuadPart = 0LL;
      v92 = 0LL;
      if ( v108 == a2 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000E5, 0x321BFu);
        ExRaiseStatus(-1073741595);
      }
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v82) = v62;
        McTemplateU0pppiiid_EtwWriteTransfer(
          v85,
          v86,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v85,
          v86,
          v82);
      }
      if ( v62 == 1 && (dword_1400998B8 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
        {
          McTemplateU0pppiiii_EtwWriteTransfer(
            *(_QWORD *)a3,
            &attrsup_c8669,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(*(_QWORD *)a3 + 16LL),
            *(_QWORD *)(*(_QWORD *)a3 + 24LL),
            *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
        }
        NtfsMergeFileRecords2(a1, a2);
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
        {
          McTemplateU0pppiiii_EtwWriteTransfer(
            *(_QWORD *)a3,
            &attrsup_c8687,
            v10,
            a1,
            a2,
            *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(*(_QWORD *)a3 + 16LL),
            *(_QWORD *)(*(_QWORD *)a3 + 24LL),
            *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
        }
      }
      if ( !*(_QWORD *)(a3 + 40) )
      {
        NtfsCleanupAttributeContext(v63, a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        LODWORD(Size) = GetSizeForAttributeList(v88);
        CreateAttributeList(a1, v9, v88, 0, *(_QWORD *)(v9 + 8), 0LL, Size, (void *)a3);
        NtfsCleanupAttributeContext(v64, a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 184),
                (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                *(_DWORD *)(a2 + 256),
                (PCUNICODE_STRING)(a2 + 264),
                (__int64)&v85,
                0,
                0LL,
                0,
                a3)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            205356,
            v65,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003222CLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3222Cu);
          NtfsRaiseStatusInternal(
            a1,
            3221225730LL,
            (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            205356LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v66 = 1LL;
      }
      else
      {
        v66 = 0LL;
        if ( a2 == *(_QWORD *)(v10 + 208) )
          v66 = 2LL;
      }
      v88 = (__int64)NtfsCloneFileRecord(a1, v9, v66, &Bcb, (LARGE_INTEGER)&v101);
      v67 = v88 + *(unsigned __int16 *)(v88 + 20);
      v102 = (__int64 *)v67;
      *(_QWORD *)(v67 + 16) = ++v85;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v68 = *(_DWORD *)(v10 + 496);
        v69 = v101.QuadPart & 0xFFFFFFFFFFFFLL;
        v70 = *(_DWORD *)(v10 + 396) ? v69 >> v68 : (unsigned int)(*(_DWORD *)(v10 + 392) - 1) + (v69 << v68);
        if ( v85 <= v70 )
        {
          _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000304, 0x32272u);
          NtfsRaiseStatusInternal(a1, 3221226244LL, 0LL, 0LL, 205426LL);
        }
      }
      v71 = ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v85) + 7) & 0xFFFFFFF8);
      if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(_QWORD *)(v67 + 16), v85 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3228Au);
        NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 205450LL);
      }
      *(_DWORD *)v67 = *(_DWORD *)(a2 + 256);
      *(_DWORD *)(v67 + 4) = v71;
      *(_BYTE *)(v67 + 8) = 1;
      v72 = (_BYTE *)(v67 + 64);
      Source1 = (void *)(v67 + 64);
      v73 = *(_WORD *)(a2 + 264);
      LOWORD(v74) = v67 + 64;
      if ( v73 )
      {
        *(_BYTE *)(v67 + 9) = v73 >> 1;
        *(_WORD *)(v67 + 10) = 64;
        memmove((void *)(v67 + 64), *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
        v74 = &v72[(*(unsigned __int16 *)(a2 + 264) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL];
        v72 = v74;
        Source1 = v74;
      }
      *(_WORD *)(v67 + 12) = *(_WORD *)(a2 + 460);
      *(_WORD *)(v67 + 14) = (*(_WORD *)(v88 + 40))++;
      *(_WORD *)(v67 + 32) = (_WORD)v74 - v67;
      v75 = (_DWORD *)(v67 + *(unsigned int *)(v67 + 4));
      v92 = (size_t)v75;
      *v75 = -1;
      v75[1] = 289896834;
      *(_DWORD *)(v88 + 24) = (_DWORD)v75 - v88 + 8;
      *v72 = 0;
      NtfsBuildMappingPairs(a1, a2 + 400, *(_QWORD *)(v67 + 16), &v85, v72);
      *(_QWORD *)(v67 + 24) = v85;
      v76 = (LARGE_INTEGER *)v88;
      v76[1] = NtfsWriteLog(
                 a1,
                 *(_QWORD *)(v10 + 48),
                 Bcb,
                 2,
                 (__int64 *)v88,
                 *(_DWORD *)(v88 + 24),
                 0,
                 0LL,
                 0,
                 (v101.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 492),
                 0,
                 0,
                 *(_DWORD *)(v10 + 360));
      *(_QWORD *)(a3 + 8) = v88;
      *(_QWORD *)a3 = v67;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      v9 = *(_QWORD *)v97;
      NtfsAddToAttributeList(a1, *(__int64 *)v97, v101.QuadPart, (unsigned __int64 *)a3);
      v104 = ++v62;
    }
    if ( v62 && (dword_1400998B8 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v83) = v62;
        McTemplateU0pppiiiid_EtwWriteTransfer(
          *(_QWORD *)a3,
          *(_QWORD *)(a2 + 184),
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL),
          v83);
      }
      NtfsMergeFileRecords2(a1, a2);
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        McTemplateU0pppiiii_EtwWriteTransfer(
          *(_QWORD *)a3,
          &attrsup_c8983,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(*(_QWORD *)a3 + 16LL),
          *(_QWORD *)(*(_QWORD *)a3 + 24LL),
          *(_QWORD *)(*(_QWORD *)(a3 + 32) + 8LL));
      }
    }
    v77 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v98 || v99 <= *v98 )
      break;
    v99 -= *v98;
    NtfsCleanupAttributeContext(v77, a3);
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_OWORD *)(a3 + 32) = 0LL;
    *(_OWORD *)(a3 + 48) = 0LL;
    *(_OWORD *)(a3 + 64) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            0LL,
            0,
            0LL,
            0,
            a3)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        205645,
        v78,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003234DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3234Du);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        205645LL);
    }
  }
}
