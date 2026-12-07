/*
 * XREFs of NtfsAddAttributeAllocation
 * Callers:
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeVolumeSize
 *     NtfsCreateAttributeWithAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsMoveAllocationRange
 *     NtfsPerformHotFix
 *     NtfsReallocateRange
 *     NtfsRenameAttributePriv
 *     NtfsSetTotalAllocatedField
 *     NtfsShuffleFile
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     __security_check_cookie
 *     CreateAttributeList
 *     Feature_121342267__private_IsEnabledDeviceUsageNoInline
 *     GetSizeForAttributeList
 *     McTemplateU0pppiiid_EtwWriteTransfer
 *     McTemplateU0pppiiii_EtwWriteTransfer
 *     McTemplateU0pppiiiid_EtwWriteTransfer
 *     memmove
 *     memset
 *     MoveAttributeToOwnRecord
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsChangeAttributeSize
 *     NtfsCleanupAttributeContext
 *     NtfsCloneFileRecord
 *     NtfsDefineNtfsMcbRange
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupInFileRecord
 *     NtfsLookupLastNtfsMcbEntry
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartChangeMapping
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 */

void __fastcall NtfsAddAttributeAllocation(_DWORD *a1, __int64 a2, __int64 a3, __int64 *a4, __int64 *a5, char a6)
{
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // r12
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // r12d
  __int64 v26; // r9
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // r12d
  unsigned int v30; // r8d
  int v31; // r9d
  int v32; // eax
  _DWORD *v33; // r15
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // rdx
  unsigned int v37; // eax
  __int64 v38; // r8
  bool v39; // zf
  __int64 v40; // r15
  __int64 v41; // r8
  __int64 v42; // r10
  __int64 v43; // r8
  unsigned int v44; // edx
  __int64 v45; // r8
  unsigned int v46; // edx
  int v47; // ecx
  __int64 v48; // rdi
  unsigned int v49; // edx
  _BYTE *PoolWithTag; // rdi
  _BYTE *v51; // rcx
  __int64 v52; // rdi
  unsigned int v53; // ecx
  unsigned int v54; // edx
  unsigned int v55; // r9d
  __int64 v56; // r10
  char v57; // cl
  LONGLONG v58; // r8
  __int64 v59; // rax
  __int64 v60; // r8
  char *Src; // rdi
  __int64 v62; // rax
  __int64 v63; // rdx
  char v64; // r8
  unsigned int v65; // r12d
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // r9
  int v69; // r8d
  __int64 v70; // r15
  int v71; // ecx
  unsigned __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // r8
  int v75; // edi
  _BYTE *v76; // rdi
  unsigned __int16 v77; // ax
  _BYTE *v78; // rdx
  _DWORD *v79; // rcx
  __int64 v80; // rdi
  char v81; // r8
  PVOID v82; // rcx
  __int64 v83; // r9
  int v84; // esi
  size_t Size; // [rsp+30h] [rbp-188h]
  size_t Sizea; // [rsp+30h] [rbp-188h]
  __int64 v87; // [rsp+40h] [rbp-178h]
  __int64 v88; // [rsp+48h] [rbp-170h]
  char v89; // [rsp+70h] [rbp-148h]
  __int64 v90; // [rsp+78h] [rbp-140h] BYREF
  __int64 v91; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v92; // [rsp+88h] [rbp-130h]
  __int64 v93; // [rsp+90h] [rbp-128h] BYREF
  char v94; // [rsp+98h] [rbp-120h]
  int SizeForMappingPairs; // [rsp+9Ch] [rbp-11Ch]
  int v96; // [rsp+A0h] [rbp-118h]
  size_t v97; // [rsp+A8h] [rbp-110h]
  unsigned int v98; // [rsp+B0h] [rbp-108h]
  PVOID Bcb; // [rsp+B8h] [rbp-100h] BYREF
  int v100; // [rsp+C0h] [rbp-F8h]
  void *Source1; // [rsp+C8h] [rbp-F0h]
  int v102[2]; // [rsp+D0h] [rbp-E8h]
  __int64 *v103; // [rsp+D8h] [rbp-E0h]
  __int64 v104; // [rsp+E0h] [rbp-D8h]
  int v105; // [rsp+E8h] [rbp-D0h]
  LARGE_INTEGER v106; // [rsp+F0h] [rbp-C8h] BYREF
  __int64 v107; // [rsp+F8h] [rbp-C0h]
  unsigned int v108; // [rsp+100h] [rbp-B8h]
  unsigned int v109; // [rsp+104h] [rbp-B4h]
  __int64 v110; // [rsp+108h] [rbp-B0h] BYREF
  LONGLONG v111; // [rsp+110h] [rbp-A8h]
  LONGLONG v112; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v113; // [rsp+120h] [rbp-98h]
  LONGLONG v114; // [rsp+128h] [rbp-90h]
  _BYTE v115[64]; // [rsp+130h] [rbp-88h] BYREF

  v103 = a4;
  v93 = 0LL;
  v104 = 0LL;
  v91 = 0LL;
  v90 = 0LL;
  Bcb = 0LL;
  v111 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)v102 = v9;
  v10 = *(_QWORD *)(v9 + 96);
  if ( a5 )
  {
    v104 = *a5;
  }
  while ( 1 )
  {
    v11 = *(_QWORD *)a3;
    if ( *(_QWORD *)(a3 + 48) )
    {
      v12 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
    }
    else
    {
      v12 = *(unsigned int *)(v9 + 8);
    }
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
      (LARGE_INTEGER)(v12 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
      (PVOID *)(a3 + 16));
    v13 = (*(__int64 *)(v11 + 40) >> *(_BYTE *)(v10 + 488)) - 1;
    v93 = *(_QWORD *)(a3 + 8);
    v112 = 0LL;
    v89 = 0;
    v91 = -1LL;
    v14 = -1LL;
    if ( v103 )
    {
      v14 = v104 - 1 + *v103;
      v91 = v14;
    }
    if ( v14 > v13 || !v103 && NtfsLookupLastNtfsMcbEntry(a2 + 400, &v91, &v112) )
    {
      v15 = *(_DWORD *)(a2 + 452);
      if ( v15 )
      {
        if ( v13 > v91 )
        {
          v91 = v13;
        }
        LODWORD(v91) = (((unsigned int)(v15 + *(_DWORD *)(v10 + 480)) >> *(_DWORD *)(v10 + 488)) - 1) | v91;
        if ( v91 < *(_QWORD *)(32LL * (unsigned int)(*(_DWORD *)(a2 + 412) - 1) + *(_QWORD *)(a2 + 424) + 8) )
        {
          NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v91 + 1, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
        }
      }
    }
    if ( v91 > v13 )
    {
      if ( !a1[7] )
      {
        NtfsWriteLog((_DWORD)a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, 0);
      }
      v16 = (v91 + 1) << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 488LL);
      if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v16 && *(_QWORD *)(a2 + 464) > v16 )
      {
        *(_QWORD *)(a2 + 464) = v16;
      }
      *(_QWORD *)(a2 + 24) = v16;
      v89 = 1;
