/*
 * XREFs of EtwEventRegister
 * Callers:
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpInitializeProcess
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogFatalUserCallbackException
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 * Callees:
 *     EtwNotificationRegister
 *     RtlSetLastWin32Error
 */

NTSTATUS EtwEventRegister(
        LPCGUID ProviderId,
        PENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  LONG v4; // eax
  NTSTATUS v5; // ebx

  if ( !EnableCallback && CallbackContext )
  {
    return 87;
  }
  v4 = EtwNotificationRegister(ProviderId, 3u, (PETW_NOTIFICATION_CALLBACK)EnableCallback, CallbackContext, RegHandle);
  v5 = v4;
  if ( v4 )
  {
    RtlSetLastWin32Error(v4);
  }
  return v5;
}
