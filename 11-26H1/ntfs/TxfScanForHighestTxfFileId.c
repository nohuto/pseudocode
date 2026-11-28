/*
 * XREFs of TxfScanForHighestTxfFileId @ 0x14026A66C
 * Callers:
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     TxfRollforwardUndo @ 0x1402A322C (TxfRollforwardUndo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x140231650 (TxfConvertMungedNameToTxfFileId.c)
 *     NtfsFindHighestIndexEntry @ 0x14026A7D4 (NtfsFindHighestIndexEntry.c)
 */

__int64 __fastcall TxfScanForHighestTxfFileId(__int64 a1, __int64 a2)
{
  __int128 v5; // [rsp+48h] [rbp-30h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  *(_QWORD *)&v5 = 0LL;
  v6 = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), *(_QWORD *)(a2 + 80), 0);
  NtfsFindHighestIndexEntry(a1, *(_QWORD *)(a2 + 80));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL), 0);
  return 0LL;
}
