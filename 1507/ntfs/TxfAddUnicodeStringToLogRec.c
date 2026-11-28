/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0
 * Callers:
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01AF730 (TxfFillLogRecFileNameAttribute.c)
 *     TxfLogModifySecurityRecord @ 0x1C01B0A80 (TxfLogModifySecurityRecord.c)
 *     TxfLogRedoZeroData @ 0x1C01B0E00 (TxfLogRedoZeroData.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01B56B4 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01B8D78 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01C0084 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01C3764 (TxfDoWriteFileLogging.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C01C71BC (TxfAddFileIdentityToLogRec.c)
 *     TxfAddStreamIdentityToLogRec @ 0x1C01C7DA8 (TxfAddStreamIdentityToLogRec.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x1C01C7584 (TxfAddLogRecAlignment.c)
 */

__int64 __fastcall TxfAddUnicodeStringToLogRec(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _WORD *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rsi
  __int64 result; // rax
  unsigned int v11; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]

  v5 = (unsigned __int16 *)&v12;
  v12 = 0;
  v13 = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2u);
    if ( *a3 > 0xFFFF )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741675, 3222602);
      ExRaiseStatus(-1073741675);
    }
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = *a3 + *v5;
    if ( v11 < *a3 )
    {
      *a3 = -1;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 3222610);
      ExRaiseStatus(-1073741437);
    }
    *a3 = v11;
    *(_QWORD *)(a1 + 16LL * (unsigned __int16)*a2) = *((_QWORD *)v5 + 1);
    result = 2LL * (unsigned __int16)*a2;
    *(_DWORD *)(a1 + 16LL * (unsigned __int16)(*a2)++ + 8) = *v5;
  }
  else
  {
    *(_DWORD *)a4 = 0;
  }
  return result;
}
