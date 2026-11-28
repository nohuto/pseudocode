/*
 * XREFs of TxfOpenByNameInParentWithHandle @ 0x1C01C59CC
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01BEB64 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01BF288 (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoAddTxfFileId @ 0x1C01BF824 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C01BFB94 (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C01C7630 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateNewFile @ 0x1C01CF9C0 (TxfRedoCreateNewFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIoCreateFile @ 0x1C01C4CD4 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandle(
        __int64 a1,
        __int64 a2,
        void *a3,
        WCHAR *a4,
        __int16 a5,
        int a6,
        HANDLE *a7,
        PVOID *a8)
{
  __int64 v9; // rbp
  ULONG v11; // r9d
  int v12; // esi
  int v14; // [rsp+20h] [rbp-38h]
  __int64 v15; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v16; // [rsp+40h] [rbp-18h] BYREF

  v9 = *(_QWORD *)(a2 + 208);
  v11 = 0x200000;
  if ( a8 )
    *a8 = 0LL;
  v16.Buffer = a4;
  *a7 = 0LL;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    v11 = 2097168;
  v16.MaximumLength = 2 * a5;
  v16.Length = 2 * a5;
  v12 = TxfIoCreateFile(a1, &v16, a3, v11, v14, v15, a7, a8);
  if ( v12 >= 0 )
  {
    if ( a8 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a8 + 3) + 168LL) + 280LL) != v9 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*a7);
        *a8 = 0LL;
        v12 = -1072103368;
        *a7 = 0LL;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1072103368, 3408228);
      }
    }
  }
  return (unsigned int)v12;
}
