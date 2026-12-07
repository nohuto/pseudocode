/*
 * XREFs of AleShutdownMasterHashTable
 * Callers:
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline
 *     WfpHashtableDestroy
 *     WfpUnitializeModifiedCorrelationList
 */

void AleShutdownMasterHashTable()
{
  int IsEnabledDeviceUsageNoInline; // eax

  WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    WfpUnitializeModifiedCorrelationList();
  }
}
