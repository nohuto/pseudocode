/*
 * XREFs of NotifyAllocationReclaimedCb
 * Callers:
 *     <none>
 * Callees:
 *     NotifyAllocationReclaimed
 */

_QWORD *__fastcall NotifyAllocationReclaimedCb(__int64 a1, __int64 *a2)
{
  return NotifyAllocationReclaimed(a1, a2, 1);
}
