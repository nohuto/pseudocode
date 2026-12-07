/*
 * XREFs of CpcAcquirePerformanceCallback
 * Callers:
 *     <none>
 * Callees:
 *     CpcConsolidateCommandCompletion
 */

__int64 __fastcall CpcAcquirePerformanceCallback(__int64 a1, __int64 a2)
{
  return CpcConsolidateCommandCompletion(*(_QWORD *)(a2 + 176));
}
