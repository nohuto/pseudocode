/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1400CD140
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x14028CDE4 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBootSectorExceptionFilter(unsigned int Exception)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( NtfsStatusDebugFlags
    && Exception != 294
    && Exception
    && Exception - 298 > 1
    && Exception < 0xFFFFFFED
    && Exception != -1073741608
    && Exception != -1073741802
    && Exception != -1073741807
    && Exception + 2147483643 > 1
    && Exception != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 0xC58EAu);
  }
  if ( !FsRtlIsNtstatusExpected(Exception) )
    return 0LL;
  LOBYTE(v1) = Exception != -1073741670;
  return v1;
}
