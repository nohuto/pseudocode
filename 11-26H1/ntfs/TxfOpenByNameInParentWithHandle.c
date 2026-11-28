/*
 * XREFs of TxfOpenByNameInParentWithHandle @ 0x1401EF9D4
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x140102C58 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401EEECC (TxfOpenFileCheckIdNoncached.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x14000D860 (NtfsPurgeFileRecordCache.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 */

__int64 __fastcall TxfOpenByNameInParentWithHandle(
        __int64 a1,
        __int64 a2,
        void *a3,
        WCHAR *a4,
        __int16 a5,
        int a6,
        PHANDLE FileHandle,
        PVOID *Object)
{
  __int64 v8; // rbp
  int v10; // esi
  char v12; // al
  int v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+28h] [rbp-30h]
  _UNICODE_STRING v15; // [rsp+40h] [rbp-18h] BYREF

  v8 = *(_QWORD *)(a2 + 208);
  v15 = 0LL;
  if ( Object )
    *Object = 0LL;
  v15.MaximumLength = 2 * a5;
  v15.Length = 2 * a5;
  v15.Buffer = a4;
  *FileHandle = 0LL;
  v10 = TxfIoCreateFile(
          a1,
          &v15,
          a3,
          (*(_DWORD *)(a1 + 436) & 0x80008) != 0 ? 2097168 : 0x200000,
          v13,
          v14,
          FileHandle,
          Object);
  if ( v10 >= 0 )
  {
    if ( Object )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*Object + 3) + 184LL) + 320LL) != v8 )
      {
        NtfsPurgeFileRecordCache(a1);
        *(_DWORD *)(a1 + 4) |= 0x200u;
        ZwClose(*FileHandle);
        v12 = NtfsStatusDebugFlags;
        v10 = -1072103368;
        *Object = 0LL;
        *FileHandle = 0LL;
        *(_DWORD *)(a1 + 4) &= ~0x200u;
        if ( v12 )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190038, 0x34013Du);
      }
    }
  }
  return (unsigned int)v10;
}
