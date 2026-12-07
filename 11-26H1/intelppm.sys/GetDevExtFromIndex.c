/*
 * XREFs of GetDevExtFromIndex
 * Callers:
 *     DeregisterKernelIdleDomains
 *     LpiEnumerateDependencies
 *     PepNotifyCoordinatedLpiStates
 *     PepQueryWpsTable
 *     RegisterKernelIdleDomains
 *     ValidateCoordinatedLpiDependenciesProcessor
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDevExtFromIndex(unsigned int a1)
{
  return *(_QWORD *)(DevExts + 8LL * a1);
}
