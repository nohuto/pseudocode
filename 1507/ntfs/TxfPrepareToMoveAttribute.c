/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x1C01B3A84
 * Callers:
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C000DE60 (NtfsSnapshotScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0014600 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x1C0041D2C (TxfPurgeDataStream.c)
 *     NtfsDeleteAllocation @ 0x1C00AFCC4 (NtfsDeleteAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1460 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x1C00DC6DC (NtfsConvertToNonresident.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, int a5)
{
  __int64 v9; // rsi
  PSLIST_ENTRY Scb; // rax
  int v11; // r9d
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rcx
  int *v15; // rdi
  char v16; // r9
  char v17; // r8
  PSLIST_ENTRY v18; // rax
  int v19; // r9d
  PSLIST_ENTRY v20; // rdi
  int *v21; // rax
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // r9
  UNICODE_STRING v25; // [rsp+60h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+70h] [rbp-B8h]
  int *v27; // [rsp+78h] [rbp-B0h]
  NTSTATUS v28; // [rsp+80h] [rbp-A8h] BYREF
  _SLIST_ENTRY *v29; // [rsp+88h] [rbp-A0h]
  PSLIST_ENTRY v30; // [rsp+90h] [rbp-98h]
  int *v31[12]; // [rsp+A0h] [rbp-88h] BYREF

  v26 = *(_QWORD *)a4;
  v9 = v26;
  v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v25.Length = 2 * *(unsigned __int8 *)(v26 + 9);
  v25.MaximumLength = v25.Length;
  Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v26, (const void **)&v25, 1, 0LL, 0LL);
  v12 = (__int64)Scb;
  v30 = Scb;
  if ( Scb )
  {
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v9, v11);
    NtfsSnapshotScb(a1, v12);
    if ( *(_QWORD *)(*(_QWORD *)(v12 + 272) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
      v13 = (__int64)v30;
      v28 = NtfsFlushUserStream(a1, (__int64)v30, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v28);
      if ( (*(_DWORD *)(v12 + 184) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, v13, 0LL, 1, 1, 1);
      if ( !TxfPurgeDataStream(a1, v13) && !a5 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741797, 2644402);
        NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644402LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
      v9 = v26;
    }
  }
  memset(v31, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v25, 0LL, 0, 0LL, 0, (__int64)v31) )
  {
    v15 = v31[0];
    v27 = v31[0];
    v16 = *(_BYTE *)(v9 + 8);
    v17 = *((_BYTE *)v31[0] + 8);
    if ( (v16 == 0) != (v17 == 0)
      || !v17 && (unsigned int)(*(_DWORD *)(v9 + 4) + v31[1][6] - v31[0][1]) > *(_DWORD *)(*(_QWORD *)(a3 + 88) + 344LL) )
    {
      if ( !v16 )
      {
        NtfsConvertToNonresident(a1, a2, v9, 1, a4);
        v9 = *(_QWORD *)a4;
        v26 = v9;
        v25.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v25.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v25.MaximumLength = v25.Length;
      }
      if ( !*((_BYTE *)v15 + 8) )
      {
        NtfsConvertToNonresident(a1, a3, (__int64)v15, 1, v31);
        v15 = v31[0];
        v27 = v31[0];
      }
    }
    v18 = NtfsCreateScb(a1, a3, *v15, (const void **)&v25, 1, 0LL, 0LL);
    v20 = v18;
    v29 = v18;
    if ( v18 )
    {
      if ( (*(_DWORD *)(&v18[11].Next + 1) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v18, (__int64)v31[0], v19);
      NtfsSnapshotScb(a1, (__int64)v20);
      if ( v20[17].Next[1].Next )
      {
        _InterlockedIncrement((volatile signed __int32 *)&v20[12].Next + 1);
        if ( !TxfPurgeDataStream(a1, (__int64)v29) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741797, 2644533);
          NtfsRaiseStatusInternal(a1, -1073741797, 0, 0, 2644533LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)&v20[12].Next + 1);
        v9 = v26;
        v20 = v29;
      }
    }
    v21 = v31[0];
    v27 = v31[0];
    if ( *((_BYTE *)v31[0] + 8) && *((_QWORD *)v31[0] + 5) )
    {
      if ( !v20 )
      {
        v20 = NtfsCreateScb(a1, a3, *v31[0], (const void **)&v25, 0, 0LL, 0LL);
        v29 = v20;
        if ( (*(_DWORD *)(&v20[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v20, (__int64)v31[0], v22);
      }
      NtfsSnapshotScb(a1, (__int64)v20);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v20, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCleanupAttributeContext(v23, v31);
      memset(v31, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)&v20[10].Next + 1),
              (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
              (int)v20[15].Next,
              (PCUNICODE_STRING)(&v20[15].Next + 1),
              0LL,
              0,
              0LL,
              0,
              (__int64)v31)
        && ((__int64)v20[31].Next & 4) == 0 )
      {
        NtfsAttachCorruption_BadFRS(
          a1,
          2u,
          2644603,
          v24,
          (_DWORD *)(*((_QWORD *)&v20[10].Next + 1) + 8LL),
          *((_QWORD *)&v20[10].Next + 1));
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285A7BLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2644603);
        NtfsRaiseStatusInternal(
          a1,
          -1073741566,
          *((_QWORD *)&v20[10].Next + 1) + 8,
          *((_QWORD *)&v20[10].Next + 1),
          2644603LL);
      }
      v21 = v31[0];
      v27 = v31[0];
    }
    if ( *(_WORD *)(v9 + 12) != *((_WORD *)v21 + 6) )
      NtfsDeleteAttributeRecord(a1, a3, 5, v31);
  }
  NtfsCleanupAttributeContext(v14, v31);
}
