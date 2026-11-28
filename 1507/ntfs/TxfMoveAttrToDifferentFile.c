/*
 * XREFs of TxfMoveAttrToDifferentFile @ 0x1C01B1588
 * Callers:
 *     TxfMoveAttrInternal @ 0x1C01B1414 (TxfMoveAttrInternal.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0002F5C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0014C20 (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMoveMcb @ 0x1C0039D38 (NtfsMoveMcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B1A48 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00DCDE8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C00FD514 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfMoveAttrToDifferentFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, PVOID *a5)
{
  char *v8; // r14
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rcx
  PSLIST_ENTRY v12; // rax
  int v13; // r9d
  __int64 v14; // rsi
  PSLIST_ENTRY v15; // rax
  __int64 v16; // rcx
  int v17; // r9d
  PSLIST_ENTRY v18; // rbx
  int v19; // r9d
  __int64 v20; // rcx
  __int64 v21; // r9
  int v22; // r9d
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  char v26; // al
  __int64 v27; // rcx
  __int64 v28; // r9
  void *Src; // [rsp+40h] [rbp-108h]
  void *Srca; // [rsp+40h] [rbp-108h]
  size_t Size; // [rsp+58h] [rbp-F0h]
  PSLIST_ENTRY Scb; // [rsp+88h] [rbp-C0h]
  UNICODE_STRING v33; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+A8h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v37[12]; // [rsp+C0h] [rbp-88h] BYREF
  char v38; // [rsp+168h] [rbp+20h]
  PSLIST_ENTRY v39; // [rsp+170h] [rbp+28h]

  v8 = (char *)*a5;
  memset(v37, 0, 0x58uLL);
  v33.Buffer = (PWCH)&v8[*((unsigned __int16 *)v8 + 5)];
  v33.Length = 2 * (unsigned __int8)v8[9];
  v33.MaximumLength = v33.Length;
  v9 = NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v33, 0LL, 0, 0LL, 0, (__int64)v37);
  v38 = v9;
  if ( v8[8] )
  {
    v36 = -1LL;
    if ( !v9 )
      NtfsCreateNonresidentWithValue(a1, a3, *(_DWORD *)v8, &v33, 0LL, 0, *((_WORD *)v8 + 6), 0, 0LL, 1, 0, v37);
    Scb = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v33, 0, 0LL, 0LL);
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb);
    _InterlockedAnd((volatile signed __int32 *)&Scb[11].Next + 2, 0xFFFFFDDF);
    NtfsUpdateScbFromAttribute(a1, (__int64)Scb, 0LL, v19);
    NtfsSnapshotScb(a1, (__int64)Scb);
    if ( !v38 )
    {
      NtfsCleanupAttributeContext(v20, v37);
      memset(v37, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&Scb[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
              (int)Scb[15].Next,
              (PCUNICODE_STRING)(&Scb[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v37)
        && ((__int64)Scb[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(
          a1,
          2u,
          2653753,
          v21,
          (_DWORD *)(*((_QWORD *)&Scb[10].Next + 1) + 8LL),
          *((_QWORD *)&Scb[10].Next + 1));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287E39LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2653753);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&Scb[10].Next + 1) + 8,
          *((_QWORD *)&Scb[10].Next + 1),
          2653753LL);
      }
    }
    v18 = NtfsCreateScb(a1, a2, (int)Scb[15].Next, (const void **)&Scb[15].Next + 1, 0, 0LL, 0LL);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v18);
    if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v18, (__int64)v8, v22);
    NtfsSnapshotScb(a1, (__int64)v18);
    NtfsPreloadAllocation(a1, (__int64)v18, 0LL, 0x7FFFFFFFFFFFFFFFLL);
    NtfsMoveMcb((__int64)v18, (__int64)Scb);
    HIDWORD(Scb[27].Next) = HIDWORD(v18[27].Next);
    *((_WORD *)&Scb[27].Next + 6) = *((_WORD *)&v18[27].Next + 6);
    *((_BYTE *)&Scb[27].Next + 14) = *((_BYTE *)&v18[27].Next + 14);
    Scb[28].Next = v18[28].Next;
    *((_QWORD *)&Scb[28].Next + 1) = *((_QWORD *)&v18[28].Next + 1);
    *((_QWORD *)&Scb[1].Next + 1) = *((_QWORD *)&v18[1].Next + 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 2653805);
    *((_QWORD *)&Scb[2].Next + 1) = *((_QWORD *)&v18[2].Next + 1);
    Scb[2].Next = v18[2].Next;
    v23 = *((_QWORD *)&Scb[1].Next + 1);
    if ( v23 )
    {
      v34 = 0LL;
      v35 = v23 >> *((_BYTE *)&Scb[11].Next[29].Next + 8);
      NtfsAddAttributeAllocation(a1, (__int64)Scb, v37, &v34, &v35, 0);
    }
    NtfsWriteFileSizes(a1, (__int64)Scb, 0LL, 1, 1, 1);
    NtfsDeleteAttributeAllocation(a1, v18, v24, &v36, a5, 1);
    while ( 1 )
    {
      v25 = *((_QWORD *)&v18[10].Next + 1);
      if ( a5[5] )
      {
        LODWORD(Size) = 0;
        v26 = NtfsLookupExternalAttribute(
                a1,
                v25,
                (unsigned int)v18[15].Next,
                (const UNICODE_STRING *)(&v18[15].Next + 1),
                0LL,
                0,
                0LL,
                Size,
                (__int64)a5);
      }
      else
      {
        v26 = NtfsLookupInFileRecord(
                a1,
                v25,
                0LL,
                (int)v18[15].Next,
                (PCUNICODE_STRING)(&v18[15].Next + 1),
                0LL,
                0,
                0LL,
                0,
                (__int64)a5);
      }
      if ( !v26 )
        break;
      NtfsDeleteAttributeRecord(a1, *((_QWORD *)&v18[10].Next + 1), 3, (int **)a5);
    }
    NtfsCleanupAttributeContext(v27, a5);
    memset(a5, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *((_QWORD *)&v18[10].Next + 1),
            (_DWORD *)(*((_QWORD *)&v18[10].Next + 1) + 8LL),
            (int)v18[15].Next,
            (PCUNICODE_STRING)(&v18[15].Next + 1),
            0LL,
            0,
            0LL,
            0,
            (__int64)a5)
      && ((__int64)v18[31].Next & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2u,
        2653888,
        v28,
        (_DWORD *)(*((_QWORD *)&v18[10].Next + 1) + 8LL),
        *((_QWORD *)&v18[10].Next + 1));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900287EC0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2653888);
      NtfsRaiseStatusInternal(
        a1,
        -1073741566,
        *((_QWORD *)&v18[10].Next + 1) + 8,
        *((_QWORD *)&v18[10].Next + 1),
        2653888LL);
    }
    v18[28].Next = 0LL;
    *((_QWORD *)&v18[1].Next + 1) = 0LL;
    v18[2].Next = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 2653900);
    *((_QWORD *)&v18[2].Next + 1) = 0LL;
    *((_QWORD *)&v18[28].Next + 1) = 0LL;
    goto LABEL_38;
  }
  if ( v9 )
  {
    LODWORD(Src) = *((_DWORD *)v8 + 4);
    NtfsChangeAttributeValue(a1, a3, 0, &v8[*((unsigned __int16 *)v8 + 10)], (SIZE_T)Src, 1, 1, 0, 1, v37);
  }
  else
  {
    NtfsCleanupAttributeContext(v10, v37);
    memset(v37, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(
      a1,
      a3,
      *(_DWORD *)v8,
      &v33,
      &v8[*((unsigned __int16 *)v8 + 10)],
      *((_DWORD *)v8 + 4),
      *((_WORD *)v8 + 6),
      0LL,
      1,
      v37);
    NtfsCleanupAttributeContext(v11, v37);
    memset(v37, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v8, &v33, 0LL, 0, 0LL, 0, (__int64)v37);
  }
  LODWORD(Srca) = 0;
  NtfsChangeAttributeValue(a1, a2, 0, 0LL, (SIZE_T)Srca, 1, 1, 0, 1, (__int64 *)a5);
  v12 = NtfsCreateScb(a1, a3, *(_DWORD *)v8, (const void **)&v33, 0, 0LL, 0LL);
  v14 = (__int64)v12;
  Scb = v12;
  if ( v12 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v12[11].Next + 2, 0xFFFFFDDF);
    v14 = (__int64)v12;
    NtfsUpdateScbFromAttribute(a1, (__int64)v12, 0LL, v13);
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb);
    NtfsSnapshotScb(a1, (__int64)Scb);
  }
  v15 = NtfsCreateScb(a1, a2, *(_DWORD *)v8, (const void **)&v33, 1, 0LL, 0LL);
  v18 = v15;
  v39 = v15;
  if ( v15 )
  {
    _InterlockedAnd((volatile signed __int32 *)&v15[11].Next + 2, 0xFFFFFDDF);
    v18 = v15;
    NtfsUpdateScbFromAttribute(a1, (__int64)v15, (__int64)v8, v17);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v39);
    NtfsSnapshotScb(a1, (__int64)v39);
LABEL_38:
    v14 = (__int64)Scb;
  }
  if ( v18 )
  {
    if ( v18[17].Next[1].Next )
    {
      NtfsCreateInternalAttributeStream(a1, (__int64)v18, 0, 0, 0LL, 0LL);
      NtfsSetBothCacheSizes(
        a1,
        *((_FILE_OBJECT **)&v18[16].Next + 1),
        (struct _CC_FILE_SIZES *)(&v18[1].Next + 1),
        (__int64)v18);
    }
    NtfsWriteFileSizes(a1, (__int64)v18, 0LL, 0, 1, 1);
  }
  if ( v14 && *(_QWORD *)(*(_QWORD *)(v14 + 272) + 16LL) )
  {
    NtfsCreateInternalAttributeStream(a1, v14, 0, 0, 0LL, 0LL);
    NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v14 + 264), (struct _CC_FILE_SIZES *)(v14 + 24), v14);
  }
  NtfsCleanupAttributeContext(v16, v37);
}
