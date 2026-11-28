/*
 * XREFs of AleShutdownMasterHashTable @ 0x1401511E4
 * Callers:
 *     WfpAleInitialize @ 0x140173A14 (WfpAleInitialize.c)
 *     WfpAleUninitialize @ 0x140174004 (WfpAleUninitialize.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpUnitializeModifiedCorrelationList @ 0x140151240 (WfpUnitializeModifiedCorrelationList.c)
 *     Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline @ 0x1401512E4 (Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 AleShutdownMasterHashTable()
{
  __int64 result; // rax

  WfpHashtableDestroy(&gAleMasterHashTable, 0LL);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
  if ( (Feature_FWPS_BugFixes_25B__private_featureState & 0x10) != 0 )
    result = Feature_FWPS_BugFixes_25B__private_featureState & 1;
  else
    result = Feature_FWPS_BugFixes_25B__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
    return WfpUnitializeModifiedCorrelationList();
  return result;
}
