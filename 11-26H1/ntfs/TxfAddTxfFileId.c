/*
 * XREFs of TxfAddTxfFileId @ 0x140196698
 * Callers:
 *     TxfPrepareFileForTxfLogging @ 0x140171924 (TxfPrepareFileForTxfLogging.c)
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140130510 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfAddTxfFileIdInternal @ 0x140196774 (TxfAddTxfFileIdInternal.c)
 *     TxfGenerateTxfFileId @ 0x140196898 (TxfGenerateTxfFileId.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x140196AB4 (TxfWriteAddTxfFileIdLogRecord.c)
 */

__int64 __fastcall TxfAddTxfFileId(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebp
  int v8; // esi
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v5 = a2;
  v8 = a3;
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), a3 + 312);
  if ( !*(_WORD *)(a4 + 656) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a4 + 184), a4, 0, 0LL, 0LL, (_OWORD *)(a4 + 656));
  v10 = TxfWriteAddTxfFileIdLogRecord(a1, v5, v8, a4, a5);
  return TxfAddTxfFileIdInternal(a1, 1, (__int64)&v10, 0LL);
}
