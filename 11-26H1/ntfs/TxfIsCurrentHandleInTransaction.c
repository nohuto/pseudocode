/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x1400307F8
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsEncryptionFsctl @ 0x1401D09F4 (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionCreateCallback @ 0x1401D4B80 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsOpenFcbById @ 0x140208440 (NtfsOpenFcbById.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 400) )
    return 1;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 80);
    if ( v3 )
    {
      if ( *(_QWORD *)(v3 + 8) && *(_QWORD *)(v3 + 56) )
        return 1;
    }
  }
  return result;
}
