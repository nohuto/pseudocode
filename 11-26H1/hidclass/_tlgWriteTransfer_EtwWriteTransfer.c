/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4
 * Callers:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x180001008 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 *     HidpProcessInterruptReport @ 0x180003590 (HidpProcessInterruptReport.c)
 *     HidpWriteReport @ 0x180005040 (HidpWriteReport.c)
 *     GetReportIdentifier @ 0x18000A040 (GetReportIdentifier.c)
 *     TraceLoggingIrpCreateFailed @ 0x18000C764 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x18000F464 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x18000F590 (TraceLoggingGetSetReportFailed.c)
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
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  UserData->Ptr = *(_QWORD *)(a1 + 8);
  UserData->Size = **(unsigned __int16 **)(a1 + 8);
  UserData[1].Ptr = (unsigned __int64)v7;
  UserData->Reserved = 2;
  UserData[1].Size = *v7;
  UserData[1].Reserved = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}
