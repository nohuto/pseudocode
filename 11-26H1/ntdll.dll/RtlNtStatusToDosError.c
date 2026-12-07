/*
 * XREFs of RtlNtStatusToDosError
 * Callers:
 *     EtwEventActivityIdControl
 *     EtwEventWrite
 *     EtwEventWriteNoRegistration
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwLogTraceEvent
 *     EtwpAddLogHeaderToLogFile
 *     EtwpBufferingModeFlush
 *     EtwpEventWriteFull
 *     EtwpFinalizeLogFileHeader
 *     EtwpIncrementUmLoggerFile
 *     EtwpProviderArrivalCallback
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 *     EtwpStartUmLogger
 *     EtwpStopUmLogger
 *     EtwpTrackProviderBinary
 *     EtwpUpdateUmLogger
 *     EtwpUseDescriptorType
 *     EtwRegisterSecurityProvider
 *     EtwReplyNotification
 *     EtwSendNotification
 *     EtwSetMark
 *     EtwTraceEventInstance
 *     EtwTraceMessage
 *     EtwTraceMessageVa
 *     EtwWriteUMSecurityEvent
 *     RtlSetLastWin32ErrorAndNtStatusFromNtStatus
 * Callees:
 *     RtlNtStatusToDosErrorNoTeb
 */

ULONG __stdcall RtlNtStatusToDosError(NTSTATUS Status)
{
  struct _TEB *v1; // rax

  v1 = NtCurrentTeb();
  if ( v1 )
  {
    v1->LastStatusValue = Status;
  }
  return RtlNtStatusToDosErrorNoTeb(Status);
}
