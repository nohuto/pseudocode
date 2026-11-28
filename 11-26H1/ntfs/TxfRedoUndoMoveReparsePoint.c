/*
 * XREFs of TxfRedoUndoMoveReparsePoint @ 0x14010FA6C
 * Callers:
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     TxfDeleteReparseIsoEntry @ 0x140042F58 (TxfDeleteReparseIsoEntry.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x14017AC90 (NtfsDeleteInternalAttributeStream.c)
 *     TxfInsertReparseIsoEntry @ 0x14018B950 (TxfInsertReparseIsoEntry.c)
 *     TxfMoveReparsePoint @ 0x14018C258 (TxfMoveReparsePoint.c)
 */

void __fastcall TxfRedoUndoMoveReparsePoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  int v10; // r9d
  int v11; // r9d
  char v12; // r12
  __int64 v13; // rcx
  __int64 Scb; // rax
  __int64 v15; // rdx
  int v16; // eax
  int v17; // r9d
  signed __int64 v18; // rcx
  int v19; // r9d
  signed __int64 v20; // r10
  signed __int64 v21; // r11
  int v22; // ecx
  __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-E8h]
  int v25; // [rsp+20h] [rbp-E8h]
  _QWORD v26[12]; // [rsp+80h] [rbp-88h] BYREF

  memset(v26, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a4, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3232480, v10, a4 + 8, a4, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9D003152E0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3152E0u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a4 + 8), a4, 3232480LL);
  }
  NtfsCleanupAttributeContext(v9, v26);
  memset(v26, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a3, 0LL, 0LL, 0, 0LL, 0, (__int64)v26) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3232503, v11, a3 + 8, a3, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9E003152F7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3152F7u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a3 + 8), a3, 3232503LL);
  }
  v12 = *(_BYTE *)(v26[0] + 8LL);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL), 0);
  TxfMoveReparsePoint(a1);
  if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfInsertReparseIsoEntry(a1, *(_QWORD *)(a4 + 96), 1, a2, *(_DWORD *)(a4 + 180), *(_QWORD *)(a4 + 8), 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a4,
    v24,
    0,
    (*(_DWORD *)(a4 + 4) & 0x100000) == 0,
    (__int64)&a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v25,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64)&a5,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  if ( (*(_DWORD *)(a1 + 436) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 8) == 0 )
    TxfDeleteReparseIsoEntry(*(_QWORD *)(a4 + 96), *(_DWORD *)(a4 + 180), *(_QWORD *)(a3 + 8));
  if ( v12 )
  {
    Scb = NtfsCreateScb(a1, a3, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
    v15 = Scb;
    if ( Scb )
    {
      *(_DWORD *)(Scb + 256) = 0;
      v16 = *(_DWORD *)(Scb + 200);
      v17 = v16;
      if ( (v16 & 0x20000) != 0 && *(__int64 *)(v15 + 24) > 0 && *(__int64 *)(v15 + 464) > 0 )
      {
        if ( (v16 & 0x200) != 0 )
          v17 = *(_DWORD *)(v15 + 200);
        *(_QWORD *)(v15 + 464) = 0LL;
      }
      *(_QWORD *)(v15 + 24) = 0LL;
      if ( (v17 & 0x20000) == 0 || *(__int64 *)(v15 + 32) >= 0 )
        goto LABEL_37;
      v18 = 0LL;
      if ( *(__int64 *)(v15 + 464) <= 0 )
        v18 = *(_QWORD *)(v15 + 464);
      if ( v18 <= *(_QWORD *)(v15 + 40) )
        goto LABEL_37;
      v19 = *(_DWORD *)(v15 + 200);
      if ( (v19 & 0x20000) != 0 )
      {
        v20 = *(_QWORD *)(v15 + 464);
        if ( v20 < v18 )
        {
LABEL_35:
          *(_QWORD *)(v15 + 464) = v18;
          goto LABEL_36;
        }
        if ( *(_QWORD *)(v15 + 40) > v18 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) && v18 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v21 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v21 < v20 )
              *(_QWORD *)(v15 + 464) = v21;
            goto LABEL_36;
          }
          goto LABEL_35;
        }
      }
LABEL_36:
      *(_QWORD *)(v15 + 40) = v18;
LABEL_37:
      *(_QWORD *)(v15 + 32) = 0LL;
      v22 = *(_DWORD *)(v15 + 200);
      if ( (v22 & 0x20000) != 0 )
      {
        v23 = *(_QWORD *)(v15 + 464);
        if ( v23 < 0 || *(__int64 *)(v15 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v15 + 288) + 16LL) || v23 > 0) )
          *(_QWORD *)(v15 + 464) = 0LL;
      }
      *(_QWORD *)(v15 + 40) = 0LL;
      *(_DWORD *)(v15 + 512) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v15, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v13, v26);
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 152LL) + 184LL), 0);
}
