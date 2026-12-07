/*
 * XREFs of PsGetCurrentThreadId
 * Callers:
 *     EtwpCovSampContextPruneModules
 *     HalpNotifyActorIfPmuAvailable
 *     HalpRequestPmuAccess
 *     PoShutdownBugCheck
 * Callees:
 *     <none>
 */

HANDLE PsGetCurrentThreadId(void)
{
  return *(HANDLE *)&KeGetCurrentThread()[1].CurrentRunTime;
}
