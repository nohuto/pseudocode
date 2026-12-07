/*
 * XREFs of RtlTimeToTimeFields
 * Callers:
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     CmpUpdateReorganizeRegistryValues
 *     ExInitializeUtcTimeZoneBias
 *     ExpKernelExpirationDateCacheProvider
 *     ExpRefreshSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExpSetSystemTime
 *     HaliSetWakeAlarm
 *     HalpUtcTimeToAcpiRealTime
 *     HdlspProcessDumpCommand
 *     IopCopyBootLogRegistryToFile
 *     NtSetSystemTime
 *     PiDevCfgBuildDriverConfigurationId
 *     PiDevCfgLogDeviceConfigured
 *     PopAdaptiveStandbyTraceBatteryUpdate
 *     RtlCutoverTimeToSystemTime
 * Callees:
 *     RtlpTimeToTimeFields
 */

void __stdcall RtlTimeToTimeFields(PLARGE_INTEGER Time, PTIME_FIELDS TimeFields)
{
  RtlpTimeToTimeFields((__int64 *)Time, TimeFields);
}
