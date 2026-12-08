/*
 * XREFs of NtfsProcessExceptionFilter
 * Callers:
 *     NtfsProcessException
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsProcessExceptionFilter(NTSTATUS **a1)
{
  unsigned int v1; // ebx
  unsigned __int32 v3; // edx

  v1 = 0;
  v3 = **a1;
  if ( NtfsStatusDebugFlags
    && v3 != 294
    && v3
    && v3 - 298 > 1
    && v3 < 0xFFFFFFED
    && v3 != -1073741608
    && v3 != -1073741802
    && v3 != -1073741807
    && v3 + 2147483643 > 1
    && v3 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v3, 0x19044Bu);
  }
  LOBYTE(v1) = FsRtlIsNtstatusExpected(**a1) != 0;
  return v1;
}
