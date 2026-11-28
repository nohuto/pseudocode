/*
 * XREFs of NtfsMergeFileRecords2 @ 0x140199CE4
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 *     NtfsMergeFileRecords @ 0x14019B6C4 (NtfsMergeFileRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1400094C0 (NtfsDefineNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x14001F610 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     McTemplateU0ppppii_EtwWriteTransfer @ 0x14003F4F4 (McTemplateU0ppppii_EtwWriteTransfer.c)
 *     NtfsLookupRangePtrRunsRange @ 0x140040A78 (NtfsLookupRangePtrRunsRange.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     McTemplateU0pppidwddiii_EtwWriteTransfer @ 0x140042784 (McTemplateU0pppidwddiii_EtwWriteTransfer.c)
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer @ 0x140042A14 (McTemplateU0pppidwiiidd_EtwWriteTransfer.c)
 *     McTemplateU0pppii_EtwWriteTransfer @ 0x140042B50 (McTemplateU0pppii_EtwWriteTransfer.c)
 *     McTemplateU0pppiip_EtwWriteTransfer @ 0x140042CC8 (McTemplateU0pppiip_EtwWriteTransfer.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeAllocation @ 0x14019B2D8 (NtfsDeleteAttributeAllocation.c)
 *     NtfsRedoAttribute @ 0x14019C48C (NtfsRedoAttribute.c)
 */

