/*
 * XREFs of EtwpCovSampCaptureApcRundown
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureApcRelease
 */

__int64 __fastcall EtwpCovSampCaptureApcRundown(__int64 a1)
{
  return EtwpCovSampCaptureApcRelease((PSLIST_ENTRY)(a1 - 56));
}
