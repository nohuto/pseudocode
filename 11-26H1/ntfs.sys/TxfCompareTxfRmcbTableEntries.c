/*
 * XREFs of TxfCompareTxfRmcbTableEntries
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareTxfRmcbTableEntries(_RTL_AVL_TABLE *Table, _BYTE *FirstStruct, _BYTE *SecondStruct)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  if ( !FirstStruct[8] )
  {
    FirstStruct = (_BYTE *)(*(_QWORD *)FirstStruct + 88LL);
  }
  if ( !SecondStruct[8] )
  {
    SecondStruct = (_BYTE *)(*(_QWORD *)SecondStruct + 88LL);
  }
  v3 = *(_QWORD *)FirstStruct;
  if ( v3 > *(_QWORD *)SecondStruct )
  {
    return 1LL;
  }
  result = 2LL;
  if ( v3 < *(_QWORD *)SecondStruct )
  {
    return 0LL;
  }
  return result;
}
