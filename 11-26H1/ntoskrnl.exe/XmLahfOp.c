/*
 * XREFs of XmLahfOp
 * Callers:
 *     <none>
 * Callees:
 *     XmStoreResult
 */

_WORD *__fastcall XmLahfOp(__int64 a1)
{
  int v1; // edx

  v1 = *(unsigned __int8 *)(a1 + 16);
  *(_QWORD *)(a1 + 88) = a1 + 25;
  *(_DWORD *)(a1 + 120) = 0;
  return XmStoreResult(a1, v1);
}
