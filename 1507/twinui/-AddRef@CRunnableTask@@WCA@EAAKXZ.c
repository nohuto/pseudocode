/*
 * XREFs of ?AddRef@CRunnableTask@@WCA@EAAKXZ @ 0x18014AF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 32));
}
