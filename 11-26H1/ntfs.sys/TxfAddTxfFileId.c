/*
 * XREFs of TxfAddTxfFileId
 * Callers:
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     TxfAddTxfFileIdInternal
 *     TxfGenerateTxfFileId
 *     TxfWriteAddTxfFileIdLogRecord
 */

void __fastcall TxfAddTxfFileId(_DWORD *a1, LONGLONG a2, __int64 a3, __int64 a4, unsigned __int16 *a5)
{
  _QWORD *v6; // r14
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF

  v6 = (_QWORD *)(a3 + 312);
  TxfGenerateTxfFileId(*(_QWORD *)(a2 + 208), (_QWORD *)(a3 + 312));
  if ( !*(_WORD *)(a4 + 656) )
  {
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(a4 + 184),
      a4,
      0,
      0LL,
      0LL,
      (UNICODE_STRING *)(a4 + 656));
  }
  v10 = TxfWriteAddTxfFileIdLogRecord((__int64)a1, a2, a3, (_QWORD *)a4, a5);
  TxfAddTxfFileIdInternal(a1, a3, a4, v6, 1, &v10, 0LL);
}
