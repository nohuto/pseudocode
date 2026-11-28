/*
 * XREFs of _tlgKeywordOn @ 0x180019D74
 * Callers:
 *     TraceLoggingIrpCreateFailed @ 0x18000C764 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1800122CC (TraceLoggingStateExit_Dx_NoWake.c)
 *     TraceLoggingIrpIoctlFailed @ 0x180012C3C (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIdleConfiguration @ 0x18001CED4 (TraceLoggingIdleConfiguration.c)
 *     TraceLoggingInputSuppressionEntry @ 0x18001D384 (TraceLoggingInputSuppressionEntry.c)
 *     TraceLoggingRevisionMismatch @ 0x18001DA34 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x18001DC9C (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x18001DD34 (TraceLoggingGetCollectionDescFailed.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x18001DE58 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x18001E458 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingStrSafeOverflow @ 0x18001E588 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x18001E7DC (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x18001E900 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingIrpCloseFailed @ 0x18001E9C4 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x18001EAA4 (TraceLoggingPrivilegeNotFoundForCreateWithSFAC.c)
 *     TraceLoggingUnreadKeyboardReportsFlushed @ 0x18001EBE0 (TraceLoggingUnreadKeyboardReportsFlushed.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x18001F4B4 (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x18001F530 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x18001F5F4 (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingWppRecorderFailed @ 0x18001F670 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x18001FD9C (TraceLoggingZwOpenKeyFailed.c)
 *     TlgAggrSecureReadIoctl @ 0x180020378 (TlgAggrSecureReadIoctl.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x180020488 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1800222DC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1800230FC (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x180023178 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x18002327C (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x18002336C (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingParserError @ 0x180023404 (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1800234E4 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingAddDeviceFailed @ 0x180025340 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x180025404 (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x180025540 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x180025650 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x180025740 (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingPreparsedDataLengthTruncated @ 0x18002581C (TraceLoggingPreparsedDataLengthTruncated.c)
 *     TraceLoggingStartDeviceFailed @ 0x1800259D4 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingWaitWakeCompletedInSuppressInput @ 0x180025DB4 (TraceLoggingWaitWakeCompletedInSuppressInput.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x180026250 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1800268B0 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x180026B90 (TraceLoggingDeviceResetNotificationFailed.c)
 *     LookUpTableFlushComplete @ 0x18003BD70 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
