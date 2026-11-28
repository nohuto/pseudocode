/*
 * XREFs of NtfsDeleteAllocationInternal @ 0x1C00E29E8
 * Callers:
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAllocationForward @ 0x1C015B1AC (NtfsDeleteAllocationForward.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFreeReservedClusters @ 0x1C001A1D8 (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00FD514 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsDeleteAllocationInternal(__int64 a1, __int64 a2, __int64 a3, LONGLONG a4, char a5)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  char result; // al
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // r13
  LONGLONG v14; // rdx
  __int64 v15; // rdx
  char v16; // al
  __int64 v17; // rax
  int v18; // r9d
  int v19; // r9d
  int v20; // r9d
  __int64 v21; // rcx
  int v22; // [rsp+70h] [rbp-150h]
  size_t Size; // [rsp+80h] [rbp-140h]
  __int64 v24; // [rsp+A0h] [rbp-120h] BYREF
  char v25; // [rsp+A8h] [rbp-118h]
  __int64 v26; // [rsp+B0h] [rbp-110h]
  __int64 v27; // [rsp+B8h] [rbp-108h] BYREF
  BOOL v28; // [rsp+C0h] [rbp-100h]
  __int64 v29[12]; // [rsp+C8h] [rbp-F8h] BYREF
  _QWORD v30[19]; // [rsp+128h] [rbp-98h] BYREF
  LONGLONG v31; // [rsp+1D8h] [rbp+18h] BYREF
  char v32; // [rsp+1E0h] [rbp+20h]

  v31 = a3;
  v26 = *(_QWORD *)(a2 + 176);
  v8 = v26;
  v32 = 0;
  v9 = a3 << *(_BYTE *)(v26 + 472);
  result = a4 != 0x7FFFFFFFFFFFFFFFLL;
  v28 = a4 != 0x7FFFFFFFFFFFFFFFLL;
  if ( ((a5 & 2) != 0 || (result = NtfsDeallocateClusters(a1, v26, a2, a3, a4, (_QWORD *)(a2 + 456))) == 0)
    && a4 != 0x7FFFFFFFFFFFFFFFLL )
  {
    return result;
  }
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    NtfsUnloadNtfsMcbRange(a2 + 384, v31, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
  memset(v29, 0, 0x58uLL);
  memset(v30, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          (__int64)&v31,
          0,
          0LL,
          0,
          (__int64)v29)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69683, v12, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011033LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69683);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69683LL);
  }
  if ( (a5 & 1) == 0 )
  {
LABEL_19:
    if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
    {
      if ( (a5 & 1) != 0 )
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
      if ( *(_DWORD *)(a2 + 436) )
      {
        if ( (*(_DWORD *)(a2 + 496) & 1) == 0 )
          NtfsFreeReservedClusters(a1, a2, v31 << *(_BYTE *)(v8 + 472), 0, 1);
      }
    }
    goto LABEL_62;
  }
  while ( 1 )
  {
    v13 = v29[0];
    v14 = *(_QWORD *)(v29[0] + 24);
    if ( v14 >= v31 )
    {
      v11 = *(_QWORD *)(v29[0] + 16);
      if ( v11 <= a4 )
        break;
    }
LABEL_13:
    v15 = *(_QWORD *)(a2 + 168);
    if ( v29[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, v15, *(_DWORD *)(a2 + 240), 0LL, 0, 0LL, Size, (__int64)v29);
    }
    else
    {
      v16 = NtfsLookupInFileRecord(
              a1,
              v15,
              0LL,
              *(_DWORD *)(a2 + 240),
              (PCUNICODE_STRING)(a2 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v29);
    }
    if ( !v16 )
      goto LABEL_16;
  }
  if ( v11 >= v31 && a4 == 0x7FFFFFFFFFFFFFFFLL && v11 )
  {
    NtfsDeleteAttributeRecord(a1, *(_QWORD *)(a2 + 168), 3, (int **)v29);
    goto LABEL_13;
  }
  if ( a4 <= v14 )
    goto LABEL_16;
  if ( a4 == 0x7FFFFFFFFFFFFFFFLL )
  {
    v24 = v31 - 1;
    LOBYTE(v22) = 1;
    NtfsDeleteAttributeAllocation(a1, a2, 0LL, &v24, v29, v22);
    v32 = 1;
    v25 = 1;
    goto LABEL_13;
  }
  v27 = v14 - v11 + 1;
  v24 = v11;
  NtfsCleanupAttributeContext(v11, v30);
  memset(v30, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v30)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 69768, v19, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900011088LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69768);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69768LL);
  }
  NtfsAddAttributeAllocation(a1, a2, v30, &v24, &v27, 0);
  v31 = v27 + v24;
  if ( v27 + v24 <= a4 )
  {
    NtfsCleanupAttributeContext(v11, v29);
    memset(v29, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v29)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69795, v20, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110A3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69795);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69795LL);
    }
    goto LABEL_13;
  }
LABEL_16:
  if ( !v28 )
  {
    if ( !v32 )
    {
      *(_QWORD *)(a2 + 24) = v9;
      if ( *(_QWORD *)(a2 + 40) > v9 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 69898);
        *(_QWORD *)(a2 + 40) = v9;
      }
      if ( *(_QWORD *)(a2 + 32) > v9 )
        *(_QWORD *)(a2 + 32) = v9;
      if ( *(_BYTE *)(a2 + 444) )
      {
        v8 = v26;
        if ( v9 < *(_QWORD *)(a2 + 448) )
          *(_QWORD *)(a2 + 448) = v9;
        goto LABEL_19;
      }
    }
LABEL_18:
    v8 = v26;
    goto LABEL_19;
  }
  v11 = *(_QWORD *)(v13 + 24);
  v24 = v11;
  if ( v11 >= v31 )
  {
    v17 = *(_QWORD *)(v13 + 16);
    v27 = v11 - v17 + 1;
    v24 = v17;
    NtfsCleanupAttributeContext(v27, v29);
    memset(v29, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v29)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 69862, v18, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000110E6LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69862);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69862LL);
    }
    NtfsAddAttributeAllocation(a1, a2, v29, &v24, &v27, 0);
    goto LABEL_18;
  }
LABEL_62:
  NtfsCleanupAttributeContext(v11, v29);
  return NtfsCleanupAttributeContext(v21, v30);
}
