/*
 * XREFs of __security_check_cookie @ 0x1C0007760
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005F70 (HidpFdoRegisterWithPoFx.c)
 *     HidpRestrictAccess @ 0x1C0006C10 (HidpRestrictAccess.c)
 *     HidpGetDeviceFlags @ 0x1C00073A8 (HidpGetDeviceFlags.c)
 *     __GSHandlerCheckCommon @ 0x1C00077D0 (__GSHandlerCheckCommon.c)
 *     TraceLoggingDerefDriverExtFailed @ 0x1C000CD0C (TraceLoggingDerefDriverExtFailed.c)
 *     TraceLoggingEnqueueDriverExtFailed @ 0x1C000CD64 (TraceLoggingEnqueueDriverExtFailed.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000CE04 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRefDriverExtFailed @ 0x1C000CE7C (TraceLoggingRefDriverExtFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000CED4 (TraceLoggingRevisionMismatch.c)
 *     TraceLoggingWppRecorderFailed @ 0x1C000CF88 (TraceLoggingWppRecorderFailed.c)
 *     TraceLoggingZwOpenKeyFailed @ 0x1C000D2E8 (TraceLoggingZwOpenKeyFailed.c)
 *     TraceLoggingIrpCloseFailed @ 0x1C000D8A8 (TraceLoggingIrpCloseFailed.c)
 *     TraceLoggingIrpCreateFailed @ 0x1C000D960 (TraceLoggingIrpCreateFailed.c)
 *     TraceLoggingIrpInternalIoctlFailed @ 0x1C000DA18 (TraceLoggingIrpInternalIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C000DAF0 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C000DBD8 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingInterruptReadCompleteFailed @ 0x1C000E5F0 (TraceLoggingInterruptReadCompleteFailed.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000E6A8 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000EDDC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     HidpEtwRundown @ 0x1C000F1D4 (HidpEtwRundown.c)
 *     Template_phhhqb @ 0x1C000F5E4 (Template_phhhqb.c)
 *     TraceLoggingCopyDeviceRelationsFailed @ 0x1C000F6A4 (TraceLoggingCopyDeviceRelationsFailed.c)
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F6FC (TraceLoggingGetClassCollectionFailed.c)
 *     TraceLoggingGetCollectionDescFailed @ 0x1C000F7C0 (TraceLoggingGetCollectionDescFailed.c)
 *     TraceLoggingGetImageBaseFailed @ 0x1C000F884 (TraceLoggingGetImageBaseFailed.c)
 *     TraceLoggingGetReportIdentifierFailed @ 0x1C000F8F4 (TraceLoggingGetReportIdentifierFailed.c)
 *     TraceLoggingGetSetReportFailed @ 0x1C000F9C8 (TraceLoggingGetSetReportFailed.c)
 *     TraceLoggingIrqlTooHigh @ 0x1C000FAB4 (TraceLoggingIrqlTooHigh.c)
 *     TraceLoggingParserError @ 0x1C000FB6C (TraceLoggingParserError.c)
 *     TraceLoggingParserErrorWithParam @ 0x1C000FC24 (TraceLoggingParserErrorWithParam.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000FCFC (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0011438 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C00114D4 (TraceLoggingCreateFdoFailed.c)
 *     TraceLoggingCreatePdoFailed @ 0x1C0011570 (TraceLoggingCreatePdoFailed.c)
 *     TraceLoggingIntegerOverflow @ 0x1C001164C (TraceLoggingIntegerOverflow.c)
 *     TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x1C0011768 (TraceLoggingIoRegisterDeviceInterfaceFailed.c)
 *     TraceLoggingIrpPnpFailed @ 0x1C001185C (TraceLoggingIrpPnpFailed.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0011938 (TraceLoggingNoCollectionDescriptor.c)
 *     TraceLoggingNoTopLevelCollection @ 0x1C00119FC (TraceLoggingNoTopLevelCollection.c)
 *     TraceLoggingStartDeviceFailed @ 0x1C0011AA4 (TraceLoggingStartDeviceFailed.c)
 *     TraceLoggingPoFxRegisterDeviceFailed @ 0x1C00136D8 (TraceLoggingPoFxRegisterDeviceFailed.c)
 *     TraceLoggingStateMachineUnhandledEvent @ 0x1C00137FC (TraceLoggingStateMachineUnhandledEvent.c)
 *     TraceLoggingDeviceResetNotificationFailed @ 0x1C0014994 (TraceLoggingDeviceResetNotificationFailed.c)
 *     AllocateDeviceRecorderLog @ 0x1C001FDEC (AllocateDeviceRecorderLog.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0020190 (HidpFdoConfigureIdleSettings.c)
 *     SubstituteBusNames @ 0x1C00212A0 (SubstituteBusNames.c)
 *     HidpRegisterDeviceInterface @ 0x1C0021980 (HidpRegisterDeviceInterface.c)
 *     AllocateGlobalRecorderLog @ 0x1C0022250 (AllocateGlobalRecorderLog.c)
 *     TraceLoggingRegisterEx @ 0x1C0022558 (TraceLoggingRegisterEx.c)
 *     SetPnpFailureDescription @ 0x1C00263A0 (SetPnpFailureDescription.c)
 *     AuxKlibQueryModuleInformation @ 0x1C0026D00 (AuxKlibQueryModuleInformation.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
