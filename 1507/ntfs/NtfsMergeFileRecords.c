/*
 * XREFs of NtfsMergeFileRecords @ 0x1C015ED30
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C0005BC8 (NtfsDefineNtfsMcbRange.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C000CDA0 (NtfsAddNtfsMcbEntry.c)
 *     RtlULongAdd @ 0x1C00142E8 (RtlULongAdd.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00AFC8C (NtfsRestartRemoveAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B18AC (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00B4918 (NtfsPinMappedData.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00BD050 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00BD3F0 (NtfsBuildMappingPairs.c)
 *     NtfsWriteLog @ 0x1C00BF560 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsMergeFileRecords2 @ 0x1C00F7B10 (NtfsMergeFileRecords2.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsMergeFileRecords(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  LONGLONG v8; // r13
  unsigned int v9; // ebx
  char v10; // al
  __int64 v11; // rcx
  int *v12; // rdx
  _BYTE *v13; // r8
  unsigned __int8 v14; // r9
  _BYTE *v15; // r8
  char v16; // al
  int v17; // r9d
  _BYTE *v18; // r10
  unsigned __int8 v19; // dl
  __int64 v20; // rax
  unsigned int v21; // r11d
  int v22; // r9d
  int i; // edi
  int *v24; // rbx
  _QWORD *PoolWithTag; // rdi
  int SizeForMappingPairs; // ebx
  PVOID v27; // rdi
  __int64 v28; // rdx
  char v29; // cl
  __int64 v30; // r8
  __int64 v31; // rdx
  char v32; // cl
  __int64 v33; // r8
  __int64 v34; // rdx
  LARGE_INTEGER *v35; // rbx
  __int64 v36; // rdx
  char v37; // cl
  __int64 v38; // r8
  __int64 v39; // rdx
  char v40; // al
  int v41; // r9d
  int v42; // r9d
  int v43; // r9d
  size_t Size; // [rsp+38h] [rbp-C0h]
  size_t Sizea; // [rsp+38h] [rbp-C0h]
  LONGLONG v46; // [rsp+78h] [rbp-80h] BYREF
  int *v47; // [rsp+80h] [rbp-78h]
  int v48; // [rsp+88h] [rbp-70h]
  PVOID P; // [rsp+90h] [rbp-68h]
  ULONG pulResult; // [rsp+98h] [rbp-60h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-58h] BYREF
  int *v52; // [rsp+A8h] [rbp-50h]
  LONGLONG v53; // [rsp+B0h] [rbp-48h] BYREF
  LONGLONG v54; // [rsp+B8h] [rbp-40h]
  int v55; // [rsp+C0h] [rbp-38h]
  __int64 *v56; // [rsp+C8h] [rbp-30h]

  P = 0LL;
  v48 = 0;
  v47 = *(int **)a4;
  v52 = *(int **)(a4 + 8);
  v8 = *((_QWORD *)v47 + 3);
  v54 = v8;
  v46 = *((_QWORD *)v47 + 2);
  v53 = v46;
  v9 = v52[7] - v52[6];
  if ( *(_QWORD *)(a4 + 40) )
  {
    LODWORD(Size) = 0;
    v10 = NtfsLookupExternalAttribute(
            a1,
            *(_QWORD *)(a2 + 168),
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            Size,
            a4);
  }
  else
  {
    v10 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            0LL,
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            a4);
  }
  if ( !v10
    || (v12 = *(int **)a4,
        v47 = v12,
        v13 = (char *)v12 + *((unsigned __int16 *)v12 + 16),
        v14 = *v13 >> 4,
        v11 = *v13 & 0xF,
        v15 = &v13[(int)(v11 + v14 + 1)],
        *((_QWORD *)v12 + 2) != v8 + 1)
    || v14
    || *v15
    || v9 < 8 && *((_QWORD *)v12 + 3) - v46 > 0x7FFFFFFFFFFFLL )
  {
    v16 = 1;
  }
  else
  {
    v16 = 0;
    v8 = *((_QWORD *)v12 + 3);
    v54 = v8;
  }
  if ( !v16 )
  {
LABEL_34:
    NtfsUnloadNtfsMcbRange(a2 + 384, v46, v8, 0, 0);
    if ( !NtfsDefineNtfsMcbRange(a2 + 384, v46, v8, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 219820);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 219820LL);
    }
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry((_QWORD *)(a2 + 384), v46, -1LL, v8 - v46 + 1, 0, 1) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741670, 219830);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 219830LL);
    }
    for ( i = v48; ; v55 = i )
    {
      v24 = *(int **)a4;
      v56 = (__int64 *)v24;
      v47 = v24;
      if ( *((_QWORD *)v24 + 2) == v46 )
      {
        v47 = *(int **)(a4 + 8);
        v52 = v47;
        if ( RtlULongAdd(v24[1], 8u, &pulResult) < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 219860);
          ExRaiseStatus(-1073741437);
        }
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4146744Eu);
        P = PoolWithTag;
        memmove(PoolWithTag, v24, (unsigned int)v24[1]);
        PoolWithTag[3] = v8;
        v51 = v8;
        SizeForMappingPairs = NtfsGetSizeForMappingPairs(a2 + 384, 0x10u, v46, &v51, &v51);
        NtfsBuildMappingPairs(a2 + 384, v46, &v51, (_BYTE *)P + *((unsigned __int16 *)P + 16));
        v27 = P;
        *((_DWORD *)P + 1) = (SizeForMappingPairs + *((unsigned __int16 *)P + 16) + 7) & 0xFFFFFFF8;
        if ( *(_QWORD *)(a4 + 48) )
        {
          v29 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
          v30 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v28 = *(_QWORD *)(a2 + 168);
          v29 = *(_BYTE *)(*(_QWORD *)(v28 + 88) + 476LL);
          v30 = *(unsigned int *)(v28 + 8);
        }
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
          (LARGE_INTEGER)(v30 << v29),
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
          (PVOID *)(a4 + 16));
        if ( *(_QWORD *)(a4 + 48) )
        {
          v32 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
          v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v31 = *(_QWORD *)(a2 + 168);
          v32 = *(_BYTE *)(*(_QWORD *)(v31 + 88) + 476LL);
          v33 = *(unsigned int *)(v31 + 8);
        }
        v34 = *(_QWORD *)(a2 + 176);
        v35 = (LARGE_INTEGER *)v47;
        LODWORD(v47) = (_DWORD)v56 - (_DWORD)v47;
        v35[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(v34 + 48),
                   *(void **)(a4 + 16),
                   6,
                   0LL,
                   0,
                   5,
                   v56,
                   *((_DWORD *)v56 + 1),
                   v33 << v32,
                   (__int16)v47,
                   0,
                   *(_DWORD *)(v34 + 344));
        NtfsRestartRemoveAttribute((__int64)v35, (unsigned int)v47);
        if ( *(_QWORD *)(a4 + 48) )
        {
          v37 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
          v38 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
        }
        else
        {
          v36 = *(_QWORD *)(a2 + 168);
          v37 = *(_BYTE *)(*(_QWORD *)(v36 + 88) + 476LL);
          v38 = *(unsigned int *)(v36 + 8);
        }
        v35[1] = NtfsWriteLog(
                   a1,
                   *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                   *(void **)(a4 + 16),
                   5,
                   (__int64 *)v27,
                   *((_DWORD *)v27 + 1),
                   6,
                   0LL,
                   0,
                   v38 << v37,
                   (__int16)v47,
                   0,
                   *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
        NtfsRestartInsertAttribute((__int64)v35, (unsigned int)v47, (__int64)v27, 0LL, 0LL, 0);
        i = v48;
        if ( v48 )
        {
          a3 &= ~1u;
        }
        else
        {
          v39 = *(_QWORD *)(a2 + 168);
          if ( *(_QWORD *)(a4 + 40) )
          {
            LODWORD(Sizea) = 0;
            v40 = NtfsLookupExternalAttribute(
                    a1,
                    v39,
                    *(_DWORD *)(a2 + 240),
                    (const UNICODE_STRING *)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    Sizea,
                    a4);
          }
          else
          {
            v40 = NtfsLookupInFileRecord(
                    a1,
                    v39,
                    0LL,
                    *(_DWORD *)(a2 + 240),
                    (PCUNICODE_STRING)(a2 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    a4);
          }
          if ( !v40 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 219957, v41, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6000035B35LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 219957);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 219957LL);
          }
        }
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)a4);
        if ( !i )
        {
          NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v46,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 219991, v42, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035B57LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 219991);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 219991LL);
          }
        }
      }
      if ( i == 1 )
        break;
      v48 = ++i;
    }
    goto LABEL_73;
  }
  if ( (a3 & 2) == 0 )
  {
    v11 = v46;
    if ( v46 )
    {
      --v46;
      NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
      memset((void *)a4, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a2 + 168),
              (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              (__int64)&v46,
              0,
              0LL,
              0,
              a4)
        && (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 219756, v17, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035A6CLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 219756);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 219756LL);
      }
      v47 = *(int **)a4;
      v52 = *(int **)(a4 + 8);
      v18 = (char *)v47 + *((unsigned __int16 *)v47 + 16);
      v19 = *v18 >> 4;
      v20 = (*v18 & 0xF) + 1 + v19;
      v21 = v52[7] - v52[6];
      v11 = *((_QWORD *)v47 + 2);
      v46 = v11;
      if ( v19 || v18[v20] || v21 < 8 && v8 - v11 > 0x7FFFFFFFFFFFLL )
      {
        if ( (a3 & 0x10) == 0 )
        {
          NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
          memset((void *)a4, 0, 0x58uLL);
          if ( !NtfsLookupInFileRecord(
                  a1,
                  *(_QWORD *)(a2 + 168),
                  (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                  *(_DWORD *)(a2 + 240),
                  (PCUNICODE_STRING)(a2 + 248),
                  (__int64)&v53,
                  0,
                  0LL,
                  0,
                  a4)
            && (*(_DWORD *)(a2 + 496) & 4) == 0 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 219790, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
            NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035A8ELL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 219790);
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 219790LL);
          }
          NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
          a3 &= ~1u;
        }
        goto LABEL_73;
      }
      goto LABEL_34;
    }
  }
  if ( (a3 & 0x10) == 0 )
    NtfsMergeFileRecords2(a1, a2, a3, (_QWORD *)a4);
  a3 &= ~1u;
LABEL_73:
  if ( (a3 & 1) != 0 )
  {
    NtfsCleanupAttributeContext(v11, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            (__int64)&v53,
            0,
            0LL,
            0,
            a4)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 220011, v43, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900035B6BLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 220011);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 220011LL);
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
