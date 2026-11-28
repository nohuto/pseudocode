/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C0172740
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01296C4 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(NTSTATUS Exception)
{
  if ( (_BYTE)NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 806568);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
