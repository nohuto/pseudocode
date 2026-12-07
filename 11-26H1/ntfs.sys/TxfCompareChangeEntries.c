/*
 * XREFs of TxfCompareChangeEntries
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareChangeEntries(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, unsigned int *SecondStruct)
{
  if ( *FirstStruct < *(_QWORD *)SecondStruct + (unsigned __int64)SecondStruct[6] )
  {
    return *FirstStruct >= *(_QWORD *)SecondStruct ? 2 : 0;
  }
  else
  {
    return 1LL;
  }
}
