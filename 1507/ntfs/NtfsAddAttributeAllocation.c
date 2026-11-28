/*
 * XREFs of NtfsAddAttributeAllocation @ 0x1C00B1A48
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsAddSparseAllocation @ 0x1C0090D88 (NtfsAddSparseAllocation.c)
 *     NtfsReallocateRange @ 0x1C00B4A5C (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00DD5C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E29E8 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00E91B0 (NtfsSetTotalAllocatedField.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01B1588 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C0005B14 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqxxxD @ 0x1C0033408 (WPP_SF_qqqxxxD.c)
 *     WPP_SF_qqqxxxx @ 0x1C00334A0 (WPP_SF_qqqxxxx.c)
 *     WPP_SF_qqqxxxxD @ 0x1C0033534 (WPP_SF_qqqxxxxD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsChangeAttributeSize @ 0x1C00B32BC (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsGetHighestVcn @ 0x1C00B49B0 (NtfsGetHighestVcn.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     MoveAttributeToOwnRecord @ 0x1C00FC51C (MoveAttributeToOwnRecord.c)
 *     CreateAttributeList @ 0x1C00FD07C (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C00FD264 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C00FD4E8 (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C0103200 (NtfsAddToAttributeList.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsAddAttributeAllocation(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  __int64 v11; // r15
  _DWORD *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // r12
  __int64 v15; // rcx
  LONGLONG v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  LONGLONG v22; // rdx
  unsigned int v23; // r12d
  unsigned __int16 v24; // ax
  unsigned __int64 v25; // r13
  bool v26; // al
  __int64 v27; // rcx
  unsigned int v28; // r13d
  unsigned int v29; // edx
  int v30; // r9d
  int v31; // eax
  __int64 v32; // r8
  bool v33; // zf
  _DWORD *v34; // r12
  __int64 v35; // r8
  __int64 v36; // r8
  _BYTE *PoolWithTag; // rbx
  __int64 v38; // rdx
  unsigned int v39; // ecx
  SIZE_T v40; // rax
  unsigned int v41; // r9d
  int v42; // r11d
  __int64 v43; // r10
  __int64 v44; // rdx
  char v45; // cl
  __int64 v46; // r8
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // ebx
  __int64 v51; // rcx
  __int64 v52; // rbx
  void *v53; // rcx
  int v54; // r13d
  __int64 v55; // rcx
  int v56; // r9d
  PDEVICE_OBJECT v57; // r10
  int v58; // r8d
  __int64 v59; // rbx
  unsigned int v60; // r12d
  _BYTE *v61; // r12
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  _DWORD *v64; // rax
  __int64 v65; // r12
  unsigned int v66; // eax
  __int64 v67; // r8
  int v68; // r9d
  __int64 v69; // r8
  int v70; // ecx
  LONGLONG v71; // rdx
  unsigned int v72; // r13d
  int v73; // r14d
  int v74; // edi
  __int64 v75; // rbx
  __int64 v76; // rcx
  int v77; // r9d
  int v78; // ecx
  unsigned __int64 v79; // rdx
  __int64 v80; // rdx
  PVOID v81; // rcx
  int v82; // r9d
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-1C8h]
  __int64 v84; // [rsp+50h] [rbp-1A8h]
  char v85; // [rsp+70h] [rbp-188h]
  __int64 v86; // [rsp+78h] [rbp-180h] BYREF
  LONGLONG v87; // [rsp+80h] [rbp-178h] BYREF
  bool v88; // [rsp+88h] [rbp-170h]
  char v89; // [rsp+89h] [rbp-16Fh]
  unsigned int Size; // [rsp+8Ch] [rbp-16Ch]
  int Size_4; // [rsp+90h] [rbp-168h]
  __int64 v92; // [rsp+98h] [rbp-160h]
  unsigned int v93; // [rsp+A0h] [rbp-158h]
  int v94[2]; // [rsp+A8h] [rbp-150h]
  PVOID Bcb; // [rsp+B0h] [rbp-148h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-140h] BYREF
  __int64 *v97; // [rsp+C0h] [rbp-138h]
  int v98; // [rsp+C8h] [rbp-130h]
  int v99[2]; // [rsp+D0h] [rbp-128h]
  unsigned __int64 v100; // [rsp+D8h] [rbp-120h]
  _DWORD *v101; // [rsp+E0h] [rbp-118h]
  unsigned int v102; // [rsp+E8h] [rbp-110h]
  unsigned int v103; // [rsp+ECh] [rbp-10Ch]
  SIZE_T v104; // [rsp+F0h] [rbp-108h]
  PVOID P; // [rsp+F8h] [rbp-100h]
  __int64 v106; // [rsp+100h] [rbp-F8h] BYREF
  unsigned int v107; // [rsp+108h] [rbp-F0h]
  int v108; // [rsp+10Ch] [rbp-ECh]
  unsigned int v109; // [rsp+110h] [rbp-E8h]
  char *v110; // [rsp+118h] [rbp-E0h]
  _DWORD *v111; // [rsp+120h] [rbp-D8h]
  __int64 v112; // [rsp+128h] [rbp-D0h]
  __int64 v113; // [rsp+130h] [rbp-C8h] BYREF
  void *Src; // [rsp+138h] [rbp-C0h]
  int v115; // [rsp+140h] [rbp-B8h]
  int v116; // [rsp+144h] [rbp-B4h]
  unsigned int v117; // [rsp+148h] [rbp-B0h]
  int v118; // [rsp+14Ch] [rbp-ACh]
  __int64 v119; // [rsp+150h] [rbp-A8h]
  __int64 v120; // [rsp+158h] [rbp-A0h]
  LONGLONG v121[2]; // [rsp+160h] [rbp-98h] BYREF
  _BYTE Source1[64]; // [rsp+170h] [rbp-88h] BYREF

  v97 = a4;
  v9 = 0LL;
  Bcb = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  *(_QWORD *)v94 = v10;
  v11 = *(_QWORD *)(v10 + 88);
  if ( a5 )
    v9 = *a5;
  while ( 1 )
  {
    v12 = (_DWORD *)*a3;
    if ( a3[6] )
      v13 = *(unsigned int *)(a3[4] + 16LL);
    else
      v13 = *(unsigned int *)(v10 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v10 + 88) + 48LL),
      v13 << *(_BYTE *)(*(_QWORD *)(v10 + 88) + 476LL),
      *(unsigned int *)(*(_QWORD *)(v10 + 88) + 344LL),
      a3 + 2);
    v14 = ((__int64)(*(unsigned int *)(v11 + 464) + *((_QWORD *)v12 + 5)) >> *(_BYTE *)(v11 + 472)) - 1;
    v120 = v14;
    v96 = a3[1];
    v85 = 0;
    v87 = -1LL;
    if ( v97 )
      v87 = v9 + *v97 - 1;
    if ( v87 > v14 || !v97 && NtfsLookupLastNtfsMcbEntry(a2 + 384, &v87, v121) )
    {
      v70 = *(_DWORD *)(a2 + 436);
      if ( v70 )
      {
        v71 = v87;
        if ( v14 > v87 )
          v71 = v14;
        v87 = v71;
        LODWORD(v87) = (((unsigned int)(v70 + *(_DWORD *)(v11 + 464)) >> *(_DWORD *)(v11 + 472)) - 1) | v71;
        if ( v87 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 396) - 1) + *(_QWORD *)(a2 + 408) + 8) )
          NtfsUnloadNtfsMcbRange(a2 + 384, v87 + 1, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
      }
    }
    if ( v87 > v14 )
    {
      *(_QWORD *)(a2 + 24) = (v87 + 1) << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 472LL);
      v85 = 1;
    }
    if ( v85 || (v15 = 33023LL, (v12[3] & 0x80FF) != 0) && *((_QWORD *)v12 + 8) != *(_QWORD *)(a2 + 456) )
      NtfsWriteFileSizes(a1, a2, 0, 0, 1, 1);
    v16 = *((_QWORD *)v12 + 3);
    if ( v16 != v14 && v87 > v16 )
    {
      NtfsCleanupAttributeContext(v15, a3);
      memset(a3, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 168),
                               (PCUNICODE_STRING)(a2 + 248),
                               (__int64)&v87,
                               0,
                               0LL,
                               0,
                               (__int64)a3)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 203880, v56, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031C68LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 203880);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 203880LL);
      }
      v12 = (_DWORD *)*a3;
      v101 = (_DWORD *)*a3;
      v96 = a3[1];
    }
    if ( *(_DWORD *)(a2 + 392) == 1 )
    {
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        v18 = *((_QWORD *)v12 + 2);
        if ( v18 < *(_QWORD *)(v17 + 64) )
          *(_QWORD *)(v17 + 64) = v18;
        v19 = *(_QWORD *)(a2 + 480);
        if ( v87 > *(_QWORD *)(v19 + 72) )
          *(_QWORD *)(v19 + 72) = v87;
        v20 = *(_QWORD *)(a2 + 480);
        v21 = *((_QWORD *)v12 + 3);
        if ( v21 > *(_QWORD *)(v20 + 72) )
          *(_QWORD *)(v20 + 72) = v21;
      }
    }
    if ( v97 )
    {
      v22 = v87;
      if ( *((_QWORD *)v12 + 3) > v87 )
        v22 = *((_QWORD *)v12 + 3);
      v87 = v22;
    }
    v112 = *((_QWORD *)v12 + 2);
    v23 = *((unsigned __int16 *)v12 + 16);
    v102 = v23;
    v24 = *((_WORD *)v12 + 5);
    if ( v24 )
    {
      v23 = v24;
      v102 = v24;
    }
    if ( a6 )
    {
      v23 += 8;
      v102 = v23;
    }
    v25 = *(unsigned int *)(v11 + 344)
        - (unsigned __int64)((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
        - ((2 * ((unsigned __int64)*(unsigned int *)(v11 + 344) >> 9) + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        - v23
        - 64;
    v100 = v25;
    v103 = v25;
    v26 = *((_QWORD *)IoGetTopLevelIrp() + 2) == a2;
    v88 = v26;
    if ( a2 == *(_QWORD *)(v11 + 48) && a3[5] && !v26 && !v97 )
    {
      v72 = v25 - *(_DWORD *)(v11 + 488);
      v100 = v72;
      v103 = v72;
    }
    Size_4 = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v86);
    v28 = (Size_4 + 7) & 0xFFFFFFF8;
    v93 = v28;
    v29 = v23 + v28 + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8);
    LODWORD(v92) = v29;
    v107 = v29;
    v30 = v29 - v12[1];
    Size = v30;
    v116 = v30;
    v31 = 0;
    v98 = 0;
    do
    {
      if ( v31 )
      {
        NtfsCleanupAttributeContext(v27, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 v94[0],
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v113,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3) )
        {
          v73 = v94[0];
          v74 = v94[0] + 8;
          NtfsAttachCorruption_BadFRS(a1, 2, 204044, v68, *(_QWORD *)v94 + 8LL, *(__int64 *)v94);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v12, (_LIST_ENTRY *)0x3A00031D0CLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 204044);
          NtfsRaiseStatusInternal(a1, -1073741566, v74, v73, 204044LL);
        }
        if ( a3[6] )
          v69 = *(unsigned int *)(a3[4] + 16LL);
        else
          v69 = *(unsigned int *)(*(_QWORD *)v94 + 8LL);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 48LL),
          v69 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 476LL),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 344LL),
          a3 + 2);
        v29 = v92;
        v31 = v98;
        v30 = Size;
      }
      v98 = v31 + 1;
      v12 = (_DWORD *)*a3;
      v101 = v12;
      v32 = a3[1];
      v96 = v32;
      if ( *v12 != 32
        && v30 > *(_DWORD *)(v32 + 28) - *(_DWORD *)(v32 + 24)
        && ((_DWORD *)(v32 + *(unsigned __int16 *)(v32 + 20)) != v12
         || *(_DWORD *)((char *)v12 + (unsigned int)v12[1]) != -1) )
      {
        if ( (v66 = *(_DWORD *)(v11 + 328), v29 >= v66) && a3[5] || v12[1] >= v66 )
        {
          if ( a2 != *(_QWORD *)(v11 + 48) || !*(_QWORD *)(v32 + 32) )
          {
            v67 = a3[6] ? *(unsigned int *)(a3[4] + 16LL) : *(unsigned int *)(*(_QWORD *)v94 + 8LL);
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 48LL),
              v67 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 476LL),
              *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v94 + 88LL) + 344LL),
              a3 + 2);
            v119 = MoveAttributeToOwnRecord(a1, v94[0], v12, (__int64)a3, (__int64)&Bcb, (__int64)&v96);
            v12 = (_DWORD *)(v96 + *(unsigned __int16 *)(v96 + 20));
            v101 = v12;
            v96 = a3[1];
            if ( a2 == *(_QWORD *)(v11 + 48) )
            {
              --v86;
              Size_4 = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v86);
              v28 = (Size_4 + 7) & 0xFFFFFFF8;
              v93 = v28;
            }
          }
        }
      }
      v113 = *((_QWORD *)v12 + 2);
      v33 = (unsigned __int8)NtfsChangeAttributeSize(a1, v94[0]) == 0;
      v29 = v92;
      v31 = v98;
      v30 = Size;
    }
    while ( v33 );
    v34 = (_DWORD *)*a3;
    v101 = v34;
    *(_QWORD *)v99 = a3[1];
    v96 = *(_QWORD *)v99;
    v110 = (char *)v34 - *(_QWORD *)v99;
    v118 = (_DWORD)v34 - v99[0];
    v35 = v86;
    if ( v86 <= v87 )
    {
      if ( !v97 || v85 )
      {
        if ( a2 != *(_QWORD *)(v11 + 48) )
          goto LABEL_33;
      }
      else if ( a2 != *(_QWORD *)(v11 + 48) )
      {
        if ( v86 - *((_QWORD *)v34 + 2) > 0xFFFFFFFFLL )
        {
          if ( v87 - v86 + 1 >= 0xFFFFFFFFLL )
            goto LABEL_33;
          v86 = v87 - 0xFFFFFFFFLL;
        }
        else
        {
          if ( v28 <= (unsigned int)v100 >> 1 )
            goto LABEL_33;
          v109 = (unsigned int)v100 >> 1;
          if ( (*(_BYTE *)(a2 + 444) || (*(_DWORD *)(a2 + 496) & 1) != 0)
            && *v97 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v11 + 464)) >> *(_BYTE *)(v11 + 472) )
          {
            v109 = ((unsigned int)v100 >> 3) + ((unsigned int)v100 >> 2) + ((unsigned int)v100 >> 1);
          }
        }
        Size_4 = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v86);
        v28 = (Size_4 + 7) & 0xFFFFFFF8;
        v93 = v28;
        v35 = v86;
        goto LABEL_33;
      }
      if ( (*(_DWORD *)(v11 + 5256) & 1) != 0 )
      {
        v75 = *(_DWORD *)(v11 + 380)
            ? (unsigned __int64)(unsigned int)(*(_DWORD *)(a2 + 664) + 1) >> *(_BYTE *)(v11 + 480)
            : (unsigned int)(((*(_DWORD *)(a2 + 664) + 1) << *(_DWORD *)(v11 + 480)) + *(_DWORD *)(v11 + 376) - 1);
        if ( v86 <= v75 && v75 <= *((_QWORD *)v34 + 3) )
        {
          v86 = *((_QWORD *)v34 + 3);
          Size_4 = NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v86);
          v93 = (Size_4 + 7) & 0xFFFFFFF8;
          _InterlockedAdd(&NtfsTrackMftFragmentCount, 1u);
          v35 = v86;
          if ( v86 <= v75 )
          {
            _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741052, 204347);
            NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204347LL);
          }
          v34 = v101;
          *(_QWORD *)v99 = v96;
          v100 = v103;
          v28 = v93;
        }
      }
    }
LABEL_33:
    v36 = v35 - 1;
    if ( v36 != *((_QWORD *)v34 + 3) && !NtfsDefineNtfsMcbRange(a2 + 384, *((_QWORD *)v34 + 2), v36, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 204366);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204366LL);
    }
    PoolWithTag = Source1;
    P = Source1;
    if ( v28 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v28 + 8, 0x4146744Eu);
      P = PoolWithTag;
    }
    memset(PoolWithTag, 0, v28);
    v89 = NtfsBuildMappingPairs(a2 + 384, *((_QWORD *)v34 + 2), &v86, PoolWithTag);
    v38 = *((unsigned __int16 *)v34 + 16);
    LODWORD(v92) = v38;
    v39 = v34[1] - v38;
    if ( v39 > v28 )
      v39 = v28;
    v40 = RtlCompareMemory(PoolWithTag, (char *)v34 + v38, v39);
    v104 = v40;
    v115 = v40;
    v41 = v40 + v92;
    LODWORD(v92) = v41;
    v117 = v41;
    v42 = v28 - v40;
    Size = v28 - v40;
    if ( v28 != (_DWORD)v40 || v34[1] != v41 )
    {
      LODWORD(v43) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v45 = *(_BYTE *)(v11 + 476);
        v46 = v119;
      }
      else
      {
        if ( a3[6] )
        {
          v45 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
          v46 = *(unsigned int *)(a3[4] + 16LL);
        }
        else
        {
          v44 = *(_QWORD *)(a2 + 168);
          v45 = *(_BYTE *)(*(_QWORD *)(v44 + 88) + 476LL);
          v46 = *(unsigned int *)(v44 + 8);
        }
        LODWORD(v40) = v104;
      }
      v47 = v46 << v45;
      if ( !Bcb )
        v43 = a3[2];
      v104 = v41;
      Src = &PoolWithTag[(unsigned int)v40];
      v48 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v11 + 48),
              v43,
              9,
              (__int64)Src,
              v42,
              9,
              (__int64)v34 + v41,
              v34[1] - v41,
              v47,
              (__int16)v110,
              v41,
              *(_DWORD *)(v11 + 344));
      v49 = *(_QWORD *)v99;
      *(_QWORD *)(*(_QWORD *)v99 + 8LL) = v48;
      v111 = (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
      v50 = (Size + 7 + v92) & 0xFFFFFFF8;
      v92 = v49 + (unsigned int)v110;
      memmove(
        (void *)(v92 + v50),
        (const void *)(v92 + *(unsigned int *)(v92 + 4)),
        (unsigned int)(*(_DWORD *)(v49 + 24) - *(_DWORD *)(v92 + 4) - (_DWORD)v110));
      v51 = v92;
      *(_DWORD *)(*(_QWORD *)v99 + 24LL) += v50 - *(_DWORD *)(v92 + 4);
      *(_DWORD *)(v51 + 4) = v50;
      v52 = v51;
      v53 = (void *)(v51 + v104);
      if ( Src )
        memmove(v53, Src, Size);
      else
        memset(v53, 0, Size);
      *(_QWORD *)(v52 + 24) = NtfsGetHighestVcn(
                                a1,
                                *(_QWORD *)(v52 + 16),
                                (int)v52 + *(_DWORD *)(v52 + 4),
                                (unsigned int)v52 + *(unsigned __int16 *)(v52 + 32),
                                (__int64)v111,
                                a2);
      PoolWithTag = P;
    }
    memset((char *)v34 + (unsigned int)*((unsigned __int16 *)v34 + 16) + Size_4, 0, v28 - Size_4);
    if ( PoolWithTag != Source1 )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v89
      && v97
      && !v85
      && a3[5]
      && a2 != *(_QWORD *)(v11 + 48)
      && (*((_QWORD *)v34 + 2) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v11 + 472) != *((_QWORD *)v34 + 3) + 1LL) )
    {
      NtfsMergeFileRecords(a1, a2);
    }
    v54 = 0;
    v108 = 0;
    v10 = *(_QWORD *)v94;
    while ( 1 )
    {
      v55 = v86;
      if ( v86 >= v87 )
        break;
      if ( v88 && a2 == *(_QWORD *)(v11 + 48) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741595, 204573);
        ExRaiseStatus(-1073741595);
      }
      v57 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        NumberOfBytes = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL);
        WPP_SF_qqqxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
        v57 = WPP_GLOBAL_Control;
      }
      if ( v54 == 1 && (dword_1C0070F70 & 8) == 0 )
      {
        v55 = 2LL;
        if ( (*(_DWORD *)(v10 + 16) & 2) == 0 )
        {
          if ( v57 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)v57 + 11) & 0x2000000) != 0
            && *((_BYTE *)v57 + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)v57 + 3),
              0xCu,
              *(_QWORD *)(a2 + 168),
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*a3 + 16LL),
              *(_QWORD *)(*a3 + 24LL),
              *(_QWORD *)(a3[4] + 8LL),
              v84);
          }
          NtfsMergeFileRecords2(a1, a2);
          v55 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqxxxx(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              *a3,
              v11,
              a1,
              a2,
              *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_QWORD *)(*a3 + 16LL),
              *(_QWORD *)(*a3 + 24LL),
              *(_QWORD *)(a3[4] + 8LL));
          }
        }
      }
      if ( !a3[5] )
      {
        NtfsCleanupAttributeContext(v55, a3);
        memset(a3, 0, 0x58uLL);
        LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v99);
        CreateAttributeList(a1, v10, v99[0], 0, *(_QWORD *)(v10 + 8), 0LL, NumberOfBytes, a3);
        NtfsCleanupAttributeContext(v76, a3);
        memset(a3, 0, 0x58uLL);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 (__int64)&v86,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)a3)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 204682, v77, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900031F8ALL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 204682);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204682LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v58 = 1;
      }
      else
      {
        v58 = 0;
        if ( a2 == *(_QWORD *)(v11 + 192) )
          v58 = 2;
      }
      *(_QWORD *)v99 = NtfsCloneFileRecord(a1, v10, v58, (unsigned int)&Bcb, (__int64)&v106);
      v96 = *(_QWORD *)v99;
      v59 = *(_QWORD *)v99 + *(unsigned __int16 *)(*(_QWORD *)v99 + 20LL);
      v101 = (_DWORD *)v59;
      *(_QWORD *)(v59 + 16) = ++v86;
      if ( a2 == *(_QWORD *)(v11 + 48) )
      {
        v78 = *(_DWORD *)(v11 + 480);
        v79 = v106 & 0xFFFFFFFFFFFFLL;
        v80 = *(_DWORD *)(v11 + 380) ? v79 >> v78 : (unsigned int)(*(_DWORD *)(v11 + 376) - 1) + (v79 << v78);
        if ( v86 <= v80 )
        {
          _InterlockedAdd(&NtfsTrackMftFragmentFailure, 1u);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741052, 204752);
          NtfsRaiseStatusInternal(a1, -1073741052, 0, 0, 204752LL);
        }
      }
      v60 = ((NtfsGetSizeForMappingPairs((int)a2 + 384, (__int64)&v86) + 7) & 0xFFFFFFF8)
          + ((*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFF8)
          + 64;
      v107 = v60;
      if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(_QWORD *)(v59 + 16), v86 - 1, 0LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741670, 204776);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 204776LL);
      }
      *(_DWORD *)v59 = *(_DWORD *)(a2 + 240);
      *(_DWORD *)(v59 + 4) = v60;
      *(_BYTE *)(v59 + 8) = 1;
      v61 = (_BYTE *)(v59 + 64);
      P = (PVOID)(v59 + 64);
      v62 = *(unsigned __int16 *)(a2 + 248);
      if ( (_WORD)v62 )
      {
        *(_BYTE *)(v59 + 9) = v62 >> 1;
        *(_WORD *)(v59 + 10) = 64;
        memmove(v61, *(const void **)(a2 + 256), *(unsigned __int16 *)(a2 + 248));
        v61 += (*(unsigned __int16 *)(a2 + 248) + 7) & 0xFFFFFFFFFFFFFFF8uLL;
        P = v61;
      }
      *(_WORD *)(v59 + 12) = *(_WORD *)(a2 + 444);
      v63 = *(_QWORD *)v99;
      *(_WORD *)(v59 + 14) = *(_WORD *)(*(_QWORD *)v99 + 40LL);
      ++*(_WORD *)(v63 + 40);
      *(_WORD *)(v59 + 32) = (_WORD)v61 - v59;
      v64 = (_DWORD *)(v59 + *(unsigned int *)(v59 + 4));
      v111 = v64;
      *v64 = -1;
      v64[1] = 289896834;
      *(_DWORD *)(v63 + 24) = (_DWORD)v64 - v63 + 8;
      *v61 = 0;
      NtfsBuildMappingPairs(a2 + 384, *(_QWORD *)(v59 + 16), &v86, v61);
      *(_QWORD *)(v59 + 24) = v86;
      v65 = *(_QWORD *)v99;
      *(_QWORD *)(v65 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v11 + 48),
                               (_DWORD)Bcb,
                               2,
                               *(__int64 *)v99,
                               *(_DWORD *)(*(_QWORD *)v99 + 24LL),
                               0,
                               0LL,
                               0,
                               (v106 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v11 + 476),
                               0,
                               0,
                               *(_DWORD *)(v11 + 344));
      a3[1] = v65;
      *a3 = v59;
      a3[4] += *(unsigned __int16 *)(a3[4] + 4LL);
      v10 = *(_QWORD *)v94;
      NtfsAddToAttributeList(a1, v94[0]);
      v108 = ++v54;
    }
    if ( v54 && (dword_1C0070F70 & 8) == 0 && (*(_DWORD *)(v10 + 16) & 2) == 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v84) = v54;
        WPP_SF_qqqxxxxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsMergeFileRecords2(a1, a2);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqqxxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          *a3,
          v11,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_QWORD *)(*a3 + 16LL),
          *(_QWORD *)(*a3 + 24LL),
          *(_QWORD *)(a3[4] + 8LL));
      }
    }
    v81 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v97 || v112 <= *v97 )
      break;
    v9 = v112 - *v97;
    NtfsCleanupAttributeContext(v81, a3);
    memset(a3, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)a3)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 204970, v82, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000320AALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 204970);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 204970LL);
    }
  }
}
