/*
 * XREFs of TxfCompareTxfRmcbTableEntries @ 0x14020D210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareTxfRmcbTableEntries(_RTL_AVL_TABLE *a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax

  if ( !a2[8] )
    a2 = (_BYTE *)(*(_QWORD *)a2 + 88LL);
  if ( !a3[8] )
    a3 = (_BYTE *)(*(_QWORD *)a3 + 88LL);
  v3 = *(_QWORD *)a2;
  if ( v3 > *(_QWORD *)a3 )
    return 1LL;
  result = 2LL;
  if ( v3 < *(_QWORD *)a3 )
    return 0LL;
  return result;
}
