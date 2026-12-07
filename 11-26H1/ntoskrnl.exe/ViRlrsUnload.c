/*
 * XREFs of ViRlrsUnload
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PsSetCreateProcessNotifyRoutine
 *     VfFaultsRemoveAllApps
 *     VfFaultsRemoveAllTags
 */

void ViRlrsUnload()
{
  if ( ViFaultTraces )
  {
    ExFreePoolWithTag(ViFaultTraces, 0);
    ViFaultTraces = 0LL;
  }
  if ( ViFaultsProcessNotifyRoutineSet )
  {
    PsSetCreateProcessNotifyRoutine((PCREATE_PROCESS_NOTIFY_ROUTINE)VfCreateProcessCallback, 1u);
    ViFaultsProcessNotifyRoutineSet = 0;
  }
  VfFaultInjectionMaxProbability = 10000;
  VfFaultInjectionProbability = 600;
  VfFaultsRemoveAllTags();
  VfFaultsRemoveAllApps();
  ViFaultsInitialized = 0;
}
