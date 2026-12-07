/*
 * XREFs of ViAvlCompareNode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViAvlCompareNode(
        _RTL_AVL_TABLE *Table,
        unsigned __int64 *FirstStruct,
        unsigned __int64 *SecondStruct)
{
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r10

  v3 = *SecondStruct;
  v4 = *FirstStruct;
  if ( *FirstStruct == *SecondStruct )
  {
    return 2;
  }
  else if ( *FirstStruct < *SecondStruct )
  {
    return v3 < v4 + FirstStruct[1] ? 2u : 0;
  }
  else
  {
    return (unsigned int)((v4 < v3 + SecondStruct[1]) + 1);
  }
}