LABEL_26:
      NtfsWriteFileSizes((__int64)a1, a2, 0LL, 0, 1, 1);
      goto LABEL_27;
    }
    v17 = 33023LL;
    if ( (*(_WORD *)(v11 + 12) & 0x80FF) != 0 && *(_QWORD *)(v11 + 64) != *(_QWORD *)(a2 + 472) )
    {
      goto LABEL_26;
    }
LABEL_27:
    v18 = *(_QWORD *)(v11 + 24);
    if ( v18 != v13 && v91 > v18 )
    {
      NtfsCleanupAttributeContext(v17, (_QWORD *)a3);
      *(_OWORD *)a3 = 0LL;
      *(_OWORD *)(a3 + 16) = 0LL;
      *(_OWORD *)(a3 + 32) = 0LL;
      *(_OWORD *)(a3 + 48) = 0LL;
      *(_OWORD *)(a3 + 64) = 0LL;
      *(_QWORD *)(a3 + 80) = 0LL;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               (_DWORD)a1,
                               *(_QWORD *)(a2 + 184),
                               (PCUNICODE_STRING)(a2 + 264),
                               (__int64)&v91,
                               0,
                               0LL,
                               0,
                               a3)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          (__int64)a1,
          2,
          0xA900031EF8LL,
          v19,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA900031EF8LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31EF8u);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 204536LL);
      }
      v11 = *(_QWORD *)a3;
      v107 = *(_QWORD *)a3;
      v93 = *(_QWORD *)(a3 + 8);
    }
    if ( *(_WORD *)(a2 + 408) == 1 )
    {
      v20 = *(_QWORD *)(a2 + 496);
      if ( v20 )
      {
        v21 = *(_QWORD *)(v11 + 16);
        if ( v21 < *(_QWORD *)(v20 + 64) )
        {
          *(_QWORD *)(v20 + 64) = v21;
        }
        v22 = *(_QWORD *)(a2 + 496);
        if ( v91 > *(_QWORD *)(v22 + 72) )
        {
          *(_QWORD *)(v22 + 72) = v91;
        }
        v23 = *(_QWORD *)(v11 + 24);
        v24 = *(_QWORD *)(a2 + 496);
        if ( v23 > *(_QWORD *)(v24 + 72) )
        {
          *(_QWORD *)(v24 + 72) = v23;
        }
      }
    }
    if ( v103 && *(_QWORD *)(v11 + 24) > v91 )
    {
      v91 = *(_QWORD *)(v11 + 24);
    }
    v104 = *(_QWORD *)(v11 + 16);
    v25 = *(unsigned __int16 *)(v11 + 10);
    if ( !(_WORD)v25 )
    {
      v25 = *(unsigned __int16 *)(v11 + 32);
    }
    LODWORD(v97) = v25;
    if ( (unsigned int)Feature_121342267__private_IsEnabledDeviceUsageNoInline()
      && *(_WORD *)(v11 + 10)
      && *(unsigned __int16 *)(v11 + 32) != v25 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xD500031F4ALL, v26, (_DWORD *)(v9 + 8), v9, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v11, 0xD500031F4ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31F4Au);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v9 + 8, v9, 204618LL);
    }
    if ( a6 )
    {
      v25 += 8;
      LODWORD(v97) = v25;
    }
    v92 = *(_DWORD *)(v10 + 360)
        - ((2 * (*(_DWORD *)(v10 + 360) >> 9) + 7) & 0xFFFFFFF8)
        - ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
        - v25
        - 64;
    v27 = *(_QWORD *)&IoGetTopLevelIrp()->Flags;
    v113 = v27;
    if ( a2 == *(_QWORD *)(v10 + 48) && *(_QWORD *)(a3 + 40) && v27 != a2 && !v103 )
    {
      v92 -= *(_DWORD *)(v10 + 504);
    }
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v92, *(_QWORD *)(v11 + 16), &v91, &v90);
    v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
    v98 = v29;
    v30 = v29 + v97 + ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8);
    v96 = v30;
    v31 = v30 - *(_DWORD *)(v11 + 4);
    LODWORD(v97) = v31;
    v110 = 0LL;
    v32 = 0;
    v100 = 0;
    do
    {
      if ( v32 )
      {
        NtfsCleanupAttributeContext(v28, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        v33 = (_DWORD *)(v9 + 8);
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)a1,
                                 v102[0],
                                 (PCUNICODE_STRING)(a2 + 264),
                                 (__int64)&v110,
                                 0,
                                 0LL,
                                 0,
                                 a3) )
        {
          v84 = v102[0];
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x3A00031FB3LL, v34, v33, *(__int64 *)v102, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, v11, 0x3A00031FB3LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x31FB3u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, (int)v33, v84, 204723LL);
        }
        if ( *(_QWORD *)(a3 + 48) )
        {
          v35 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
        }
        else
        {
          v35 = (unsigned int)*v33;
        }
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v102 + 96LL) + 48LL),
          (LARGE_INTEGER)(v35 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v102 + 96LL) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v102 + 96LL) + 360LL),
          (PVOID *)(a3 + 16));
        v9 = *(_QWORD *)v102;
        v32 = v100;
        v30 = v96;
        v31 = v97;
      }
      v100 = v32 + 1;
      v11 = *(_QWORD *)a3;
      v107 = v11;
      v36 = *(_QWORD *)(a3 + 8);
      v93 = v36;
      if ( *(_DWORD *)v11 != 32
        && v31 > *(_DWORD *)(v36 + 28) - *(_DWORD *)(v36 + 24)
        && (v36 + *(unsigned __int16 *)(v36 + 20) != v11 || *(_DWORD *)(*(unsigned int *)(v11 + 4) + v11) != -1) )
      {
        if ( (v37 = *(_DWORD *)(v10 + 344), v30 >= v37) && *(_QWORD *)(a3 + 40) || *(_DWORD *)(v11 + 4) >= v37 )
        {
          if ( a2 != *(_QWORD *)(v10 + 48) || !*(_QWORD *)(v36 + 32) )
          {
            v38 = *(_QWORD *)(a3 + 48) ? *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL) : *(unsigned int *)(v9 + 8);
            NtfsPinMappedData(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v9 + 96) + 48LL),
              (LARGE_INTEGER)(v38 << *(_BYTE *)(*(_QWORD *)(v9 + 96) + 492LL)),
              *(unsigned int *)(*(_QWORD *)(v9 + 96) + 360LL),
              (PVOID *)(a3 + 16));
            v111 = MoveAttributeToOwnRecord((__int64)a1, v9, (unsigned __int8 *)v11, (_QWORD *)a3, &Bcb, &v93, v97);
            v114 = v111;
            v11 = v93 + *(unsigned __int16 *)(v93 + 20);
            v107 = v11;
            v93 = *(_QWORD *)(a3 + 8);
            if ( a2 == *(_QWORD *)(v10 + 48) )
            {
              --v90;
              SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v92, *(_QWORD *)(v11 + 16), &v90, &v90);
              v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
              v98 = v29;
            }
          }
        }
      }
      v110 = *(_QWORD *)(v11 + 16);
      v39 = NtfsChangeAttributeSize(a1, v9, v96, (PVOID *)a3) == 0;
      v32 = v100;
      v30 = v96;
      v31 = v97;
    }
    while ( v39 );
    v40 = *(_QWORD *)a3;
    v107 = v40;
    v93 = *(_QWORD *)(a3 + 8);
    v105 = v40 - v93;
    v41 = v90;
    if ( v90 <= v91 )
    {
      if ( !v103 || v89 )
      {
        if ( a2 != *(_QWORD *)(v10 + 48) )
        {
          goto LABEL_91;
        }
LABEL_95:
        if ( (*(_DWORD *)(v10 + 1396) & 1) != 0 )
        {
          v46 = *(_DWORD *)(a2 + 704) + 1;
          v47 = *(_DWORD *)(v10 + 496);
          v48 = *(_DWORD *)(v10 + 396) ? (unsigned __int64)v46 >> v47 : (v46 << v47) + *(_DWORD *)(v10 + 392) - 1;
          if ( v90 <= v48 && v48 <= *(_QWORD *)(v40 + 24) )
          {
            v49 = v92;
            if ( v92 < *(_DWORD *)(v40 + 4) - (unsigned int)*(unsigned __int16 *)(v40 + 32) )
            {
              v49 = *(_DWORD *)(v40 + 4) - *(unsigned __int16 *)(v40 + 32);
            }
            v90 = *(_QWORD *)(v40 + 24);
            SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v49, *(_QWORD *)(v40 + 16), &v90, &v90);
            v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
            v98 = v29;
            _InterlockedIncrement(&NtfsTrackMftFragmentCount);
            v41 = v90;
            if ( v90 <= v48 )
            {
              _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000304, 0x320E1u);
              }
              NtfsRaiseStatusInternal((__int64)a1, -1073741052, 0, 0, 205025LL);
            }
          }
        }
        goto LABEL_91;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        goto LABEL_95;
      }
      v42 = *(_QWORD *)(v40 + 16);
      if ( v90 - v42 <= 0xFFFFFFFFLL )
      {
        v44 = v92 >> 1;
        if ( v29 > v92 >> 1 )
        {
          v108 = v92 >> 1;
          if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
            && *v103 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v10 + 480)) >> *(_BYTE *)(v10 + 488) )
          {
            v44 += (v92 >> 2) + (v92 >> 3);
            v108 = v44;
          }
          v43 = v42;
          goto LABEL_90;
        }
      }
      else if ( v91 - v90 + 1 < 0xFFFFFFFFLL )
      {
        v90 = v91 - 0xFFFFFFFFLL;
        v43 = *(_QWORD *)(v40 + 16);
        v44 = v92;
LABEL_90:
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, v44, v43, &v90, &v90);
        v29 = (SizeForMappingPairs + 7) & 0xFFFFFFF8;
        v98 = v29;
        v41 = v90;
      }
    }
