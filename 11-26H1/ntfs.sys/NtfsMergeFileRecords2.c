/*
 * XREFs of NtfsMergeFileRecords2
 * Callers:
 *     NtfsAddAttributeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsMergeFileRecords
 * Callees:
 *     McTemplateU0pppidwddiii_EtwWriteTransfer
 *     McTemplateU0pppidwiiidd_EtwWriteTransfer
 *     McTemplateU0pppii_EtwWriteTransfer
 *     McTemplateU0pppiip_EtwWriteTransfer
 *     McTemplateU0ppppii_EtwWriteTransfer
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsLookupRangePtrRunsRange
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsRedoAttribute
 *     NtfsStatusTraceAndDebugInternal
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
  __int64 v20; // rdx
  char v21; // al
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r15
  LONGLONG v26; // rsi
  char v27; // al
  __int64 v28; // r9
  unsigned __int8 v29; // si
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // esi
  unsigned __int16 *v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // r9
  int v37; // eax
  __int64 v38; // r9
  __int64 v39; // r8
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rsi
  __int64 v43; // r9
  _DWORD *v44; // rsi
  char v45; // al
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rsi
  char v49; // r15
  __int64 v50; // r8
  __int64 v51; // rax
  __int64 v52; // rcx
  unsigned int v53; // esi
  __int64 v54; // rdx
  char v55; // al
  __int64 v56; // r9
  __int64 v57; // r9
  int v58; // [rsp+28h] [rbp-110h]
  __int64 v59; // [rsp+30h] [rbp-108h]
  __int64 v60; // [rsp+30h] [rbp-108h]
  PULONG v61; // [rsp+38h] [rbp-100h]
  PULONG v62; // [rsp+38h] [rbp-100h]
  PULONG v63; // [rsp+38h] [rbp-100h]
  __int64 v64; // [rsp+48h] [rbp-F0h]
  __int64 v65; // [rsp+48h] [rbp-F0h]
  __int64 v66; // [rsp+50h] [rbp-E8h]
  unsigned __int8 v67; // [rsp+70h] [rbp-C8h]
  unsigned int v68; // [rsp+74h] [rbp-C4h]
  int v69[2]; // [rsp+78h] [rbp-C0h] BYREF
  int v70[2]; // [rsp+80h] [rbp-B8h] BYREF
  char v71; // [rsp+88h] [rbp-B0h]
  char v72; // [rsp+89h] [rbp-AFh]
  __int64 v73; // [rsp+90h] [rbp-A8h] BYREF
  int v74[2]; // [rsp+98h] [rbp-A0h] BYREF
  int v75; // [rsp+A0h] [rbp-98h]
  unsigned int v76; // [rsp+A4h] [rbp-94h]
  int v77[2]; // [rsp+A8h] [rbp-90h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-88h] BYREF
  int v79; // [rsp+B8h] [rbp-80h]
  int v80; // [rsp+BCh] [rbp-7Ch]
  PVOID P; // [rsp+C0h] [rbp-78h]
  int v82[2]; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-68h]
  __int64 v84; // [rsp+D8h] [rbp-60h] BYREF
  int v85; // [rsp+E0h] [rbp-58h]
  __int64 v86; // [rsp+E8h] [rbp-50h] BYREF
  __int64 v87[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v88; // [rsp+148h] [rbp+10h]

  P = 0LL;
  v73 = *(_QWORD *)(a2 + 192);
  v8 = 0LL;
  *(_QWORD *)v74 = 0LL;
  v86 = 0LL;
  v75 = 0;
  *(_QWORD *)v69 = 0LL;
  *(_QWORD *)v70 = 0LL;
  *(_QWORD *)v77 = 0LL;
  v68 = 0;
  v9 = 1;
  v88 = 0;
  if ( (a3 & 6) == 6 )
  {
    return 0LL;
  }
  v11 = *a4;
  v12 = *(_QWORD *)(*a4 + 16LL);
  *(_QWORD *)v82 = v12;
  if ( (a3 & 4) != 0 )
  {
    v86 = *(_QWORD *)(v11 + 24);
  }
  else
  {
    v86 = v12;
  }
  while ( 1 )
  {
    v13 = a4[1];
    v83 = v13;
    v14 = *(unsigned __int16 *)(v11 + 32);
    v15 = *(_QWORD *)(a2 + 192);
    v16 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
    if ( (*(_BYTE *)(a2 + 460) || (*(_DWORD *)(a2 + 512) & 1) != 0)
      && v12 >= (__int64)(*(_QWORD *)(a2 + 464) + *(unsigned int *)(v15 + 480)) >> *(_BYTE *)(v15 + 488) )
    {
      v67 = 1;
      v17 = (v16 >> 1) + (v16 >> 2) + (v16 >> 3);
      v18 = a3;
    }
    else
    {
      v18 = a3;
      if ( (a3 & 8) != 0 )
      {
        v67 = 1;
        v17 = *(_DWORD *)(v15 + 360) - ((2 * (*(_DWORD *)(v15 + 360) >> 9) + 7) & 0xFFFFFFF8) - v14 - 64;
      }
      else
      {
        v67 = 0;
        v17 = v16 >> 1;
      }
    }
    *(_QWORD *)v77 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)v70 = *(_QWORD *)v77;
    *(_QWORD *)v69 = *(_QWORD *)(v11 + 24);
    v19 = *(_DWORD *)(v13 + 28) - *(_DWORD *)(v13 + 24);
    v76 = v19;
    v79 = v19;
    LODWORD(v84) = *(_DWORD *)(v11 + 4);
    if ( (int)v84 - v14 >= v17 || !v19 )
    {
      if ( !v9 )
      {
        goto LABEL_149;
      }
      if ( (v18 & 2) != 0 )
      {
        if ( (v18 & 1) != 0 )
        {
LABEL_149:
          v53 = v68;
        }
        else
        {
          v54 = *(_QWORD *)(a2 + 184);
          if ( a4[5] )
          {
            LODWORD(v61) = 0;
            v55 = NtfsLookupExternalAttribute(
                    a1,
                    v54,
                    *(_DWORD *)(a2 + 256),
                    a2 + 264,
                    0LL,
                    0,
                    0LL,
                    (size_t)v61,
                    (__int64)a4);
          }
          else
          {
            v55 = NtfsLookupInFileRecord(a1, v54, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
          }
          v53 = v68;
          if ( v55 )
          {
            v27 = a3;
            goto LABEL_148;
          }
          v53 = v68 | 1;
          v80 = v68 | 1;
        }
        v49 = 0;
        goto LABEL_151;
      }
    }
    v20 = *(_QWORD *)(a2 + 184);
    if ( a4[5] )
    {
      LODWORD(v61) = 0;
      v21 = NtfsLookupExternalAttribute(a1, v20, *(_DWORD *)(a2 + 256), a2 + 264, 0LL, 0, 0LL, (size_t)v61, (__int64)a4);
    }
    else
    {
      v21 = NtfsLookupInFileRecord(a1, v20, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, (__int64)a4);
    }
    if ( v21 )
    {
      v25 = *a4;
      v24 = a4[1];
      v78 = v24;
      v83 = v24;
      v22 = *(unsigned int *)(v25 + 4);
      v23 = *(_DWORD *)(v25 + 4) - (unsigned int)*(unsigned __int16 *)(v25 + 32);
      if ( v9 && (a3 & 4) != 0
        || a2 == *(_QWORD *)(v73 + 48) && !*(_QWORD *)v70
        || !v67 && (v76 < (unsigned int)v23 || (unsigned int)v23 >= v17)
        || *(_QWORD *)(v25 + 16) != *(_QWORD *)v69 + 1LL
        || (v23 = *(unsigned __int16 *)(v24 + 20), v24 + v23 != v25)
        || (v23 = (unsigned int)(v22 + v23) + 8LL, v23 != *(_DWORD *)(v24 + 24))
        || (v23 = *(_QWORD *)v70,
            v22 = 0x7FFFFFFFFFFFLL,
            (__int64)(*(_QWORD *)(v25 + 24) - *(_QWORD *)v70) > 0x7FFFFFFFFFFFLL) )
      {
        if ( *(_QWORD *)v70 != *(_QWORD *)v82 )
        {
          goto LABEL_149;
        }
LABEL_43:
        v13 = v78;
        goto LABEL_45;
      }
      v87[0] = 0LL;
      v9 = 0;
      v71 = 0;
      v26 = a2 + 400;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v70, 0LL, 0LL, 0LL, 0LL, v87, 0LL) )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0
          && *(__int64 *)v69 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v73 + 488) )
        {
          *(_DWORD *)(a1 + 4) |= 4u;
        }
        NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v70, *(__int64 *)v69, 0LL);
        *(_DWORD *)(a1 + 4) &= ~4u;
        v26 = a2 + 400;
      }
      *(_QWORD *)v77 = *(_QWORD *)(v25 + 16);
      *(_QWORD *)v69 = *(_QWORD *)(v25 + 24);
      if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v26, *(__int64 *)v77, 0LL, 0LL, 0LL, 0LL, v87, 0LL) )
      {
        goto LABEL_43;
      }
      if ( (*(_DWORD *)(a1 + 16) & 0x1000000) != 0 && *(__int64 *)v69 >= *(__int64 *)(a2 + 24) >> *(_BYTE *)(v73 + 488) )
      {
        *(_DWORD *)(a1 + 4) |= 4u;
      }
      NtfsPreloadAllocationInternal(a1, a2, 0, *(LONGLONG *)v77, *(__int64 *)v69, 0LL);
      *(_DWORD *)(a1 + 4) &= ~4u;
      v13 = v78;
    }
    else
    {
      v68 |= 1u;
      v80 = v68;
    }
LABEL_45:
    if ( !v9 )
    {
      break;
    }
    v27 = a3;
    if ( (a3 & 2) != 0 )
    {
      v53 = v68;
LABEL_148:
      v49 = 0;
      goto LABEL_152;
    }
    if ( !*(_QWORD *)v70 )
    {
      v49 = 0;
      v53 = v68;
      goto LABEL_152;
    }
    --*(_QWORD *)v70;
    v9 = 0;
    v71 = 0;
    NtfsCleanupAttributeContext(v23, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)v70,
                             0,
                             0LL,
                             0,
                             (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900036A6FLL,
        v28,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900036A6FLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36A6Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223855LL);
    }
    v11 = *a4;
    v12 = *(_QWORD *)v82;
  }
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) == 0 )
  {
    v29 = v67;
  }
  else
  {
    v29 = v67;
    LODWORD(v62) = *(unsigned __int16 *)(a2 + 264) >> 1;
    LODWORD(v59) = *(_DWORD *)(a2 + 256);
    McTemplateU0pppidwiiidd_EtwWriteTransfer(
      (unsigned int)v62,
      *(_QWORD *)(a2 + 184),
      v73,
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      v59,
      v62,
      *(_QWORD *)(a2 + 272),
      *(_QWORD *)v70,
      *(_QWORD *)v77,
      *(_QWORD *)v69,
      v67,
      0);
  }
  if ( *(_WORD *)(a2 + 408) == 1 )
  {
    v30 = *(_QWORD *)(a2 + 496);
    if ( v30 )
    {
      if ( *(__int64 *)v70 < *(_QWORD *)(v30 + 64) )
      {
        *(_QWORD *)(v30 + 64) = *(_QWORD *)v70;
      }
      v31 = *(_QWORD *)(a2 + 496);
      if ( *(__int64 *)v69 > *(_QWORD *)(v31 + 72) )
      {
        *(_QWORD *)(v31 + 72) = *(_QWORD *)v69;
      }
    }
  }
  while ( 1 )
  {
    v32 = *a4;
    if ( *(_QWORD *)(*a4 + 16LL) == *(_QWORD *)v70 )
    {
      break;
    }
    if ( !v29 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
      {
        LODWORD(v66) = *(_DWORD *)(v13 + 44);
        LODWORD(v64) = *(unsigned __int16 *)(v13 + 16);
        LODWORD(v62) = *(unsigned __int16 *)(a2 + 264) >> 1;
        LODWORD(v59) = *(_DWORD *)(a2 + 256);
        McTemplateU0pppidwddiii_EtwWriteTransfer(
          *(unsigned __int16 *)(v13 + 16),
          &attrsup_c27480,
          v73,
          a1,
          a2,
          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          v59,
          v62,
          *(_QWORD *)(a2 + 272),
          v64,
          v66,
          *(_QWORD *)v70,
          v8,
          *(_QWORD *)v69);
      }
      if ( *(_DWORD *)(v13 + 44) != 15 || *(_WORD *)(v13 + 42) )
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
      }
      else
      {
        NtfsDeleteAttributeAllocation(a1, a2, v24, (__int64 *)v74, a4, 0);
        v8 = *(_QWORD *)v74;
      }
      v88 = 1;
      v72 = 1;
    }
    v37 = v75;
    if ( !v75 )
    {
      NtfsCleanupAttributeContext(v32, a4);
      memset(a4, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 184),
                               (PCUNICODE_STRING)(a2 + 264),
                               (__int64)v70,
                               0,
                               0LL,
                               0,
                               (__int64)a4)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA900036B91LL,
          v43,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900036B91LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B91u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224145LL);
      }
      if ( v29 )
      {
        continue;
      }
      v37 = v75;
    }
LABEL_98:
    if ( v37 == 1 )
    {
      goto LABEL_99;
    }
    v75 = v37 + 1;
    v85 = v37 + 1;
  }
  v13 = a4[1];
  v83 = v13;
  v33 = v84 + v76;
  v76 = v33;
  v79 = v33;
  if ( !P )
  {
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned int *)(v73 + 360), 'AFtN');
  }
  *(_QWORD *)v74 = *(_QWORD *)v69;
  v58 = v33;
  v34 = (unsigned __int16 *)P;
  NtfsRedoAttribute(a1, a2, (__int64 *)v70, (__int64 *)v74, (unsigned __int16 *)P, v58, (__int64)a4);
  v37 = v75;
  if ( v75 )
  {
    v8 = *(_QWORD *)v74;
    if ( *(_QWORD *)v74 != *(_QWORD *)v69 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        4098,
        0x18B00036B4ALL,
        v36,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x18B00036B4ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B4Fu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 184) + 8, 0, 224079LL);
    }
    v29 = v67;
    goto LABEL_98;
  }
  NtfsCleanupAttributeContext(v35, a4);
  memset(a4, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)v77,
                           0,
                           0LL,
                           0,
                           (__int64)a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA900036AD3LL,
      v38,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900036AD3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36AD3u);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223955LL);
  }
  v8 = *(_QWORD *)v74;
  v39 = *(_QWORD *)v69;
  if ( *(__int64 *)v74 >= *(__int64 *)v69 )
  {
    v42 = a4[1];
    v83 = v42;
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      LODWORD(v66) = *(_DWORD *)(v42 + 44);
      LODWORD(v65) = *(unsigned __int16 *)(v42 + 16);
      LODWORD(v63) = *(unsigned __int16 *)(a2 + 264) >> 1;
      LODWORD(v60) = *(_DWORD *)(a2 + 256);
      McTemplateU0pppidwddiii_EtwWriteTransfer(
        *(unsigned __int16 *)(v42 + 16),
        &attrsup_c27409,
        v73,
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v60,
        v63,
        *(_QWORD *)(a2 + 272),
        v65,
        v66,
        *(_QWORD *)v70,
        *(_QWORD *)v74,
        *(_QWORD *)v69);
    }
    if ( *(_DWORD *)(v42 + 44) != 15 || *(_WORD *)(v42 + 42) )
    {
      NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
    }
    else
    {
      NtfsDeleteAttributeAllocation(a1, a2, v39, (__int64 *)v74, a4, 0);
      v8 = *(_QWORD *)v74;
    }
    v88 = 1;
    v72 = 1;
  }
  else
  {
    *(_QWORD *)v82 = *(_QWORD *)v69;
    v40 = *a4;
    v83 = a4[1];
    v79 = *(_DWORD *)(v40 + 4) + *(_DWORD *)(v83 + 28) - *(_DWORD *)(v83 + 24);
    v8 = ++*(_QWORD *)v74;
    NtfsRedoAttribute(a1, a2, (__int64 *)v74, (__int64 *)v82, v34, v79, (__int64)a4);
    if ( *(_QWORD *)v82 != *(_QWORD *)v69 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        4098,
        0x18A00036B00LL,
        v41,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x18A00036B00LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36B05u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_DWORD *)(a2 + 184) + 8, 0, 224005LL);
    }
  }
  v85 = 1;
LABEL_99:
  v84 = 0LL;
  v73 = 0LL;
  v78 = 0LL;
  v44 = (_DWORD *)(a1 + 16);
  if ( (!a1 || (*v44 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    McTemplateU0pppii_EtwWriteTransfer(
      *(_QWORD *)(a2 + 184),
      v22,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v69);
  }
  v45 = NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v69, 0LL, 0LL, 0LL, 0LL, &v73, 0LL);
  v46 = 0LL;
  if ( !v45 && !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 400, *(__int64 *)v77, 0LL, 0LL, 0LL, 0LL, &v73, 0LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36BD5u);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  if ( (!a1 || (*v44 & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    McTemplateU0pppiip_EtwWriteTransfer(
      v46,
      *(_QWORD *)(a2 + 184),
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v77,
      v73);
  }
  if ( !NtfsLookupRangePtrRunsRange(a2 + 400, v73, &v84, &v78) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x36C40u);
    }
    ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
  }
  v47 = *(_QWORD *)v69;
  v48 = v78;
  if ( *(__int64 *)v69 < v78 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        *(__int64 *)v69,
        &attrsup_c27720,
        *(_QWORD *)(a2 + 192),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v78,
        *(_QWORD *)v69);
      v47 = *(_QWORD *)v69;
    }
    v48 = v47;
    v78 = v47;
  }
  v49 = v88;
  v50 = v48;
  if ( !v88 )
  {
    v50 = v8 - 1;
  }
  if ( !NtfsDefineNtfsMcbRange(a2 + 400, *(__int64 *)v70, v50, 0) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36D0Du);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224525LL);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
  {
    v51 = v48;
    if ( !v88 )
    {
      v51 = v8 - 1;
    }
    McTemplateU0ppppii_EtwWriteTransfer(
      *(_QWORD *)(a2 + 184),
      &attrsup_c27920,
      *(_QWORD *)(a2 + 192),
      a1,
      a2,
      *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)v70,
      v51);
  }
  if ( !v88 )
  {
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v8, v48, 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36D1Du);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 224541LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10) != 0 )
    {
      McTemplateU0ppppii_EtwWriteTransfer(
        v52,
        &attrsup_c27938,
        *(_QWORD *)(a2 + 192),
        a1,
        a2,
        *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        v8,
        v48);
    }
  }
  v53 = v68 | 2;
  v80 = v68 | 2;
LABEL_151:
  v27 = a3;
LABEL_152:
  if ( (v27 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)&v86,
                             0,
                             0LL,
                             0,
                             (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900036D45LL,
        v56,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900036D45LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36D45u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224581LL);
    }
  }
  else if ( v49 )
  {
    NtfsCleanupAttributeContext(1LL, a4);
    memset(a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)v69,
                             0,
                             0LL,
                             0,
                             (__int64)a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA900036D4CLL,
        v57,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA900036D4CLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36D4Cu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 224588LL);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v53;
}
