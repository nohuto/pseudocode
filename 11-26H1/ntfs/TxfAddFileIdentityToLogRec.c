/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x14016F48C
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x140033F80 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogRedoZeroData @ 0x1400FC4D0 (TxfLogRedoZeroData.c)
 *     TxfSetShortNameInfo @ 0x1400FD084 (TxfSetShortNameInfo.c)
 *     TxfDoWriteFileLogging @ 0x140105448 (TxfDoWriteFileLogging.c)
 *     NtfsSetBasicInfo @ 0x140129810 (NtfsSetBasicInfo.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     TxfAddLinkForRename @ 0x14016F5E8 (TxfAddLinkForRename.c)
 *     TxfWriteBackupFileLogRecord @ 0x14018C9F4 (TxfWriteBackupFileLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x140196308 (TxfLogModifySecurityRecord.c)
 *     TxfLogFcbInfoRecord @ 0x1401968FC (TxfLogFcbInfoRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x140196AB4 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfAddHardLink @ 0x140197A90 (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x140197F8C (TxfNewFileCreate.c)
 *     TxfWriteAttributeLogRecord @ 0x1401986B8 (TxfWriteAttributeLogRecord.c)
 *     TxfSetAttrSize @ 0x14028D4AC (TxfSetAttrSize.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x140001480 (TxfHardErrorFcn.c)
 *     TxfRaiseOnTempTransLock @ 0x140035388 (TxfRaiseOnTempTransLock.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1400356EC (TxfMakeRmRelativeNormalizedName.c)
 *     TxfAddUnicodeStringToLogRec @ 0x14016FBC4 (TxfAddUnicodeStringToLogRec.c)
 */

__int64 __fastcall TxfAddFileIdentityToLogRec(__int64 a1, int a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  __int64 result; // rax
  __int64 v13; // rdx
  int v14; // r10d
  _OWORD v15[2]; // [rsp+30h] [rbp-28h] BYREF

  v15[0] = 0LL;
  v10 = a6;
  if ( *(_WORD *)a6 != 1794 )
    v10 = (_QWORD *)a6[23];
  v11 = 0LL;
  if ( *(_WORD *)a6 != 1794 )
    v11 = (__int64)a6;
  if ( a1 && v11 && *(_DWORD *)(v11 + 256) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  result = v10[39];
  *(_QWORD *)a5 = result;
  if ( v10[39] )
  {
    v13 = v10[41];
    if ( (*(_DWORD *)(v13 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v10[40], (__int16 *)(v11 + 656), (__int64)v15);
      return TxfAddUnicodeStringToLogRec(a2, a3, a4, v14 + 8, (__int64)v15);
    }
    else if ( *(_QWORD *)(v13 + 152) && (!a1 || *(_QWORD *)(a1 + 400) == *(_QWORD *)(v13 + 24)) )
    {
      return TxfAddUnicodeStringToLogRec(a2, a3, a4, (int)a5 + 8, *(_QWORD *)(v13 + 152));
    }
    else
    {
      return TxfHardErrorFcn(a1, *(_QWORD *)(v13 + 40), -1073741595, 0x312D47u);
    }
  }
  return result;
}
