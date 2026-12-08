/*
 * XREFs of KiValidateTriageDumpDataArray
 * Callers:
 *     IopLiveDumpAddTriageDumpData
 *     KeAddTriageDumpDataBlock
 *     KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callees:
 *     KiIsAddressRangeValid
 *     RtlULongLongToULong
 */

bool __fastcall KiValidateTriageDumpDataArray(PKTRIAGE_DUMP_DATA_ARRAY a1, __int64 a2, unsigned int a3)
{
  ULONG NumBlocksTotal; // eax
  __int64 v6; // r9
  ULONG NumBlocksUsed; // edi
  ULONG v8; // r9d
  ULONG i; // r11d
  ULONG v10; // r9d
  int v11; // r11d
  ULONG pulResult; // [rsp+38h] [rbp+10h] BYREF
  ULONG v14; // [rsp+48h] [rbp+20h] BYREF

  v14 = 0;
  pulResult = 0;
  if ( !KiIsAddressRangeValid((__int64)a1, 48LL) )
  {
    return 0;
  }
  NumBlocksTotal = a1->NumBlocksTotal;
  if ( a1->NumBlocksUsed > NumBlocksTotal
    || RtlULongLongToULong(16LL * NumBlocksTotal, &pulResult) < 0
    || pulResult + 48 < pulResult
    || !KiIsAddressRangeValid((__int64)a1->Blocks, v6)
    || !KiIsAddressRangeValid((__int64)a1->List.Flink, 16LL)
    || !KiIsAddressRangeValid((__int64)a1->List.Blink, 16LL)
    || (PKTRIAGE_DUMP_DATA_ARRAY)a1->List.Flink->Blink != a1
    || a1->List.Blink->Flink != (struct _LIST_ENTRY *)a1
    || a3 && a1->MaxDataSize > a3 )
  {
    return 0;
  }
  NumBlocksUsed = a1->NumBlocksUsed;
  v8 = 0;
  for ( i = 0; i < NumBlocksUsed; i = v11 + 1 )
  {
    if ( RtlULongLongToULong(a1->Blocks[i].Size, &v14) < 0 || v10 + v14 < v10 )
    {
      return 0;
    }
    v8 = v10 + v14;
  }
  return a1->DataSize == v8 && v8 <= a1->MaxDataSize;
}
