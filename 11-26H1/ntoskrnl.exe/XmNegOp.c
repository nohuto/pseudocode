/*
 * XREFs of XmNegOp
 * Callers:
 *     <none>
 * Callees:
 *     XmSubOperands
 */

__int64 __fastcall XmNegOp(_DWORD *a1)
{
  a1[27] = a1[26];
  a1[26] = 0;
  return XmSubOperands(a1, 0);
}
