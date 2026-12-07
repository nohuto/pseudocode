/*
 * XREFs of WPP_RECORDER_AND_TRACE_SF_DD
 * Callers:
 *     ?AddDelayZoneToList@DelayZonePalmRejection@@QEAAKPEAXUtagRECT@@01H@Z
 *     ?AddEdgeZoneToList@DelayZonePalmRejection@@QEAAKPEAXKUtagRECT@@@Z
 *     ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 *     ?ComposeDeadKeys@@YAHPEAUtagKL@@PEAUDEADKEY@@GPEAGHIGH@Z
 *     ?ComputeAndTestForegroundActivate@tagTHREADINFO@@QEAA_NXZ
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 *     ?IsDeviceOnRegistryList@@YAHU_UNICODE_STRING@@0H@Z
 *     ?ivReceiveForegroundUpdate@IVForegroundSync@@YAXPEBU_IVForegroundPacket@@@Z
 *     ?PolicyChanged@QualityOfService@@YAXXZ
 *     ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 *     ?SetForegroundActivate@tagTHREADINFO@@QEAAXW4AllowForegroundActivateReason@@@Z
 *     ?UpdateCapabilities@tagPROCESSINFO@@QEAA?AW4Win32ProcessCapabilities@@W42@0@Z
 *     EtwTraceUIPISystemError
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     ForegroundBoost::_anonymous_namespace_::SetProcessPriorityByClass
 *     InitCreateSharedSection
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserInjectGenericHidInput
 *     NtUserInjectPointerInput
 *     NtUserReportInertia
 *     NtUserSetProcessLaunchForegroundPolicy
 *     rimAbCreateGlobalPenDeadzone
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMAllocateHidConfigDesc
 *     RIMAllocateHidDesc
 *     RIMCreateHidDesc
 *     rimDoProcessAnyPointerDeviceInput
 *     rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 *     rimFindOrCreateActiveContact
 *     RIMIDECreatePointerDeviceInfo
 *     RIMIDEFillContactUsageValues
 *     RIMIDEGetTimeStampDelta
 *     RIMIDEInjectDeviceInput
 *     RIMIDEValidateKeybdInputStruct
 *     RIMIDEValidateMouseInputStruct
 *     rimObsDeliverInputToObserver
 *     rimObsPopInputMessage
 *     rimObsStartStopDeviceRead
 *     RIMRegisterForInputWithCallbacks
 *     rimStorePointersInHoldingFrame
 *     tracePointerInfo
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_AND_TRACE_SF_DD(
        __int64 a1,
        char a2,
        char a3,
        void *a4,
        UCHAR a5,
        ULONG MessageFlags,
        USHORT MessageNumber,
        GUID *MessageGuid,
        ...)
{
  NTSTATUS result; // eax
  __int64 v11; // [rsp+A0h] [rbp+48h] BYREF
  va_list va; // [rsp+A0h] [rbp+48h]
  va_list va1; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va1, MessageGuid);
  va_start(va, MessageGuid);
  v11 = va_arg(va1, _QWORD);
  if ( a2 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, GUID *, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
               a1,
               43LL,
               MessageGuid,
               MessageNumber,
               (__int64 *)va,
               4LL,
               va1,
               4LL,
               0LL);
  }
  if ( a3 )
  {
    return WppAutoLogTrace(a4, a5, MessageFlags, MessageGuid, MessageNumber, va, 4LL, va1, 4LL, 0LL);
  }
  return result;
}
