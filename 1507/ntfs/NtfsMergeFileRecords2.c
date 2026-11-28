/*
 * XREFs of NtfsMergeFileRecords2 @ 0x1C00F7B10
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsMergeFileRecords @ 0x1C015ED30 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqqxDZDDxxx @ 0x1C0032D50 (WPP_SF_qqqxDZDDxxx.c)
 *     WPP_SF_qqqxDZxxxDD @ 0x1C003306C (WPP_SF_qqqxDZxxxDD.c)
 *     WPP_SF_qqqxx @ 0x1C003327C (WPP_SF_qqqxx.c)
 *     WPP_SF_qqqxxq @ 0x1C00332F8 (WPP_SF_qqqxxq.c)
 *     WPP_SF_qqqxxx @ 0x1C0033380 (WPP_SF_qqqxxx.c)
 *     NtfsLookupRangePtrRunsRange @ 0x1C0039C6C (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00FD514 (NtfsDeleteAttributeAllocation.c)
 *     NtfsRedoAttribute @ 0x1C0160414 (NtfsRedoAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  char v8; // r12
  __int64 v9; // r8
  __int64 v10; // r13
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // rcx
  unsigned int v14; // edx
  char v15; // r11
  unsigned int v16; // esi
  __int64 v17; // rcx
  unsigned int v18; // esi
  char v19; // r12
  char v20; // al
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // r8
  int v24; // r9d
  __int64 v25; // r15
  unsigned __int8 v26; // r12
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // rsi
  __int64 v31; // rcx
  int v32; // r15d
  PVOID PoolWithTag; // rax
  __int64 v34; // rcx
  int v35; // r9d
  int v36; // eax
  __int64 v37; // r8
  int v38; // r9d
  __int64 v39; // rdx
  int v40; // r9d
  __int64 v41; // rsi
  int v42; // r9d
  __int64 v43; // r8
  __int64 v44; // rsi
  __int64 v45; // r8
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rdx
  char v49; // al
  int v50; // r9d
  int v51; // r9d
  int v53; // [rsp+28h] [rbp-110h]
  int v54; // [rsp+28h] [rbp-110h]
  PULONG v55; // [rsp+38h] [rbp-100h]
  PULONG v56; // [rsp+38h] [rbp-100h]
  PULONG v57; // [rsp+38h] [rbp-100h]
  __int64 v58; // [rsp+48h] [rbp-F0h]
  __int64 v59; // [rsp+48h] [rbp-F0h]
  __int64 v60; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v61; // [rsp+70h] [rbp-C8h]
  unsigned int v62; // [rsp+74h] [rbp-C4h]
  int v63[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v64[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v65; // [rsp+88h] [rbp-B0h]
  char v66; // [rsp+89h] [rbp-AFh]
  int v67[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v68; // [rsp+98h] [rbp-A0h] BYREF
  int v69; // [rsp+A0h] [rbp-98h]
  int v70[2]; // [rsp+A8h] [rbp-90h] BYREF
  int v71; // [rsp+B0h] [rbp-88h]
  int v72; // [rsp+B4h] [rbp-84h]
  PVOID P; // [rsp+B8h] [rbp-80h]
  int v74[2]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v75; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v76; // [rsp+D0h] [rbp-68h]
  __int64 v77; // [rsp+D8h] [rbp-60h] BYREF
  int v78; // [rsp+E0h] [rbp-58h]
  __int64 v79; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v80[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v81; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v68 = *(_QWORD *)(a2 + 176);
  v69 = 0;
  v62 = 0;
  v8 = 1;
  v81 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v9 = *a4;
  v10 = *(_QWORD *)(*a4 + 16LL);
  if ( (a3 & 4) != 0 )
    v79 = *(_QWORD *)(v9 + 24);
  else
    v79 = *(_QWORD *)(*a4 + 16LL);
  while ( 1 )
  {
    if ( ((v11 = a4[1],
           *(_QWORD *)v67 = v11,
           v76 = v11,
           v12 = *(unsigned __int16 *)(v9 + 32),
           v74[0] = v12,
           v13 = *(_QWORD *)(a2 + 176),
           v14 = *(_DWORD *)(v13 + 344) - ((2 * (*(_DWORD *)(v13 + 344) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64,
           *(_BYTE *)(a2 + 444))
       || (*(_DWORD *)(a2 + 496) & 1) != 0)
      && v10 >= (__int64)(*(_QWORD *)(a2 + 448) + *(unsigned int *)(v13 + 464)) >> *(_BYTE *)(v13 + 472) )
    {
      v16 = (v14 >> 1) + (v14 >> 2) + (v14 >> 3);
      v15 = a3;
    }
    else
    {
      v15 = a3;
      v16 = *(_DWORD *)(v13 + 344) - ((2 * (*(_DWORD *)(v13 + 344) >> 9) + 7) & 0xFFFFFFF8) - v12 - 64;
      if ( (a3 & 8) == 0 )
      {
        v61 = 0;
        v16 = v14 >> 1;
        goto LABEL_8;
      }
    }
    v61 = 1;
LABEL_8:
    *(_QWORD *)v70 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)v64 = *(_QWORD *)v70;
    *(_QWORD *)v63 = *(_QWORD *)(v9 + 24);
    v17 = (unsigned int)(*(_DWORD *)(v11 + 28) - *(_DWORD *)(v11 + 24));
    LODWORD(v75) = v17;
    v72 = v17;
    LODWORD(v77) = *(_DWORD *)(v9 + 4) - v12;
    if ( (unsigned int)v77 >= v16 || !(_DWORD)v17 )
    {
      if ( !v8 )
        goto LABEL_10;
      if ( (v15 & 2) != 0 )
      {
        if ( (v15 & 1) != 0 )
        {
LABEL_10:
          v18 = v62;
LABEL_11:
          v19 = 0;
          goto LABEL_12;
        }
        v48 = *(_QWORD *)(a2 + 168);
        if ( a4[5] )
        {
          LODWORD(v55) = 0;
          v49 = NtfsLookupExternalAttribute(a1, v48, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v55, (__int64)a4);
        }
        else
        {
          v49 = NtfsLookupInFileRecord(
                  a1,
                  v48,
                  0LL,
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  0LL,
                  0,
                  0LL,
                  0,
                  (__int64)a4);
        }
        v18 = v62;
        if ( !v49 )
        {
          v18 = v62 | 1;
          v71 = v62 | 1;
          goto LABEL_11;
        }
        v20 = a3;
LABEL_193:
        v19 = 0;
        goto LABEL_13;
      }
    }
    v21 = *(_QWORD *)(a2 + 168);
    if ( a4[5] )
    {
      LODWORD(v55) = 0;
      v22 = NtfsLookupExternalAttribute(a1, v21, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, (size_t)v55, (__int64)a4);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(
              a1,
              v21,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)a4);
    }
    if ( v22 )
    {
      v25 = *a4;
      v23 = a4[1];
      *(_QWORD *)v67 = v23;
      v76 = v23;
      v17 = *(_DWORD *)(v25 + 4) - (unsigned int)*(unsigned __int16 *)(v25 + 32);
      if ( v8 )
      {
        if ( (a3 & 4) != 0 )
          goto LABEL_210;
      }
      if ( (a2 != *(_QWORD *)(v68 + 48) || *(_QWORD *)v64)
        && (v61 || (unsigned int)v75 >= (unsigned int)v17 && (unsigned int)v17 < v16)
        && *(_QWORD *)(v25 + 16) == *(_QWORD *)v63 + 1LL
        && (v17 = *(unsigned __int16 *)(v23 + 20), v23 + v17 == v25)
        && (v17 = (unsigned int)(*(_DWORD *)(v25 + 4) + v17) + 8LL, v17 == *(_DWORD *)(v23 + 24))
        && (v17 = *(_QWORD *)v64, (__int64)(*(_QWORD *)(v25 + 24) - *(_QWORD *)v64) <= 0x7FFFFFFFFFFFLL) )
      {
        v8 = 0;
        v65 = 0;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v64, 0LL, 0LL, 0LL, 0LL, v80, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v63 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v68 + 472) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(__int64 *)v64, *(__int64 *)v63);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
        *(_QWORD *)v70 = *(_QWORD *)(v25 + 16);
        *(_QWORD *)v63 = *(_QWORD *)(v25 + 24);
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v70, 0LL, 0LL, 0LL, 0LL, v80, 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 12) & 0x1000000) != 0
            && *(__int64 *)v63 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v68 + 472) )
          {
            *(_DWORD *)(a1 + 4) |= 4u;
          }
          NtfsPreloadAllocation(a1, a2, *(__int64 *)v70, *(__int64 *)v63);
          *(_DWORD *)(a1 + 4) &= ~4u;
        }
      }
      else
      {
LABEL_210:
        if ( *(_QWORD *)v64 != v10 )
          goto LABEL_10;
      }
    }
    else
    {
      v62 |= 1u;
      v71 = v62;
    }
    if ( !v8 )
      break;
    v20 = a3;
    if ( (a3 & 2) != 0 )
    {
      v18 = v62;
      goto LABEL_193;
    }
    v17 = *(_QWORD *)v64;
    if ( !*(_QWORD *)v64 )
    {
      v19 = 0;
      v18 = v62;
      goto LABEL_13;
    }
    --*(_QWORD *)v64;
    v8 = 0;
    v65 = 0;
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v64,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 220431, v24, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035D0FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220431);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220431LL);
    }
    v9 = *a4;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v26 = v61;
  }
  else
  {
    v26 = v61;
    LODWORD(v56) = *(_DWORD *)(a2 + 240);
    WPP_SF_qqqxDZxxxDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_QWORD *)(a2 + 168),
      v23,
      v68,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v56,
      a2 + 248,
      *(_QWORD *)v64,
      *(_QWORD *)v70,
      *(_QWORD *)v63,
      v61,
      0);
  }
  if ( *(_DWORD *)(a2 + 392) == 1 )
  {
    v27 = *(_QWORD *)(a2 + 480);
    if ( v27 )
    {
      if ( *(__int64 *)v64 < *(_QWORD *)(v27 + 64) )
        *(_QWORD *)(v27 + 64) = *(_QWORD *)v64;
      v28 = *(_QWORD *)(a2 + 480);
      if ( *(__int64 *)v63 > *(_QWORD *)(v28 + 72) )
        *(_QWORD *)(v28 + 72) = *(_QWORD *)v63;
    }
  }
  v29 = *(_QWORD *)v67;
  v30 = *(_QWORD *)v67;
  while ( 1 )
  {
    v31 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v64 )
      break;
    if ( !v26 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v60) = *(_DWORD *)(v30 + 44);
        LODWORD(v58) = *(unsigned __int16 *)(v30 + 16);
        LODWORD(v56) = *(_DWORD *)(a2 + 240);
        WPP_SF_qqqxDZDDxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          a2 + 248,
          v68,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          v56,
          a2 + 248,
          v58,
          v60,
          *(_QWORD *)v64,
          v29,
          *(_QWORD *)v63);
      }
      if ( *(_DWORD *)(v30 + 44) != 15 || *(_WORD *)(v30 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
      }
      else
      {
        LOBYTE(v53) = 0;
        NtfsDeleteAttributeAllocation(a1, a2, v23, v67, a4, v53);
        v29 = *(_QWORD *)v67;
      }
      v81 = 1;
      v66 = 1;
    }
    v36 = v69;
    if ( !v69 )
    {
      NtfsCleanupAttributeContext(v31, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)v64,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 220719, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035E2FLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220719);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220719LL);
      }
      if ( v26 )
        continue;
      v36 = v69;
    }
LABEL_126:
    if ( v36 == 1 )
      goto LABEL_127;
    v69 = v36 + 1;
    v78 = v36 + 1;
  }
  v30 = a4[1];
  v76 = v30;
  v32 = v74[0] + v77 + v75;
  LODWORD(v75) = v32;
  v72 = v32;
  PoolWithTag = P;
  if ( !P )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v68 + 344), 0x4146744Eu);
    P = PoolWithTag;
  }
  *(_QWORD *)v67 = *(_QWORD *)v63;
  NtfsRedoAttribute(a1, a2, (int)v64, (int)v67, PoolWithTag, v32, (__int64)a4);
  v36 = v69;
  if ( v69 )
  {
    v29 = *(_QWORD *)v67;
    if ( *(_QWORD *)v67 != *(_QWORD *)v63 )
    {
      NtfsAttachCorruption_BadFRS(a1, 4098, 220648, v35, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00035DE8LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220653);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 220653LL);
    }
    goto LABEL_126;
  }
  NtfsCleanupAttributeContext(v34, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)v70,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 220529, v38, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035D71LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220529);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220529LL);
  }
  v29 = *(_QWORD *)v67;
  if ( *(__int64 *)v67 >= *(__int64 *)v63 )
  {
    v41 = a4[1];
    v76 = v41;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      LODWORD(v60) = *(_DWORD *)(v41 + 44);
      LODWORD(v59) = *(unsigned __int16 *)(v41 + 16);
      LODWORD(v57) = *(_DWORD *)(a2 + 240);
      WPP_SF_qqqxDZDDxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        *(unsigned __int16 *)(v41 + 16),
        v68,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v57,
        a2 + 248,
        v59,
        v60,
        *(_QWORD *)v64,
        *(_QWORD *)v67,
        *(_QWORD *)v63);
    }
    if ( *(_DWORD *)(v41 + 44) != 15 || *(_WORD *)(v41 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
    }
    else
    {
      LOBYTE(v54) = 0;
      NtfsDeleteAttributeAllocation(a1, a2, v37, v67, a4, v54);
      v29 = *(_QWORD *)v67;
    }
    v81 = 1;
    v66 = 1;
  }
  else
  {
    *(_QWORD *)v74 = *(_QWORD *)v63;
    v39 = *a4;
    v76 = a4[1];
    v72 = *(_DWORD *)(v39 + 4) + *(_DWORD *)(v76 + 28) - *(_DWORD *)(v76 + 24);
    v29 = ++*(_QWORD *)v67;
    NtfsRedoAttribute(a1, a2, (int)v67, (int)v74, P, v72, (__int64)a4);
    if ( *(_QWORD *)v74 != *(_QWORD *)v63 )
    {
      NtfsAttachCorruption_BadFRS(a1, 4098, 220574, v40, *(_QWORD *)(a2 + 168) + 8LL, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00035D9ELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220579);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 168) + 8, 0, 220579LL);
    }
  }
  v78 = 1;
LABEL_127:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v63, 0LL, 0LL, 0LL, 0LL, &v68, 0LL)
    && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, *(__int64 *)v70, 0LL, 0LL, 0LL, 0LL, &v68, 0LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741437, 220787);
    ExRaiseStatus(-1073741437);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 384, v68, &v75, &v77) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741437, 220894);
    ExRaiseStatus(-1073741437);
  }
  v43 = *(_QWORD *)v63;
  v44 = v77;
  if ( *(__int64 *)v63 < v77 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqxxx(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x1Du,
        *(__int64 *)v63,
        *(_QWORD *)(a2 + 176),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
        v77,
        *(_QWORD *)v63);
      v43 = *(_QWORD *)v63;
    }
    v44 = v43;
    v77 = v43;
  }
  v45 = v44;
  if ( !v81 )
    v45 = v29 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 384, *(__int64 *)v64, v45, 0LL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 221099);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221099LL);
  }
  v17 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v47 = v44;
    if ( !v81 )
      v47 = v29 - 1;
    WPP_SF_qqqxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Fu,
      *(_QWORD *)(a2 + 168),
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)v64,
      v47);
    v17 = (__int64)WPP_GLOBAL_Control;
  }
  if ( !v81 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v29, v44, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 221115);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 221115LL);
    }
    v17 = (__int64)WPP_GLOBAL_Control;
  }
  v19 = v81;
  if ( !v81
    && (PDEVICE_OBJECT *)v17 != &WPP_GLOBAL_Control
    && (*(_DWORD *)(v17 + 44) & 0x2000000) != 0
    && *(_BYTE *)(v17 + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qqqxxx(
      *(_QWORD *)(v17 + 24),
      0x20u,
      v46,
      *(_QWORD *)(a2 + 176),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      v29,
      v44);
  }
  v18 = v62 | 2;
  v71 = v62 | 2;
LABEL_12:
  v20 = a3;
LABEL_13:
  if ( (v20 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v79,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221155, v50, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035FE3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 221155);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221155LL);
    }
  }
  else if ( v19 )
  {
    NtfsCleanupAttributeContext(v17, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)v63,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221162, v51, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035FEALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 221162);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221162LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v18;
}