__int64 __fastcall NtfsMergeFileRecords2(__int64 a1, __int64 a2, char a3, _QWORD *a4)
{
  __int64 v8; // r13
  char v9; // r12
  __int64 v11; // r8
  __int64 v12; // r10
  __int64 v13; // r15
  int v14; // r9d
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // esi
  char v18; // r10
  int v19; // ecx
  unsigned int v20; // r8d
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r15
  LONGLONG v27; // rsi
  char v28; // al
  int v29; // r9d
  unsigned __int8 v30; // si
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // esi
  PVOID v35; // rsi
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // eax
  int v39; // r9d
  __int64 v40; // r8
  __int64 v41; // r8
  int v42; // r9d
  __int64 v43; // rsi
  int v44; // r9d
  _DWORD *v45; // rsi
  char v46; // al
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rsi
  char v50; // r15
  __int64 v51; // r8
  __int64 v52; // rax
  __int64 v53; // rcx
  unsigned int v54; // esi
  unsigned int v55; // r8d
  __int64 v56; // rdx
  char v57; // al
  int v58; // r9d
  int v59; // r9d
  int v60; // [rsp+28h] [rbp-110h]
  int v61; // [rsp+28h] [rbp-110h]
  int v62; // [rsp+28h] [rbp-110h]
  __int64 v63; // [rsp+30h] [rbp-108h]
  __int64 v64; // [rsp+30h] [rbp-108h]
  PULONG v65; // [rsp+38h] [rbp-100h]
  PULONG v66; // [rsp+38h] [rbp-100h]
  PULONG v67; // [rsp+38h] [rbp-100h]
  __int64 v68; // [rsp+48h] [rbp-F0h]
  __int64 v69; // [rsp+48h] [rbp-F0h]
  __int64 v70; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v71; // [rsp+70h] [rbp-C8h]
  unsigned int v72; // [rsp+74h] [rbp-C4h]
  int v73[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v74[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v75; // [rsp+88h] [rbp-B0h]
  char v76; // [rsp+89h] [rbp-AFh]
  __int64 v77; // [rsp+90h] [rbp-A8h] BYREF
  int v78[2]; // [rsp+98h] [rbp-A0h] BYREF
  int v79; // [rsp+A0h] [rbp-98h]
  unsigned int v80; // [rsp+A4h] [rbp-94h]
  int v81[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v82; // [rsp+B0h] [rbp-88h] BYREF
  int v83; // [rsp+B8h] [rbp-80h]
  int v84; // [rsp+BCh] [rbp-7Ch]
  PVOID P; // [rsp+C0h] [rbp-78h]
  int v86[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v87; // [rsp+D0h] [rbp-68h]
  __int64 v88; // [rsp+D8h] [rbp-60h] BYREF
  int v89; // [rsp+E0h] [rbp-58h]
  __int64 v90; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v91[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v92; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v77 = *(_QWORD *)(a2 + 192);
  v8 = 0LL;
  *(_QWORD *)v78 = 0LL;
  v90 = 0LL;
  v79 = 0;
  *(_QWORD *)v73 = 0LL;
  *(_QWORD *)v74 = 0LL;
  *(_QWORD *)v81 = 0LL;
  v72 = 0;
  v9 = 1;
  v92 = 0;
  if ( (a3 & 6) == 6 )
    return 0LL;
  v11 = *a4;
  v12 = *(_QWORD *)(*a4 + 16LL);
  *(_QWORD *)v86 = v12;
  if ( (a3 & 4) != 0 )
    v90 = *(_QWORD *)(v11 + 24);
  else
    v90 = v12;
  while ( 1 )
  {
    v13 = a4[1];
    v87 = v13;
    v14 = *(unsigned __int16 *)(v11 + 32);
    v15 = *(_QWORD *)(a2 + 192);
    v16 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
    if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
      && v12 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488) )
    {
      v71 = 1;
      v17 = (v16 >> 1) + (v16 >> 2) + (v16 >> 3);
      v18 = a3;
    }
    else
    {
      v18 = a3;
      if ( (a3 & 8) != 0 )
      {
        v71 = 1;
        v17 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
      }
      else
      {
        v71 = 0;
        v17 = v16 >> 1;
      }
    }
    *(_QWORD *)v81 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)v74 = *(_QWORD *)v81;
    *(_QWORD *)v73 = *(_QWORD *)(v11 + 24);
    v19 = *(_DWORD *)(v13 + 28) - *(_DWORD *)(v13 + 24);
    v80 = v19;
    v83 = v19;
    LODWORD(v88) = *(_DWORD *)(v11 + 4);
    if ( (int)v88 - v14 >= v17 || !v19 )
    {
      if ( !v9 )
        goto LABEL_149;
      if ( (v18 & 2) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
LABEL_149:
          v54 = v72;
        }
        else
        {
          v55 = *(_DWORD *)(a2 + 256);
          v56 = *(_QWORD *)(a2 + 184);
          if ( a4[5] )
          {
            LODWORD(v65) = 0;
            v57 = NtfsLookupExternalAttribute(a1, v56, v55, a2 + 264, 0LL, 0, 0LL, (size_t)v65, (__int64)a4);
          }
          else
          {
            v57 = NtfsLookupInFileRecord(a1, v56, 0LL, v55, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
          }
          v54 = v72;
          if ( v57 )
          {
            v28 = a3;
            goto LABEL_148;
          }
          v54 = v72 | 1;
          v84 = v72 | 1;
        }
        v50 = 0;
        goto LABEL_151;
      }
    }
    v20 = *(_DWORD *)(a2 + 256);
    v21 = *(_QWORD *)(a2 + 184);
    if ( a4[5] )
    {
      LODWORD(v65) = 0;
      v22 = NtfsLookupExternalAttribute(a1, v21, v20, a2 + 264, 0LL, 0, 0LL, (size_t)v65, (__int64)a4);
    }
    else
    {
      v22 = NtfsLookupInFileRecord(a1, v21, 0LL, v20, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( v22 )
    {
      v26 = *a4;
      v25 = a4[1];
      v82 = v25;
      v87 = v25;
      v23 = *(unsigned int *)(v26 + 4);
      v24 = *(_DWORD *)(v26 + 4) - (unsigned int)*(unsigned __int16 *)(v26 + 32);
      if ( v9 && (a3 & 4) != 0
        || a2 == *(_QWORD *)(v77 + 48) && !*(_QWORD *)v74
        || !v71 && (v80 < (unsigned int)v24 || (unsigned int)v24 >= v17)
        || *(_QWORD *)(v26 + 16) != *(_QWORD *)v73 + 1LL
        || (v24 = *(unsigned __int16 *)(v25 + 20), v25 + v24 != v26)
        || (v24 = (unsigned int)(v23 + v24) + 8LL, v24 != *(_DWORD *)(v25 + 24))
        || (v24 = *(_QWORD *)v74,
            v23 = 0x7FFFFFFFFFFFLL,
            (__int64)(*(_QWORD *)(v26 + 24) - *(_QWORD *)v74) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v74 != *(_QWORD *)v86 )
          goto LABEL_149;
LABEL_43:
        v13 = v82;
        goto LABEL_45;
      }
      v91[0] = 0LL;
      v9 = 0;
      v75 = 0;
      v27 = a2 + 400;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v74, 0LL, 0LL, 0LL, 0LL, v91, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v73 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v77 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v74, *(__int64 *)v73, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
        v27 = a2 + 400;
      }
      *(_QWORD *)v81 = *(_QWORD *)(v26 + 16);
      *(_QWORD *)v73 = *(_QWORD *)(v26 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v27, *(__int64 *)v81, 0LL, 0LL, 0LL, 0LL, v91, 0LL) )
        goto LABEL_43;
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v73 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v77 + 488) )
        *(_DWORD *)(a1 + 4) |= 4u;
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v81, *(__int64 *)v73, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v13 = v82;
    }
    else
    {
      v72 |= 1u;
      v84 = v72;
    }
LABEL_45:
    if ( !v9 )
      break;
    v28 = a3;
    if ( (a3 & 2) != 0 )
    {
      v54 = v72;
LABEL_148:
      v50 = 0;
      goto LABEL_152;
    }
    if ( !*(_QWORD *)v74 )
    {
      v50 = 0;
      v54 = v72;
      goto LABEL_152;
    }
    --*(_QWORD *)v74;
    v9 = 0;
    v75 = 0;
    NtfsCleanupAttributeContext(v24, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)v74,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        223855,
        v29,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036A6FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36A6Fu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        223855LL);
    }
    v11 = *a4;
    v12 = *(_QWORD *)v86;
  }
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) == 0 )
  {
    v30 = v71;
  }
  else
  {
    v30 = v71;
    LODWORD(v66) = *(unsigned __int16 *)(a2 + 264) >> 1;
    LODWORD(v63) = *(_DWORD *)(a2 + 256);
    McTemplateU0pppidwiiidd_EtwWriteTransfer(
      (unsigned int)v66,
      *(_QWORD *)(a2 + 184),
      v77,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v63,
      v66,
      *(_QWORD *)(a2 + 272),
      *(_QWORD *)v74,
      *(_QWORD *)v81,
      *(_QWORD *)v73,
      v71,
      0);
  }
  if ( *(_WORD *)(a2 + 408) == 1 )
  {
    v31 = *(_QWORD *)(a2 + 496);
    if ( v31 )
    {
      if ( *(__int64 *)v74 < *(_QWORD *)(v31 + 64) )
        *(_QWORD *)(v31 + 64) = *(_QWORD *)v74;
      v32 = *(_QWORD *)(a2 + 496);
      if ( *(__int64 *)v73 > *(_QWORD *)(v32 + 72) )
        *(_QWORD *)(v32 + 72) = *(_QWORD *)v73;
    }
  }
  while ( 1 )
  {
    v33 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v74 )
      break;
    if ( !v30 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v70) = *(_DWORD *)(v13 + 44);
        LODWORD(v68) = *(unsigned __int16 *)(v13 + 16);
        LODWORD(v66) = *(unsigned __int16 *)(a2 + 264) >> 1;
        LODWORD(v63) = *(_DWORD *)(a2 + 256);
        McTemplateU0pppidwddiii_EtwWriteTransfer(
          *(unsigned __int16 *)(v13 + 16),
          &attrsup_c27480,
          v77,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v63,
          v66,
          *(_QWORD *)(a2 + 272),
          v68,
          v70,
          *(_QWORD *)v74,
          v8,
          *(_QWORD *)v73);
      }
      if ( *(_DWORD *)(v13 + 44) != 15 || *(_WORD *)(v13 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (int **)a4);
      }
      else
      {
        LOBYTE(v60) = 0;
        NtfsDeleteAttributeAllocation(a1, a2, v25, v78, a4, v60);
        v8 = *(_QWORD *)v78;
      }
      v92 = 1;
      v76 = 1;
    }
    v38 = v79;
    if ( !v79 )
    {
      NtfsCleanupAttributeContext(v33, a4);
      memset(a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)v74,
              0,
              0LL,
              0,
              (__int64)a4)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          224145,
          v44,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036B91LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B91u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          224145LL);
      }
      if ( v30 )
        continue;
      v38 = v79;
    }
