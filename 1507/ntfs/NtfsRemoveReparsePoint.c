/*
 * XREFs of NtfsRemoveReparsePoint @ 0x1C01717C8
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01AF708 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01C0478 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

void __fastcall NtfsRemoveReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  char v5; // r14
  __int64 v6; // r9
  __int64 v7; // r9
  unsigned int v8; // r12d
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rax
  PSLIST_ENTRY Scb; // rax
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-F8h]
  char v16; // [rsp+70h] [rbp-A8h]
  __int64 v17; // [rsp+78h] [rbp-A0h] BYREF
  int *v18[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v19; // [rsp+128h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 88);
  v5 = 0;
  v16 = 0;
  memset(v18, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2u, 670518, v6, (_DWORD *)(a2 + 8), a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xFA000A3B36LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 670518);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 670518LL);
  }
  v7 = *(_QWORD *)(a1 + 360);
  if ( v7 && (unsigned __int8)TxfDoLogOldReparsePoint(a2) )
  {
    TxfDeleteReparsePoint(a1, a2);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL), 1u);
    *(_DWORD *)(*(_QWORD *)(a2 + 296) + 4LL) |= 0x60000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 296) + 136LL));
  }
  else
  {
    v8 = 0;
    if ( v7 )
    {
      v17 = TxfWriteAttributeLogRecord(a1, a2, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
      TxfUpdateTxfDataAttributeMembers(
        a1,
        a2,
        v9,
        v10,
        v15,
        0,
        (*(_DWORD *)(a2 + 4) & 0x100000) == 0,
        &v17,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v8 = *(_DWORD *)(a2 + 164);
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v4 + 152));
    v5 = 1;
    v16 = 1;
    NtfsDeleteReparsePointInternal(a1, a2, *(unsigned int *)(a2 + 164), 1, v18);
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x100000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction(a1);
    v12 = *(_QWORD *)(v4 + 40);
    if ( v12 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 40) + 168LL));
    if ( v8 )
    {
      LOBYTE(v11) = 1;
      TxfClearTxnVisibleReparseIsoEntry(v4, v8, *(_QWORD *)(a2 + 8), v11);
    }
    *(_DWORD *)(a2 + 4) &= ~0x10u;
    *(_DWORD *)(a2 + 168) |= 4u;
  }
  Scb = NtfsCreateScb(a1, a2, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
  v19 = (__int64)Scb;
  if ( Scb )
  {
    Scb[28].Next = 0LL;
    *((_QWORD *)&Scb[1].Next + 1) = 0LL;
    Scb[2].Next = 0LL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 670491);
    *(_QWORD *)(v19 + 40) = 0LL;
    *(_DWORD *)(v19 + 240) = 0;
    *(_DWORD *)(v19 + 496) |= 0x40u;
    NtfsDeleteInternalAttributeStream(v14, v19, 0);
    v5 = v16;
  }
  NtfsCleanupAttributeContext(v14, v18);
  if ( v5 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 168LL));
}
