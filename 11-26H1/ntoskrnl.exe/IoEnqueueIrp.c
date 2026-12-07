/*
 * XREFs of IoEnqueueIrp
 * Callers:
 *     <none>
 * Callees:
 *     IopQueueThreadIrp
 */

__int64 __fastcall IoEnqueueIrp(_QWORD *a1)
{
  return IopQueueThreadIrp(a1);
}
