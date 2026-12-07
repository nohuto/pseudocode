/*
 * XREFs of CmpInitializeKcbStack
 * Callers:
 *     CmDeleteLayeredKey
 *     CmpCallbackGetKeyObjectIDEx
 *     CmQueryLayeredKey
 * Callees:
 *     <none>
 */

void __fastcall CmpInitializeKcbStack(__int64 a1)
{
  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_WORD *)(a1 + 2) = -1;
}