LABEL_98:
    if ( v38 == 1 )
      goto LABEL_99;
    v79 = v38 + 1;
    v89 = v38 + 1;
  }
  v13 = a4[1];
  v87 = v13;
  v34 = v88 + v80;
  v80 = v34;
  v83 = v34;
  if ( !P )
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v77 + 360), 0x4146744Eu);
  *(_QWORD *)v78 = *(_QWORD *)v73;
  v61 = v34;
  v35 = P;
  NtfsRedoAttribute(a1, a2, (int)v74, (int)v78, P, v61, (__int64)a4);
  v38 = v79;
  if ( v79 )
  {
    v8 = *(_QWORD *)v78;
    if ( *(_QWORD *)v78 != *(_QWORD *)v73 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 224074, v37, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18B00036B4ALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B4Fu);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 224079LL);
    }
    v30 = v71;
    goto LABEL_98;
  }
  NtfsCleanupAttributeContext(v36, a4);
  memset(a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64)v81,
          0,
          0LL,
          0,
          (__int64)a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      223955,
      v39,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036AD3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36AD3u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 223955LL);
  }
  v8 = *(_QWORD *)v78;
  v40 = *(_QWORD *)v73;
  if ( *(__int64 *)v78 >= *(__int64 *)v73 )
  {
    v43 = a4[1];
    v87 = v43;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      LODWORD(v70) = *(_DWORD *)(v43 + 44);
      LODWORD(v69) = *(unsigned __int16 *)(v43 + 16);
      LODWORD(v67) = *(unsigned __int16 *)(a2 + 264) >> 1;
      LODWORD(v64) = *(_DWORD *)(a2 + 256);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        *(unsigned __int16 *)(v43 + 16),
        &attrsup_c27409,
        v77,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v64,
        v67,
        *(_QWORD *)(a2 + 272),
        v69,
        v70,
        *(_QWORD *)v74,
        *(_QWORD *)v78,
        *(_QWORD *)v73);
    }
    if ( *(_DWORD *)(v43 + 44) != 15 || *(_WORD *)(v43 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (int **)a4);
    }
    else
    {
      LOBYTE(v62) = 0;
      NtfsDeleteAttributeAllocation(a1, a2, v40, v78, a4, v62);
      v8 = *(_QWORD *)v78;
    }
    v92 = 1;
    v76 = 1;
  }
  else
  {
    *(_QWORD *)v86 = *(_QWORD *)v73;
    v41 = *a4;
    v87 = a4[1];
    v83 = *(_DWORD *)(v41 + 4) + *(_DWORD *)(v87 + 28) - *(_DWORD *)(v87 + 24);
    v8 = ++*(_QWORD *)v78;
    NtfsRedoAttribute(a1, a2, (int)v78, (int)v86, v35, v83, (__int64)a4);
    if ( *(_QWORD *)v86 != *(_QWORD *)v73 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 4098, 224000, v42, (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18A00036B00LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B05u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), 0LL, 224005LL);
    }
  }
  v89 = 1;
