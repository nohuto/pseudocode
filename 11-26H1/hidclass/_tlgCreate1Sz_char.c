/*
 * XREFs of _tlgCreate1Sz_char @ 0x18000F758
 * Callers:
 *     TraceLoggingIrpCreateFailed @ 0x18000C764 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x18000F590 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x180012C3C (TraceLoggingIrpIoctlFailed.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18001DE58 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x18001E458 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E588 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIrpCloseFailed @ 0x18001E9C4 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x180020488 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingParserError @ 0x180023404 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1800234E4 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingIntegerOverflow @ 0x180025404 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x180026B90 (TraceLoggingDeviceResetNotificationFailed.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tlgCreate1Sz_char(__int64 a1, const CHAR *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    result = (unsigned int)(v2 + 1);
  }
  else
  {
    a2 = File;
    result = 1LL;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = result;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}
