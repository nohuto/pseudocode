/*
 * XREFs of ?AddRef@CRunnableTask@@WBI@EAAKXZ @ 0x18014AF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 24));
}
