/*
 * XREFs of RtlTimeFieldsToTime
 * Callers:
 *     ExGetExpirationDate
 *     ExpRefreshSystemTime
 *     ExpRefreshTimeZoneInformation
 *     ExUpdateSystemTimeFromCmos
 *     HaliSetWakeAlarm
 *     HalpAcpiRealTimeToUtcTime
 *     I_MinAsn1AdjustFileTime
 *     I_MinAsn1ConvertTime
 *     NtSetSystemTime
 *     PiDevCfgSplitDriverConfigurationId
 *     RtlCutoverTimeToSystemTime
 * Callees:
 *     RtlpTimeFieldsToTime
 */

BOOLEAN __stdcall RtlTimeFieldsToTime(PTIME_FIELDS TimeFields, PLARGE_INTEGER Time)
{
  return RtlpTimeFieldsToTime(&TimeFields->Year, (__int64 *)Time);
}
