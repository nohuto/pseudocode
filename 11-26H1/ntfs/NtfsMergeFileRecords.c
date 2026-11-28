/*
 * XREFs of NtfsMergeFileRecords @ 0x14019B6C4
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1401642F0 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDefineNtfsMcbRange @ 0x1400094C0 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x140009910 (NtfsAddNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000A450 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x140199CE4 (NtfsMergeFileRecords2.c)
 *     NtfsGetSizeForMappingPairs @ 0x14019D230 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x14019D5E0 (NtfsBuildMappingPairs.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x14019DF40 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  char v8; // r12
  __int64 v9; // r13
  unsigned int v10; // ebx
  const UNICODE_STRING *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char v14; // al
  __int64 v15; // rcx
  __int64 v16; // rdx
  _BYTE *v17; // r9
  int v18; // r8d
  int v19; // r9d
  LARGE_INTEGER *v20; // r8
  _BYTE *v21; // r11
  int v22; // edx
  LARGE_INTEGER *v23; // rax
  unsigned int v24; // r10d
  int v25; // r9d
  __int64 v26; // rbx
  unsigned int v27; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v29; // eax
  PVOID v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rdx
  LARGE_INTEGER v37; // rax
  LARGE_INTEGER *v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER *v43; // rcx
  int v44; // ebx
  unsigned int v45; // r8d
  __int64 v46; // rdx
  char v47; // al
  int v48; // r9d
  int v49; // r9d
  int v50; // r9d
  size_t v51; // [rsp+38h] [rbp-C0h]
  LARGE_INTEGER v52; // [rsp+38h] [rbp-C0h]
  __int64 v53; // [rsp+70h] [rbp-88h] BYREF
  __int64 v54; // [rsp+78h] [rbp-80h]
  int v55; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  LARGE_INTEGER *v57; // [rsp+90h] [rbp-68h]
  __int64 v58; // [rsp+98h] [rbp-60h] BYREF
  LARGE_INTEGER *v59; // [rsp+A0h] [rbp-58h]
  __int64 v60; // [rsp+A8h] [rbp-50h] BYREF
  int v61; // [rsp+B0h] [rbp-48h]
  __int64 v62; // [rsp+B8h] [rbp-40h]
  __int64 *v63; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v60 = 0LL;
  v55 = 0;
  v53 = 0LL;
  v8 = 1;
  v54 = *(_QWORD *)a4;
  v57 = *(LARGE_INTEGER **)(a4 + 8);
  v9 = *(_QWORD *)(v54 + 24);
  v62 = v9;
  v53 = *(_QWORD *)(v54 + 16);
  v60 = v53;
  v10 = v57[3].HighPart - v57[3].LowPart;
  v11 = (const UNICODE_STRING *)(a2 + 264);
  v12 = *(_DWORD *)(a2 + 256);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v51) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, (unsigned __int64)v11, 0LL, 0, 0LL, v51, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord(a1, v13, 0LL, v12, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v54 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = v18 + (*v17 & 0xFu);
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !(_BYTE)v18
      && !v17[v15 + 1]
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v53 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v62 = v9;
    }
  }
  if ( !v8 )
    goto LABEL_32;
  if ( (a3 & 2) != 0 || !v53 )
  {
    if ( (a3 & 0x10) != 0 )
    {
LABEL_31:
      a3 &= ~1u;
      goto LABEL_61;
    }
LABEL_30:
    NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
    goto LABEL_31;
  }
  --v53;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 184),
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_DWORD *)(a2 + 256),
          (PCUNICODE_STRING)(a2 + 264),
          (__int64)&v53,
          0,
          0LL,
          0,
          a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      223178,
      v19,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367CALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367CAu);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL), *(_QWORD *)(a2 + 184), 223178LL);
  }
  v54 = *(_QWORD *)a4;
  v57 = *(LARGE_INTEGER **)(a4 + 8);
  v20 = v57;
  v21 = (_BYTE *)(v54 + *(unsigned __int16 *)(v54 + 32));
  v22 = *v21 >> 4;
  v23 = (LARGE_INTEGER *)(v22 + (*v21 & 0xFu));
  v57 = v23;
  v24 = v20[3].HighPart - v20[3].LowPart;
  v15 = *(_QWORD *)(v54 + 16);
  v53 = v15;
  if ( (_BYTE)v22 || v21[(_QWORD)v23 + 1] || v24 < 8 && v9 - v15 > 0x7FFFFFFFFFFFLL )
  {
    if ( (a3 & 0x10) == 0 )
    {
      NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 184),
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_DWORD *)(a2 + 256),
              (PCUNICODE_STRING)(a2 + 264),
              (__int64)&v60,
              0,
              0LL,
              0,
              a4)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          223212,
          v25,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000367ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367ECu);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          223212LL);
      }
      goto LABEL_30;
    }
  }
  else
  {
LABEL_32:
    NtfsUnloadNtfsMcbRange(a2 + 400, v53, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v53, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3680Au);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 223242LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v53, -1LL, v9 - v53 + 1, 0, 1u) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36814u);
      NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 223252LL);
    }
    while ( 1 )
    {
      v26 = *(_QWORD *)a4;
      v63 = (__int64 *)v26;
      v54 = v26;
      if ( *(_QWORD *)(v26 + 16) == v53 )
      {
        v59 = *(LARGE_INTEGER **)(a4 + 8);
        v57 = v59;
        v27 = *(_DWORD *)(v26 + 4);
        if ( v27 + 8 < v27 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x36832u);
          ExRaiseStatus(-1073741437);
        }
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27 + 8, 0x4146744Eu);
        memmove(P, (const void *)v26, *(unsigned int *)(v26 + 4));
        *((_QWORD *)P + 3) = v9;
        v58 = v9;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs((int)a2 + 400, (__int64)&v58);
        NtfsBuildMappingPairs(a1, a2 + 400, v53, &v58, (char *)P + *((unsigned __int16 *)P + 16));
        v29 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v30 = P;
        *((_DWORD *)P + 1) = v29;
        v31 = *(_QWORD *)(a2 + 184);
        v32 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v31 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v31 + 96) + 48LL),
          v32 << *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL),
          *(unsigned int *)(*(_QWORD *)(v31 + 96) + 360LL),
          a4 + 16);
        v33 = *(_QWORD *)(a2 + 184);
        v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
        v35 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v33 + 8);
        v36 = *(_QWORD *)(a2 + 192);
        LODWORD(v54) = (_DWORD)v63 - (_DWORD)v59;
        v37 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v36 + 48),
                *(void **)(a4 + 16),
                6,
                0LL,
                0,
                5,
                v63,
                *((_DWORD *)v63 + 1),
                v35 << v34,
                (unsigned __int16)v63 - (unsigned __int16)v59,
                0,
                *(_DWORD *)(v36 + 360));
        v38 = v59;
        v59[1] = v37;
        NtfsRestartRemoveAttribute(v38, (unsigned int)v54, v39);
        v40 = *(_QWORD *)(a2 + 184);
        v41 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v40 + 8);
        v42 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                *(void **)(a4 + 16),
                5,
                (__int64 *)v30,
                *((_DWORD *)v30 + 1),
                6,
                0LL,
                0,
                v41 << *(_BYTE *)(*(_QWORD *)(v40 + 96) + 492LL),
                v54,
                0,
                *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
        v43 = v59;
        v59[1] = v42;
        NtfsRestartInsertAttribute(v43, (unsigned int)v54, v30, 0LL, 0LL, 0);
        v44 = v55;
        if ( v55 )
        {
          a3 &= ~1u;
        }
        else
        {
          v45 = *(_DWORD *)(a2 + 256);
          v46 = *(_QWORD *)(a2 + 184);
          if ( *(_QWORD *)(a4 + 40) )
          {
            v52.LowPart = 0;
            v47 = NtfsLookupExternalAttribute(a1, v46, v45, a2 + 264, 0LL, 0, 0LL, v52.QuadPart, a4);
          }
          else
          {
            v47 = NtfsLookupInFileRecord(a1, v46, 0LL, v45, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, a4);
          }
          if ( !v47 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              223380,
              v48,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6000036894LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36894u);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              223380LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184), 3, (int **)a4);
        v44 = v55;
        if ( !v55 )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 184),
                  (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                  *(_DWORD *)(a2 + 256),
                  (PCUNICODE_STRING)(a2 + 264),
                  (__int64)&v53,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              223414,
              v50,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368B6LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368B6u);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              223414LL);
          }
        }
      }
      if ( v44 == 1 )
        break;
      v55 = v44 + 1;
      v61 = v44 + 1;
    }
  }
LABEL_61:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 184),
            (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
            *(_DWORD *)(a2 + 256),
            (PCUNICODE_STRING)(a2 + 264),
            (__int64)&v60,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        223434,
        v49,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000368CALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368CAu);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        223434LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
