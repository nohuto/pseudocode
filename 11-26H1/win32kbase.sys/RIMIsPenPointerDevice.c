/*
 * XREFs of RIMIsPenPointerDevice
 * Callers:
 *     ?CopyPointerFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@AEBUtagPOINTEREVENTINT@@@Z
 *     ?SendFrameToContainer@Pointer@InputTraceLogging@@SAXQEAURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?Update@PalmTelemetry@@QEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@H@Z
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     rimApplyPointerDevicePolicies
 *     RIMCreatePointerDeviceInfo
 *     RimDeviceTypeToRimInputTypeString
 *     rimEndPointerDeviceStaleContacts
 *     rimExtractDigitizerPageButtonUsages
 *     rimExtractPenInfo
 *     rimExtractPointerDeviceUsages
 *     rimFinalizePointerFlags
 *     RIMGetDeviceButtons
 *     RIMIDECreatePointerDeviceInfo
 *     rimInputTypeFromRimDev
 *     rimIssueReads
 *     rimPenButtonsPolicyApply
 *     rimPenButtonsPolicyUpdateState
 *     rimProcessInput
 *     rimProcessPointerDeviceContact
 *     rimSetContactKeepAliveState
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMIsPenPointerDevice(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 24);
  result = 0LL;
  if ( v1 == 6 || v1 == 5 )
  {
    return 1LL;
  }
  return result;
}
