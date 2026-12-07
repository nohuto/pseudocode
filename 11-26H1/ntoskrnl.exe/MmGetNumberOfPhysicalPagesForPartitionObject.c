/*
 * XREFs of MmGetNumberOfPhysicalPagesForPartitionObject
 * Callers:
 *     CcPartitionTelemetryCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall MmGetNumberOfPhysicalPagesForPartitionObject(unsigned __int16 **a1)
{
  return *(_QWORD *)(*((_QWORD *)qword_140E2EF88 + **a1) + 22288LL);
}
