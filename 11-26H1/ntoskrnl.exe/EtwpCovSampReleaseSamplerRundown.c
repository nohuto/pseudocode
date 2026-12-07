/*
 * XREFs of EtwpCovSampReleaseSamplerRundown
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampImageNotify
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall EtwpCovSampReleaseSamplerRundown(__int64 a1)
{
  _QWORD *result; // rax

  if ( a1 )
  {
    ExReleaseRundownProtection_0(&stru_140F03D20);
    return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  return result;
}
