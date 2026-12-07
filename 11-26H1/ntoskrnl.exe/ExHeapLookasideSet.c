/*
 * XREFs of ExHeapLookasideSet
 * Callers:
 *     ExpPoolHeapCreate
 * Callees:
 *     <none>
 */

void __fastcall ExHeapLookasideSet(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
}
