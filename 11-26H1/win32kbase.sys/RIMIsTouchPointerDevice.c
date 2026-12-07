/*
 * XREFs of RIMIsTouchPointerDevice
 * Callers:
 *     ?CopyPointerFromContainer@RIM@InputTraceLogging@@SAXQEAURIMDEV@@AEBUtagPOINTEREVENTINT@@@Z
 *     ?SendFrameToContainer@Pointer@InputTraceLogging@@SAXQEAURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?Update@PalmTelemetry@@QEAAXPEAUtagHID_POINTER_DEVICE_INFO@@PEAUtagHPD_CONTACT@@H@Z
 *     NtUserSetFeatureReportResponse
 *     rimAbIsPointerSuppressedByGlobalPenDeadzone
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimAbUpdateDeadzonesAndResurrectContacts
 *     RIMAddSimulatedPointerDeviceData
 *     RIMAllocateHidConfigDesc
 *     RIMApplyTransforms
 *     rimCompleteReads
 *     RIMCreatePointerDeviceInfo
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RimDeviceTypeToRimInputTypeString
 *     rimEndPointerDeviceStaleContacts
 *     rimExtractPointerDeviceUsages
 *     rimExtractTouchInfo
 *     RIMFindInputDeviceForConfig
 *     RIMFindTouchDigitizerWithSize
 *     rimInputTypeFromRimDev
 *     RIMIsInputSuppressed
 *     rimIssueReads
 *     rimProcessInput
 *     rimProcessPointerDeviceContact
 *     rimSetContactKeepAliveState
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMIsTouchPointerDevice(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // edx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = 0;
  if ( v1 == 1 || (unsigned int)(v1 - 2) <= 2 )
  {
    return 1;
  }
  return v2;
}
