/*
 * XREFs of TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callers:
 *     CastGuardTelemetryInitOnce
 *     LdrpInitializeProcess
 *     LdrpLogRelativePathWithAlteredSearchError
 *     LdrpResReportResourceAccessInternalInitOnce
 *     LibLoaderTelemetryInitOnce
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     RtlCapabilityCheck
 *     UcpInitOnUnexpectedCodePathOnceCallBack
 *     VsmEnclaveTelemetryInitOnce
 * Callees:
 *     __security_check_cookie
 *     EtwEventRegister
 *     EtwEventSetInformation
 */

__int64 __fastcall TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation(char *CallbackContext)
{
  REGHANDLE *v1; // rsi
  bool v2; // zf
  unsigned __int32 v4; // edi
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v1 = (REGHANDLE *)(CallbackContext + 32);
  v2 = *((_QWORD *)CallbackContext + 4) == 0LL;
  ProviderId = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
  if ( !v2 )
  {
    __fastfail(5u);
  }
  *((_QWORD *)CallbackContext + 5) = 0LL;
  *((_QWORD *)CallbackContext + 6) = 0LL;
  v4 = EtwEventRegister(&ProviderId, tlgEnableCallback, CallbackContext, (PREGHANDLE)CallbackContext + 4);
  if ( !v4 )
  {
    EtwEventSetInformation(
      *v1,
      EventProviderSetTraits,
      *((PVOID *)CallbackContext + 1),
      **((unsigned __int16 **)CallbackContext + 1));
  }
  return v4;
}
