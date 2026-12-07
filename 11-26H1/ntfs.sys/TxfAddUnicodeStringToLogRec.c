/*
 * XREFs of TxfAddUnicodeStringToLogRec
 * Callers:
 *     NtfsSetBasicInfo
 *     TxfAddFileIdentityToLogRec
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddStreamIdentityToLogRec
 *     TxfDeleteFile
 *     TxfDoWriteFileLogging
 *     TxfFillLogRecFileNameAttribute
 *     TxfLogModifySecurityRecord
 *     TxfLogRedoZeroData
 *     TxfNewFileCreate
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfWriteAddTxfFileIdLogRecord
 *     TxfWriteAttributeLogRecord
 *     TxfWriteMoveAttrLogRecord
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddLogRecAlignment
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
  char v12; // al
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned __int16 *)v13;
  v13[0] = 0LL;
  v13[1] = 0LL;
  result = (__int64)a5;
  if ( a5 )
  {
    v5 = a5;
  }
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2u);
    if ( *a3 > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x312C52u);
      }
      ExRaiseStatus(STATUS_INTEGER_OVERFLOW);
    }
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = *a3 + *v5;
    if ( v11 < *a3 )
    {
      v12 = NtfsStatusDebugFlags;
      *a3 = -1;
      if ( v12 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x312C5Au);
      }
      ExRaiseStatus(STATUS_DRIVER_INTERNAL_ERROR);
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
