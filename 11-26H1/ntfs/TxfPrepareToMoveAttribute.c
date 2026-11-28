/*
 * XREFs of TxfPrepareToMoveAttribute @ 0x14028AB4C
 * Callers:
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     TxfPurgeDataStream @ 0x140053514 (TxfPurgeDataStream.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsFlushUserStream @ 0x140169EA0 (NtfsFlushUserStream.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsConvertToNonresident @ 0x140292EB0 (NtfsConvertToNonresident.c)
 */

void __fastcall TxfPrepareToMoveAttribute(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, int a5)
{
  __int64 v9; // rsi
  __int16 *v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rcx
  int *v13; // rdi
  char v14; // r9
  char v15; // r8
  __int16 *v16; // rax
  __int16 *v17; // rdi
  int *v18; // rax
  __int64 v19; // rcx
  int v20; // r9d
  UNICODE_STRING v21; // [rsp+60h] [rbp-B8h] BYREF
  int *v22; // [rsp+70h] [rbp-A8h]
  __int16 *v23; // [rsp+78h] [rbp-A0h]
  int *v24[14]; // [rsp+80h] [rbp-98h] BYREF
  NTSTATUS v25; // [rsp+138h] [rbp+20h] BYREF

  v21 = 0LL;
  v9 = *a4;
  memset(v24, 0, 0x58uLL);
  v21.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
  v21.Length = 2 * *(unsigned __int8 *)(v9 + 9);
  v21.MaximumLength = v21.Length;
  v10 = NtfsCreateScb(a1, a2, *(_DWORD *)v9, &v21, 1, 0LL, 0LL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    if ( (*((_DWORD *)v10 + 50) & 0x20) == 0 )
      NtfsUpdateScbFromAttribute(a1, (__int64)v10, v9);
    NtfsSnapshotScb(a1, v11);
    if ( *(_QWORD *)(*(_QWORD *)(v11 + 288) + 16LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 212));
      v25 = NtfsFlushUserStream(a1, v11, 0LL, 0, 0);
      NtfsNormalizeAndCleanupTransaction(a1, &v25);
      if ( (*(_DWORD *)(v11 + 200) & 0x200) != 0 )
        NtfsWriteFileSizes(a1, v11, 0LL, 1, 1, 1);
      if ( !(unsigned __int8)TxfPurgeDataStream(a1, v11) && !a5 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x2859FCu);
        NtfsRaiseStatusInternal(a1, 3221225499LL, 0LL, 0LL, 2644476LL);
      }
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 212));
    }
  }
  if ( NtfsLookupInFileRecord(a1, a3, (_DWORD *)(a3 + 8), *(_DWORD *)v9, &v21, 0LL, 0, 0LL, 0, (__int64)v24) )
  {
    v13 = v24[0];
    v22 = v24[0];
    v14 = *(_BYTE *)(v9 + 8);
    v15 = *((_BYTE *)v24[0] + 8);
    if ( (v14 == 0) != (v15 == 0)
      || !v15 && (unsigned int)(*(_DWORD *)(v9 + 4) + v24[1][6] - v24[0][1]) > *(_DWORD *)(*(_QWORD *)(a3 + 96) + 360LL) )
    {
      if ( !v14 )
      {
        NtfsConvertToNonresident(a1, a2, a4);
        v9 = *a4;
        v24[12] = (int *)v9;
        v21.Buffer = (PWCH)(v9 + *(unsigned __int16 *)(v9 + 10));
        v21.Length = 2 * *(unsigned __int8 *)(v9 + 9);
        v21.MaximumLength = v21.Length;
      }
      if ( !*((_BYTE *)v13 + 8) )
      {
        NtfsConvertToNonresident(a1, a3, v24);
        v13 = v24[0];
        v22 = v24[0];
      }
    }
    v16 = NtfsCreateScb(a1, a3, *v13, &v21, 1, 0LL, 0LL);
    v17 = v16;
    v23 = v16;
    if ( v16 )
    {
      if ( (*((_DWORD *)v16 + 50) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute(a1, (__int64)v16, (__int64)v24[0]);
      NtfsSnapshotScb(a1, (__int64)v17);
      if ( *(_QWORD *)(*((_QWORD *)v17 + 36) + 16LL) )
      {
        _InterlockedIncrement((volatile signed __int32 *)v17 + 53);
        if ( !(unsigned __int8)TxfPurgeDataStream(a1, (__int64)v17) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000001B, 0x285A7Fu);
          NtfsRaiseStatusInternal(a1, 3221225499LL, 0LL, 0LL, 2644607LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)v17 + 53);
      }
    }
    v18 = v24[0];
    v22 = v24[0];
    if ( *((_BYTE *)v24[0] + 8) && *((_QWORD *)v24[0] + 5) )
    {
      if ( !v17 )
      {
        v17 = NtfsCreateScb(a1, a3, *v24[0], &v21, 0, 0LL, 0LL);
        v23 = v17;
        if ( (*((_DWORD *)v17 + 50) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)v17, (__int64)v24[0]);
      }
      NtfsSnapshotScb(a1, (__int64)v17);
      NtfsDeleteAllocation(a1, 0LL, (struct _CC_FILE_SIZES *)v17, 0LL, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
      NtfsCleanupAttributeContext(v19, v24);
      memset(v24, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord(
              a1,
              *((_QWORD *)v17 + 23),
              (_DWORD *)(*((_QWORD *)v17 + 23) + 8LL),
              *((_DWORD *)v17 + 64),
              (PCUNICODE_STRING)(v17 + 132),
              0LL,
              0,
              0LL,
              0,
              (__int64)v24)
        && (*((_DWORD *)v17 + 128) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          2644677,
          v20,
          (_DWORD *)(*((_QWORD *)v17 + 23) + 8LL),
          *((_QWORD *)v17 + 23),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900285AC5LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x285AC5u);
        NtfsRaiseStatusInternal(
          a1,
          3221225730LL,
          (__int64 *)(*((_QWORD *)v17 + 23) + 8LL),
          *((_QWORD *)v17 + 23),
          2644677LL);
      }
      v18 = v24[0];
      v22 = v24[0];
    }
    if ( *(_WORD *)(v9 + 12) != *((_WORD *)v18 + 6) )
      NtfsDeleteAttributeRecord(a1, a3, 5, v24);
  }
  NtfsCleanupAttributeContext(v12, v24);
}