LABEL_91:
    v45 = v41 - 1;
    if ( v45 != *(_QWORD *)(v40 + 24) && !NtfsDefineNtfsMcbRange(a2 + 400, *(_QWORD *)(v40 + 16), v45, 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x320F4u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 205044LL);
    }
    PoolWithTag = v115;
    Source1 = v115;
    v51 = v115;
    if ( v29 > 0x40 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v29 + 8, 'AFtN');
      Source1 = PoolWithTag;
      v51 = PoolWithTag;
    }
    memset(v51, 0, v29);
    v94 = NtfsBuildMappingPairs((__int64)a1, a2 + 400, *(_QWORD *)(v40 + 16), &v90, PoolWithTag);
    v52 = *(unsigned __int16 *)(v40 + 32);
    v53 = *(_DWORD *)(v40 + 4) - v52;
    if ( v53 > v29 )
    {
      v53 = v29;
    }
    v54 = RtlCompareMemory(Source1, (const void *)(v40 + v52), v53);
    v55 = v54 + v52;
    v96 = v54 + v52;
    LODWORD(v97) = v29 - v54;
    if ( v29 != v54 || *(_DWORD *)(v40 + 4) != v55 )
    {
      LODWORD(v56) = (_DWORD)Bcb;
      if ( Bcb )
      {
        v57 = *(_BYTE *)(v10 + 492);
        v58 = v111;
      }
      else
      {
        if ( *(_QWORD *)(a3 + 48) )
        {
          v58 = *(unsigned int *)(*(_QWORD *)(a3 + 32) + 16LL);
          v59 = *(_QWORD *)(a2 + 184);
        }
        else
        {
          v59 = *(_QWORD *)(a2 + 184);
          v58 = *(unsigned int *)(v59 + 8);
        }
        v57 = *(_BYTE *)(*(_QWORD *)(v59 + 96) + 492LL);
      }
      v60 = v58 << v57;
      if ( !Bcb )
      {
        v56 = *(_QWORD *)(a3 + 16);
      }
      Src = (char *)Source1 + v54;
      v62 = NtfsWriteLog(
              (_DWORD)a1,
              *(_QWORD *)(v10 + 48),
              v56,
              9,
              (__int64)Src,
              v29 - v54,
              9,
              v40 + v55,
              *(_DWORD *)(v40 + 4) - v55,
              v60,
              v105,
              v55,
              *(_DWORD *)(v10 + 360));
      *(_QWORD *)(v93 + 8) = v62;
      LODWORD(Sizea) = v97;
      NtfsRestartChangeMapping(
        (__int64)a1,
        v63,
        v93,
        v105,
        v96,
        Src,
        Sizea,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        a2);
    }
    memset(
      (void *)(v40 + (unsigned int)*(unsigned __int16 *)(v40 + 32) + SizeForMappingPairs),
      0,
      v29 - SizeForMappingPairs);
    if ( Source1 != v115 )
    {
      ExFreePoolWithTag(Source1, 0);
    }
    if ( v94
      && v103
      && !v89
      && *(_QWORD *)(a3 + 40)
      && a2 != *(_QWORD *)(v10 + 48)
      && (*(_QWORD *)(v40 + 16) || *(__int64 *)(a2 + 24) >> *(_BYTE *)(v10 + 488) != *(_QWORD *)(v40 + 24) + 1LL) )
    {
      v64 = 2;
      if ( v104 <= *v103 )
      {
        v64 = 0;
      }
      NtfsMergeFileRecords((__int64)a1, a2, ((v90 < v91) + 16) | v64, a3);
    }
    v65 = 0;
    v109 = 0;
    v9 = *(_QWORD *)v102;
    while ( 1 )
    {
      v66 = v90;
      if ( v90 >= v91 )
      {
        break;
      }
      v106.QuadPart = 0LL;
      v97 = 0LL;
      if ( v113 == a2 && a2 == *(_QWORD *)(v10 + 48) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000E5, 0x321BFu);
        }
        ExRaiseStatus(STATUS_INTERNAL_ERROR);
      }
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v87) = v65;
        McTemplateU0pppiiid_EtwWriteTransfer(
          v90,
          v91,
          v10,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v90,
          v91,
          v87);
      }
      if ( v65 == 1 && (dword_1400998B8 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
      {
        if ( (!a1 || (a1[4] & 0x100000) == 0)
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
        NtfsMergeFileRecords2((__int64)a1, a2, 5, (_QWORD *)a3);
        if ( (!a1 || (a1[4] & 0x100000) == 0)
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
        NtfsCleanupAttributeContext(v66, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        LODWORD(Size) = GetSizeForAttributeList(v93);
        CreateAttributeList((int)a1, v9, v93, 0LL, *(_QWORD *)(v9 + 8), 0LL, Size, (void *)a3);
        NtfsCleanupAttributeContext(v67, (_QWORD *)a3);
        *(_OWORD *)a3 = 0LL;
        *(_OWORD *)(a3 + 16) = 0LL;
        *(_OWORD *)(a3 + 32) = 0LL;
        *(_OWORD *)(a3 + 48) = 0LL;
        *(_OWORD *)(a3 + 64) = 0LL;
        *(_QWORD *)(a3 + 80) = 0LL;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 (_DWORD)a1,
                                 *(_QWORD *)(a2 + 184),
                                 (PCUNICODE_STRING)(a2 + 264),
                                 (__int64)&v90,
                                 0,
                                 0LL,
                                 0,
                                 a3)
          && (*(_DWORD *)(a2 + 512) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            (__int64)a1,
            2,
            0xA90003222CLL,
            v68,
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_QWORD *)(a2 + 184),
            0);
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA90003222CLL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3222Cu);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 205356LL);
        }
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v69 = 1;
      }
      else
      {
        v69 = 0;
        if ( a2 == *(_QWORD *)(v10 + 208) )
        {
          v69 = 2;
        }
      }
      v93 = (__int64)NtfsCloneFileRecord((__int64)a1, v9, v69, &Bcb, (LARGE_INTEGER)&v106);
      v70 = v93 + *(unsigned __int16 *)(v93 + 20);
      v107 = v70;
      *(_QWORD *)(v70 + 16) = ++v90;
      if ( a2 == *(_QWORD *)(v10 + 48) )
      {
        v71 = *(_DWORD *)(v10 + 496);
        v72 = v106.QuadPart & 0xFFFFFFFFFFFFLL;
        if ( *(_DWORD *)(v10 + 396) )
        {
          v73 = v72 >> v71;
        }
        else
        {
          v73 = (unsigned int)(*(_DWORD *)(v10 + 392) - 1) + (v72 << v71);
        }
        v74 = v90;
        if ( v90 <= v73 )
        {
          _InterlockedIncrement(&NtfsTrackMftFragmentFailure);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000304, 0x32272u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741052, 0, 0, 205426LL);
        }
      }
      else
      {
        v74 = v90;
      }
      v75 = ((*(unsigned __int16 *)(a2 + 264) + 7) & 0xFFFFFFF8)
          + 64
          + ((NtfsGetSizeForMappingPairs(a2 + 400, v92, v74, &v91, &v90) + 7) & 0xFFFFFFF8);
      if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(_QWORD *)(v70 + 16), v90 - 1, 0) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 0x3228Au);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 205450LL);
      }
      *(_DWORD *)v70 = *(_DWORD *)(a2 + 256);
      *(_DWORD *)(v70 + 4) = v75;
      *(_BYTE *)(v70 + 8) = 1;
      v76 = (_BYTE *)(v70 + 64);
      Source1 = (void *)(v70 + 64);
      v77 = *(_WORD *)(a2 + 264);
      LOWORD(v78) = v70 + 64;
      if ( v77 )
      {
        *(_BYTE *)(v70 + 9) = v77 >> 1;
        *(_WORD *)(v70 + 10) = 64;
        memmove((void *)(v70 + 64), *(const void **)(a2 + 272), *(unsigned __int16 *)(a2 + 264));
        v78 = &v76[(*(unsigned __int16 *)(a2 + 264) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL];
        v76 = v78;
        Source1 = v78;
      }
      *(_WORD *)(v70 + 12) = *(_WORD *)(a2 + 460);
      *(_WORD *)(v70 + 14) = (*(_WORD *)(v93 + 40))++;
      *(_WORD *)(v70 + 32) = (_WORD)v78 - v70;
      v79 = (_DWORD *)(v70 + *(unsigned int *)(v70 + 4));
      v97 = (size_t)v79;
      *v79 = -1;
      v79[1] = 289896834;
      *(_DWORD *)(v93 + 24) = (_DWORD)v79 - v93 + 8;
      *v76 = 0;
      NtfsBuildMappingPairs((__int64)a1, a2 + 400, *(_QWORD *)(v70 + 16), &v90, v76);
      *(_QWORD *)(v70 + 24) = v90;
      v80 = v93;
      *(_QWORD *)(v80 + 8) = NtfsWriteLog(
                               (_DWORD)a1,
                               *(_QWORD *)(v10 + 48),
                               (_DWORD)Bcb,
                               2,
                               v93,
                               *(_DWORD *)(v93 + 24),
                               0,
                               0LL,
                               0,
                               (v106.QuadPart & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v10 + 492),
                               0,
                               0,
                               *(_DWORD *)(v10 + 360));
      *(_QWORD *)(a3 + 8) = v93;
      *(_QWORD *)a3 = v70;
      *(_QWORD *)(a3 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a3 + 32) + 4LL);
      v9 = *(_QWORD *)v102;
      NtfsAddToAttributeList((_DWORD)a1, v102[0]);
      v109 = ++v65;
    }
    if ( v65 && (dword_1400998B8 & 8) == 0 && (*(_DWORD *)(v9 + 16) & 2) == 0 )
    {
      if ( (!a1 || (a1[4] & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v88) = v65;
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
          v88);
      }
      v81 = 0;
      if ( v65 >= 2 )
      {
        v81 = 2;
      }
      NtfsMergeFileRecords2((__int64)a1, a2, v81, (_QWORD *)a3);
      if ( (!a1 || (a1[4] & 0x100000LL) == 0)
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
    v82 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( !v103 || v104 <= *v103 )
    {
      break;
    }
    v104 -= *v103;
    NtfsCleanupAttributeContext((__int64)v82, (_QWORD *)a3);
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_OWORD *)(a3 + 32) = 0LL;
    *(_OWORD *)(a3 + 48) = 0LL;
    *(_OWORD *)(a3 + 64) = 0LL;
    *(_QWORD *)(a3 + 80) = 0LL;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             (_DWORD)a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             0LL,
                             0,
                             0LL,
                             0,
                             a3)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0xA90003234DLL,
        v83,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, 0xA90003234DLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3234Du);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 205645LL);
    }
  }
}
