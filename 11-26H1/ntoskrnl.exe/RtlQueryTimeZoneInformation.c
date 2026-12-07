/*
 * XREFs of RtlQueryTimeZoneInformation
 * Callers:
 *     <none>
 * Callees:
 *     RtlpQueryTimeZoneInformationWorker
 */

NTSTATUS RtlQueryTimeZoneInformation(PRTL_TIME_ZONE_INFORMATION TimeZoneInformation)
{
  return RtlpQueryTimeZoneInformationWorker((char *)TimeZoneInformation, 0xACuLL);
}
