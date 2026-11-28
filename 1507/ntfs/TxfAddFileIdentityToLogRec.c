/*
 * XREFs of TxfAddFileIdentityToLogRec @ 0x1C01C71BC
 * Callers:
 *     TxfLogCurrentAttrSizesUndo @ 0x1C0041250 (TxfLogCurrentAttrSizesUndo.c)
 *     TxfLogFcbInfoRecord @ 0x1C004142C (TxfLogFcbInfoRecord.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     TxfAddHardLink @ 0x1C01A9A78 (TxfAddHardLink.c)
 *     TxfAddLinkForRename @ 0x1C01A9EDC (TxfAddLinkForRename.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfLogModifySecurityRecord @ 0x1C01B0A80 (TxfLogModifySecurityRecord.c)
 *     TxfLogRedoZeroData @ 0x1C01B0E00 (TxfLogRedoZeroData.c)
 *     TxfNewFileCreate @ 0x1C01B206C (TxfNewFileCreate.c)
 *     TxfSetAttrSize @ 0x1C01B508C (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C01B56B4 (TxfSetShortNameInfo.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1C01B8BE4 (TxfWriteBackupFileLogRecord.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1C01B8D78 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1C01C0084 (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfDoWriteFileLogging @ 0x1C01C3764 (TxfDoWriteFileLogging.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x1C0040BDC (TxfHardErrorFcn.c)
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00416EC (TxfMakeRmRelativeNormalizedName.c)
 *     TxfRaiseOnTempTransLock @ 0x1C0048E50 (TxfRaiseOnTempTransLock.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01C7DC0 (TxfAddUnicodeStringToLogRec.c)
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6)
{
  __int64 *v6; // rbx
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // r10d
  _BYTE v14[40]; // [rsp+30h] [rbp-28h] BYREF

  v6 = (__int64 *)a6;
  if ( *(_WORD *)a6 == 1794 )
  {
    v11 = 0LL;
  }
  else
  {
    v11 = a6;
    v6 = *(__int64 **)(a6 + 168);
  }
  if ( a1 && v11 && *(_DWORD *)(v11 + 240) == 160 )
    TxfRaiseOnTempTransLock(a1, (__int64)v6);
  *(_QWORD *)a5 = v6[36];
  if ( v6[36] )
  {
    v12 = v6[37];
    if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v6[35], v11 + 632, (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, v13 + 8, (__int64)v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 360) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, a5 + 8, *(_QWORD *)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D3Du);
    }
  }
}
