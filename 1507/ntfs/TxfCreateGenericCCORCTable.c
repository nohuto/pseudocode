/*
 * XREFs of TxfCreateGenericCCORCTable @ 0x1C011E798
 * Callers:
 *     TxfCreateCCORCTableForRedoAddTxfId @ 0x1C011DD38 (TxfCreateCCORCTableForRedoAddTxfId.c)
 *     TxfCreateCCORCTableForDoRemoveNameWork @ 0x1C011DF30 (TxfCreateCCORCTableForDoRemoveNameWork.c)
 *     TxfCreateCCORCTableForDoAddNameWork @ 0x1C011E154 (TxfCreateCCORCTableForDoAddNameWork.c)
 *     TxfCreateCCORCTableForSetShortNameWork @ 0x1C011E37C (TxfCreateCCORCTableForSetShortNameWork.c)
 *     TxfCreateCCORCTableForRedoCreateNewFile @ 0x1C011E598 (TxfCreateCCORCTableForRedoCreateNewFile.c)
 * Callees:
 *     TxfSortedArrayAddItem @ 0x1C011E7F4 (TxfSortedArrayAddItem.c)
 */

__int64 __fastcall TxfCreateGenericCCORCTable(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-18h]

  v4 = 24LL;
  do
  {
    LOBYTE(v6) = 1;
    result = TxfSortedArrayAddItem(a1, 12LL, a2, 0xFFFFFFFFLL, v6, TxfCompareULONGCallback);
    a2 += 12LL;
    --v4;
  }
  while ( v4 );
  return result;
}
