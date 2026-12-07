/*
 * XREFs of SmCompressionProcessHoldsPartitionReference
 * Callers:
 *     PspProcessDelete
 *     SmProcessDeleteNotification
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SmCompressionProcessHoldsPartitionReference(__int64 a1)
{
  return a1 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1880) + 24LL) + 2280LL);
}
