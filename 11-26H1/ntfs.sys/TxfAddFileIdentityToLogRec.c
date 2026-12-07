/*
 * XREFs of TxfAddFileIdentityToLogRec
 * Callers:
 *     NtfsSetBasicInfo
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfDeleteFile
 *     TxfDoWriteFileLogging
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfLogModifySecurityRecord
 *     TxfLogRedoZeroData
 *     TxfNewFileCreate
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfWriteAddTxfFileIdLogRecord
 *     TxfWriteAttributeLogRecord
 *     TxfWriteBackupFileLogRecord
 * Callees:
 *     TxfAddUnicodeStringToLogRec
 *     TxfHardErrorFcn
 *     TxfMakeRmRelativeNormalizedName
 *     TxfRaiseOnTempTransLock
 */

void __fastcall TxfAddFileIdentityToLogRec(__int64 a1, __int64 a2, _WORD *a3, unsigned int *a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // r10
  unsigned __int16 v14[20]; // [rsp+30h] [rbp-28h] BYREF

  *(_OWORD *)v14 = 0LL;
  v10 = a6;
  if ( *(_WORD *)a6 != 1794 )
  {
    v10 = (_QWORD *)a6[23];
  }
  v11 = 0LL;
  if ( *(_WORD *)a6 != 1794 )
  {
    v11 = (__int64)a6;
  }
  if ( a1 && v11 && *(_DWORD *)(v11 + 256) == 160 )
  {
    TxfRaiseOnTempTransLock(a1, (__int64)v10);
  }
  *(_QWORD *)a5 = v10[39];
  if ( v10[39] )
  {
    v12 = v10[41];
    if ( (*(_DWORD *)(v12 + 4) & 0x200000) != 0 )
    {
      *(_WORD *)(a5 + 8) = 0;
    }
    else if ( v11 )
    {
      TxfMakeRmRelativeNormalizedName(v10[40], (__int16 *)(v11 + 656), (__int64)v14);
      TxfAddUnicodeStringToLogRec(a2, a3, a4, (_WORD *)(v13 + 8), v14);
    }
    else if ( *(_QWORD *)(v12 + 152) && (!a1 || *(_QWORD *)(a1 + 400) == *(_QWORD *)(v12 + 24)) )
    {
      TxfAddUnicodeStringToLogRec(a2, a3, a4, (_WORD *)(a5 + 8), *(unsigned __int16 **)(v12 + 152));
    }
    else
    {
      TxfHardErrorFcn(a1, *(_QWORD *)(v12 + 40), -1073741595, 0x312D47u);
    }
  }
}
