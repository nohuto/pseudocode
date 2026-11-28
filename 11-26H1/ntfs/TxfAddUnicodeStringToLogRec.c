/*
 * XREFs of TxfAddUnicodeStringToLogRec @ 0x14016FBC4
 * Callers:
 *     TxfLogRedoZeroData @ 0x1400FC4D0 (TxfLogRedoZeroData.c)
 *     TxfSetShortNameInfo @ 0x1400FD084 (TxfSetShortNameInfo.c)
 *     TxfDoWriteFileLogging @ 0x140105448 (TxfDoWriteFileLogging.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfAddFileIdentityToLogRec @ 0x14016F48C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     TxfAddStreamIdentityToLogRec @ 0x14016FD50 (TxfAddStreamIdentityToLogRec.c)
 *     TxfWriteMoveAttrLogRecord @ 0x14018BAFC (TxfWriteMoveAttrLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x140196308 (TxfLogModifySecurityRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x140196AB4 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfAddHardLink @ 0x140197A90 (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 *     TxfFillLogRecFileNameAttribute @ 0x14025F47C (TxfFillLogRecFileNameAttribute.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfAddLogRecAlignment @ 0x14016FCD8 (TxfAddLogRecAlignment.c)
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
  __int64 v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]

  v5 = (unsigned __int16 *)&v13;
  v13 = 0LL;
  v14 = 0LL;
  result = (__int64)a5;
  if ( a5 )
    v5 = a5;
  if ( *v5 )
  {
    TxfAddLogRecAlignment(a1, a2, a3, 2LL, v13, v14);
    if ( *a3 > 0xFFFF )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 0x312C52u);
      ExRaiseStatus(-1073741675);
    }
    *a4 = *v5 >> 1;
    a4[1] = *(_WORD *)a3;
    v11 = *a3 + *v5;
    if ( v11 < *a3 )
    {
      v12 = NtfsStatusDebugFlags;
      *a3 = -1;
      if ( v12 )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x312C5Au);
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
