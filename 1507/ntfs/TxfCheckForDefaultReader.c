/*
 * XREFs of TxfCheckForDefaultReader @ 0x1C0047F90
 * Callers:
 *     NtfsFillNetworkOpenInfo @ 0x1C001C288 (NtfsFillNetworkOpenInfo.c)
 *     NtfsDetermineTransactionType @ 0x1C003B734 (NtfsDetermineTransactionType.c)
 *     NtfsQueryNameInfo @ 0x1C00A3EA0 (NtfsQueryNameInfo.c)
 *     NtfsFillStandardInfo @ 0x1C00E7690 (NtfsFillStandardInfo.c)
 *     NtfsQueryBasicInfo @ 0x1C00F6D6C (NtfsQueryBasicInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x1C00FA92C (NtfsFillStandardLinkInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x1C00FB3F4 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0102140 (NtfsQueryCompressedFileSize.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x1C01D4EC4 (TxfReferenceTxfVscbForDefaultReader.c)
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 512);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