LABEL_99:
  v88 = 0LL;
  v77 = 0LL;
  v82 = 0LL;
  v45 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(a2 + 184),
      v23,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v73);
  }
  v46 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v73, 0LL, 0LL, 0LL, 0LL, &v77, 0LL);
  v47 = 0LL;
  if ( !v46 && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v81, 0LL, 0LL, 0LL, 0LL, &v77, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36BD5u);
    ExRaiseStatus(-1073741437);
  }
  if ( (!a1 || (*v45 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      v47,
      *(_QWORD *)(a2 + 184),
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v81,
      v77);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 400, v77, &v88, &v82) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36C40u);
    ExRaiseStatus(-1073741437);
  }
  v48 = *(_QWORD *)v73;
  v49 = v82;
  if ( *(__int64 *)v73 < v82 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(__int64 *)v73,
        &attrsup_c27720,
        *(_QWORD *)(a2 + 192),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v82,
        *(_QWORD *)v73);
      v48 = *(_QWORD *)v73;
    }
    v49 = v48;
    v82 = v48;
  }
  v50 = v92;
  v51 = v49;
  if ( !v92 )
    v51 = v8 - 1;
  if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(__int64 *)v74, v51, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36D0Du);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 224525LL);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    v52 = v49;
    if ( !v92 )
      v52 = v8 - 1;
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(a2 + 184),
      &attrsup_c27920,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v74,
      v52);
  }
  if ( !v92 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v8, v49, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36D1Du);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 224541LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        v53,
        &attrsup_c27938,
        *(_QWORD *)(a2 + 192),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v8,
        v49);
    }
  }
  v54 = v72 | 2;
  v84 = v72 | 2;
LABEL_151:
  v28 = a3;
LABEL_152:
  if ( (v28 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)&v90,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        224581,
        v58,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036D45LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36D45u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        224581LL);
    }
  }
  else if ( v50 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)v73,
            0,
            0LL,
            0,
            (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        224588,
        v59,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900036D4CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36D4Cu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        224588LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return v54;
}
