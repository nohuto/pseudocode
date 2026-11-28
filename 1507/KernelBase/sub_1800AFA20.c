/*
 * XREFs of sub_1800AFA20 @ 0x1800AFA20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall sub_1800AFA20(__int64 a1, void *a2)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a2);
}
