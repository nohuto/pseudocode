/*
 * XREFs of TxfCompareTxfFcbTableEntries @ 0x140203D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareTxfFcbTableEntries(_RTL_AVL_TABLE *a1, _BYTE *a2, _BYTE *a3)
{
  __int64 result; // rax

  if ( !a2[8] )
    a2 = (_BYTE *)(*(_QWORD *)a2 + 8LL);
  if ( !a3[8] )
    a3 = (_BYTE *)(*(_QWORD *)a3 + 8LL);
  if ( *(_QWORD *)a2 > *(_QWORD *)a3 )
    return 1LL;
  result = 2LL;
  if ( *(_QWORD *)a2 < *(_QWORD *)a3 )
    return 0LL;
  return result;
}
