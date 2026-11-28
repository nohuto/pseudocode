/*
 * XREFs of TxfIsCurrentHandleInTransaction @ 0x1C0019EAC
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00A67E0 (NtfsEncryptionCreateCallback.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsEncryptionFsctl @ 0x1C017AAD0 (NtfsEncryptionFsctl.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 360) )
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
