/*
 * XREFs of TxfCheckForDefaultReader @ 0x1401217E0
 * Callers:
 *     NtfsDetermineTransactionType @ 0x140033D44 (NtfsDetermineTransactionType.c)
 *     NtfsQueryAttributeTagInfo @ 0x1401A96E0 (NtfsQueryAttributeTagInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401AB5E0 (NtfsQueryStatLxInfo.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401AD9A0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatBasicInfo @ 0x1401F8A04 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryBasicInfo @ 0x1401FA860 (NtfsQueryBasicInfo.c)
 *     NtfsQueryCompressedFileSize @ 0x140227AE0 (NtfsQueryCompressedFileSize.c)
 * Callees:
 *     TxfReferenceTxfVscbForDefaultReader @ 0x140122040 (TxfReferenceTxfVscbForDefaultReader.c)
 */

bool __fastcall TxfCheckForDefaultReader(__int64 a1, __int64 a2, __int64 *a3)
{
  char v3; // bl
  __int64 v6; // rcx
  __int64 v7; // rax

  v3 = 0;
  *a3 = 0LL;
  v6 = *(_QWORD *)(a2 + 528);
  if ( v6 )
  {
    v7 = TxfReferenceTxfVscbForDefaultReader(v6, a1, 0LL);
    *a3 = v7;
    return v7 == 0;
  }
  return v3;
}
