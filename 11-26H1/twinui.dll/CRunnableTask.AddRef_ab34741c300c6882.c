/*
 * XREFs of ?AddRef@CRunnableTask@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CEndpointMonitor@@UEAAKXZ
 */

__int64 __fastcall CRunnableTask::AddRef(__int64 a1)
{
  return CEndpointMonitor::AddRef((CEndpointMonitor *)(a1 - 8));
}
