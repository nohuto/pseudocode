/*
 * XREFs of RtlpReportHeapFailure
 * Callers:
 *     RtlpHeapHandleError
 * Callees:
 *     RtlIsAnyDebuggerPresent
 *     RtlpGetModifiedProcessCookie
 *     RtlpPrintErrorInformation
 *     RtlReportCriticalFailure
 */

void __fastcall RtlpReportHeapFailure(int a1)
{
  if ( RtlpDisableBreakOnFailureCookie == (unsigned int)RtlpGetModifiedProcessCookie() )
  {
    if ( a1 <= RtlpHeapErrorHandlerThreshold )
    {
      RtlpPrintErrorInformation();
      if ( RtlIsAnyDebuggerPresent() )
      {
        if ( (RtlpHpHeapFeatures & 8) == 0 )
        {
          __debugbreak();
        }
      }
    }
  }
  else
  {
    RtlReportCriticalFailure(-1073740940, (unsigned __int64)&RtlpHeapFailureInfo, (RtlpHpHeapFeatures & 8) == 0);
  }
}
