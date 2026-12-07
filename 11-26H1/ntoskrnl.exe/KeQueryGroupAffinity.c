/*
 * XREFs of KeQueryGroupAffinity
 * Callers:
 *     EtwpProcessorRundown
 *     ExpQuerySystemInformation
 *     MiCaptureImageHeaderFieldsForPeb
 *     NtCreateProfile
 *     PopProcessorInformation
 *     PpmEnableWmiInterface
 *     PpmEventTraceProcessorPerformanceDomainRundown
 * Callees:
 *     <none>
 */

KAFFINITY __stdcall KeQueryGroupAffinity(USHORT GroupNumber)
{
  if ( GroupNumber >= KeActiveProcessors.Count )
  {
    return 0LL;
  }
  else
  {
    return KeActiveProcessors.Bitmap[GroupNumber];
  }
}
