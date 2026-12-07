/*
 * XREFs of NtfsMergeFileRecords
 * Callers:
 *     NtfsAddAttributeAllocation
 * Callees:
 *     memmove
 *     memset
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildMappingPairs
 *     NtfsCleanupAttributeContext
 *     NtfsDefineNtfsMcbRange
 *     NtfsDeleteAttributeRecord
 *     NtfsGetSizeForMappingPairs
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMergeFileRecords2
 *     NtfsPinMappedData
 *     NtfsRaiseStatusInternal
 *     NtfsRestartInsertAttribute
 *     NtfsRestartRemoveAttribute
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsWriteLog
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
  __int64 v19; // r9
  __int64 v20; // r8
  _BYTE *v21; // r11
  int v22; // edx
  __int64 v23; // rax
  unsigned int v24; // r10d
  __int64 v25; // r9
  __int64 v26; // rbx
  unsigned int v27; // eax
  int SizeForMappingPairs; // ebx
  unsigned int v29; // eax
  _DWORD *v30; // rbx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // cl
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // ebx
  __int64 v44; // rdx
  char v45; // al
  __int64 v46; // r9
  __int64 v47; // r9
  __int64 v48; // r9
  size_t v49; // [rsp+38h] [rbp-C0h]
  size_t v50; // [rsp+38h] [rbp-C0h]
  __int64 v51; // [rsp+70h] [rbp-88h] BYREF
  __int64 v52; // [rsp+78h] [rbp-80h]
  int v53; // [rsp+80h] [rbp-78h]
  PVOID P; // [rsp+88h] [rbp-70h]
  __int64 v55; // [rsp+90h] [rbp-68h]
  __int64 v56; // [rsp+98h] [rbp-60h] BYREF
  __int64 v57; // [rsp+A0h] [rbp-58h]
  __int64 v58; // [rsp+A8h] [rbp-50h] BYREF
  int v59; // [rsp+B0h] [rbp-48h]
  __int64 v60; // [rsp+B8h] [rbp-40h]
  __int64 v61; // [rsp+C0h] [rbp-38h]

  P = 0LL;
  v58 = 0LL;
  v53 = 0;
  v51 = 0LL;
  v8 = 1;
  v52 = *(_QWORD *)a4;
  v55 = *(_QWORD *)(a4 + 8);
  v9 = *(_QWORD *)(v52 + 24);
  v60 = v9;
  v51 = *(_QWORD *)(v52 + 16);
  v58 = v51;
  v10 = *(_DWORD *)(v55 + 28) - *(_DWORD *)(v55 + 24);
  v11 = (const UNICODE_STRING *)(a2 + 264);
  v12 = *(_DWORD *)(a2 + 256);
  v13 = *(_QWORD *)(a2 + 184);
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(v49) = 0;
    v14 = NtfsLookupExternalAttribute(a1, v13, v12, (__int64)v11, 0LL, 0, 0LL, v49, a4);
  }
  else
  {
    v14 = NtfsLookupInFileRecord(a1, v13, v11, 0LL, 0, 0LL, 0, a4);
  }
  if ( v14 )
  {
    v16 = *(_QWORD *)a4;
    v52 = v16;
    v17 = (_BYTE *)(v16 + *(unsigned __int16 *)(v16 + 32));
    v18 = *v17 >> 4;
    v15 = v18 + (*v17 & 0xFu);
    if ( *(_QWORD *)(v16 + 16) == v9 + 1
      && !(_BYTE)v18
      && !v17[v15 + 1]
      && (v10 >= 8 || *(_QWORD *)(v16 + 24) - v51 <= 0x7FFFFFFFFFFFLL) )
    {
      v8 = 0;
      v9 = *(_QWORD *)(v16 + 24);
      v60 = v9;
    }
  }
  if ( !v8 )
  {
    goto LABEL_32;
  }
  if ( (a3 & 2) != 0 || !v51 )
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
  --v51;
  NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 184),
                           (PCUNICODE_STRING)(a2 + 264),
                           (__int64)&v51,
                           0,
                           0LL,
                           0,
                           a4)
    && (*(_DWORD *)(a2 + 512) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0xA9000367CALL,
      v19,
      (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
      *(_QWORD *)(a2 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000367CALL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367CAu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223178LL);
  }
  v52 = *(_QWORD *)a4;
  v55 = *(_QWORD *)(a4 + 8);
  v20 = v55;
  v21 = (_BYTE *)(v52 + *(unsigned __int16 *)(v52 + 32));
  v22 = *v21 >> 4;
  v23 = v22 + (*v21 & 0xFu);
  v55 = v23;
  v24 = *(_DWORD *)(v20 + 28) - *(_DWORD *)(v20 + 24);
  v15 = *(_QWORD *)(v52 + 16);
  v51 = v15;
  if ( (_BYTE)v22 || v21[v23 + 1] || v24 < 8 && v9 - v15 > 0x7FFFFFFFFFFFLL )
  {
    if ( (a3 & 0x10) == 0 )
    {
      NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(a2 + 184),
                               (PCUNICODE_STRING)(a2 + 264),
                               (__int64)&v58,
                               0,
                               0LL,
                               0,
                               a4)
        && (*(_DWORD *)(a2 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA9000367ECLL,
          v25,
          (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
          *(_QWORD *)(a2 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000367ECLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x367ECu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223212LL);
      }
      goto LABEL_30;
    }
  }
  else
  {
LABEL_32:
    NtfsUnloadNtfsMcbRange((_QWORD *)(a2 + 400), v51, v9, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 400, v51, v9, 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3680Au);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223242LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(a2 + 400, v51, -1LL, v9 - v51 + 1, 0, 1u) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x36814u);
      }
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 223252LL);
    }
    while ( 1 )
    {
      v26 = *(_QWORD *)a4;
      v61 = v26;
      v52 = v26;
      if ( *(_QWORD *)(v26 + 16) == v51 )
      {
        v57 = *(_QWORD *)(a4 + 8);
        v55 = v57;
        v27 = *(_DWORD *)(v26 + 4);
        if ( v27 + 8 < v27 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x36832u);
          }
          ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
        }
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27 + 8, 'AFtN');
        memmove(P, (const void *)v26, *(unsigned int *)(v26 + 4));
        *((_QWORD *)P + 3) = v9;
        v56 = v9;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 400, 0x10u, v51, &v56, &v56);
        NtfsBuildMappingPairs(a1, a2 + 400, v51, &v56, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v29 = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        v30 = P;
        *((_DWORD *)P + 1) = v29;
        v31 = *(_QWORD *)(a2 + 184);
        v32 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v31 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v31 + 96) + 48LL),
          (LARGE_INTEGER)(v32 << *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL)),
          *(unsigned int *)(*(_QWORD *)(v31 + 96) + 360LL),
          (PVOID *)(a4 + 16));
        v33 = *(_QWORD *)(a2 + 184);
        v34 = *(_BYTE *)(*(_QWORD *)(v33 + 96) + 492LL);
        v35 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v33 + 8);
        v36 = *(_QWORD *)(a2 + 192);
        LODWORD(v52) = v61 - v57;
        v37 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v36 + 48),
                *(_QWORD *)(a4 + 16),
                6,
                0LL,
                0,
                5,
                v61,
                *(_DWORD *)(v61 + 4),
                v35 << v34,
                (unsigned __int16)v61 - (unsigned __int16)v57,
                0,
                *(_DWORD *)(v36 + 360));
        v38 = v57;
        *(_QWORD *)(v57 + 8) = v37;
        NtfsRestartRemoveAttribute(v38, v52);
        v39 = *(_QWORD *)(a2 + 184);
        v40 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v39 + 8);
        v41 = NtfsWriteLog(
                a1,
                *(_QWORD *)(*(_QWORD *)(a2 + 192) + 48LL),
                *(_QWORD *)(a4 + 16),
                5,
                (__int64)v30,
                v30[1],
                6,
                0LL,
                0,
                v40 << *(_BYTE *)(*(_QWORD *)(v39 + 96) + 492LL),
                v52,
                0,
                *(_DWORD *)(*(_QWORD *)(a2 + 192) + 360LL));
        v42 = v57;
        *(_QWORD *)(v57 + 8) = v41;
        NtfsRestartInsertAttribute(v42, v52, (__int64)v30, 0LL, 0LL, 0);
        v43 = v53;
        if ( v53 )
        {
          a3 &= ~1u;
        }
        else
        {
          v44 = *(_QWORD *)(a2 + 184);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(v50) = 0;
            v45 = NtfsLookupExternalAttribute(a1, v44, *(_DWORD *)(a2 + 256), a2 + 264, 0LL, 0, 0LL, v50, a4);
          }
          else
          {
            v45 = NtfsLookupInFileRecord(a1, v44, (PCUNICODE_STRING)(a2 + 264), 0LL, 0, 0LL, 0, a4);
          }
          if ( !v45 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0x6000036894LL,
              v46,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x6000036894LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36894u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223380LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 184));
        v43 = v53;
        if ( !v53 )
        {
          NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                   a1,
                                   *(_QWORD *)(a2 + 184),
                                   (PCUNICODE_STRING)(a2 + 264),
                                   (__int64)&v51,
                                   0,
                                   0LL,
                                   0,
                                   a4)
            && (*(_DWORD *)(a2 + 512) & 4) == 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(
              a1,
              2,
              0xA9000368B6LL,
              v48,
              (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(_QWORD *)(a2 + 184),
              0);
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000368B6LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368B6u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223414LL);
          }
        }
      }
      if ( v43 == 1 )
      {
        break;
      }
      v53 = v43 + 1;
      v59 = v43 + 1;
    }
  }
LABEL_61:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v15, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 184),
                             (PCUNICODE_STRING)(a2 + 264),
                             (__int64)&v58,
                             0,
                             0LL,
                             0,
                             a4)
      && (*(_DWORD *)(a2 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000368CALL,
        v47,
        (_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
        *(_QWORD *)(a2 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000368CALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x368CAu);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 223434LL);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
