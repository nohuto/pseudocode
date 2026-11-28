/*
 * XREFs of ?AddRef@CRunnableTask@@W7EAAKXZ @ 0x18014AEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 8));
}
