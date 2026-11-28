/*
 * XREFs of TxfCompareTxfFcbTableEntries @ 0x1C01AC8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareTxfFcbTableEntries(_RTL_AVL_TABLE *a1, _BYTE *a2, _BYTE *a3)
{
  if ( !a2[8] )
    a2 = (_BYTE *)(*(_QWORD *)a2 + 8LL);
  if ( !a3[8] )
    a3 = (_BYTE *)(*(_QWORD *)a3 + 8LL);
  if ( *(_QWORD *)a2 <= *(_QWORD *)a3 )
    return *(_QWORD *)a2 < *(_QWORD *)a3 ? 0 : 2;
  else
    return 1LL;
}
