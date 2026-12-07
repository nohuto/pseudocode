/*
 * XREFs of RtlCopyToUser
 * Callers:
 *     ??$Write@UtagRECT@@@?$UserModePointer@UtagRECT@@@@QEAAXAEBUtagRECT@@@Z
 *     ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     ?GreProbeAndWriteToUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     DrvEnumDisplayDevices
 *     DrvEnumDisplaySettings
 *     NtCompositionSetDropTarget
 *     NtDCompositionBeginFrame
 *     NtDCompositionCreateChannel
 *     NtDCompositionCreateConnection
 *     NtDCompositionGetDeletedResources
 *     NtDCompositionGetFrameId
 *     NtDCompositionGetFrameIdFromBatchId
 *     NtDCompositionGetFrameLegacyTokens
 *     NtDCompositionGetFrameStatistics
 *     NtDCompositionGetFrameSurfaceUpdates
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionProcessChannelBatchBuffer
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSynchronize
 *     NtGdiCreateOPMProtectedOutput
 *     NtInputSpaceRegionFromPoint
 *     NtMITConfigureVirtualTouchpad
 *     NtQueryCompositionInputIsImplicit
 *     NtQueryCompositionInputQueueAndTransform
 *     NtQueryCompositionInputSink
 *     NtQueryCompositionInputSinkLuid
 *     NtQueryCompositionInputSinkViewId
 *     NtRIMDeviceIoControl
 *     NtUserDisplayConfigGetDeviceInfo
 *     NtUserGetClipCursor
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetInputLocaleInfo
 *     NtUserGetPointerDeviceOrientation
 *     NtUserGetPointerInfoList
 *     NtUserGetPointerProprietaryId
 *     RIMDeviceIoControl
 *     RIMFillDeviceHealthInfo
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePropertiesLockfree
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     rimObsCopyMessage
 *     rimProcessInput
 *     RIMUnregisterForInput
 *     RtlCopyToUser$thunk$8481748130428616498
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

volatile void *__fastcall RtlCopyToUser(volatile void *Destination, volatile void *Source, size_t Length)
{
  volatile void *result; // rax

  result = 0LL;
  if ( Length )
  {
    ProbeForRead_0(Destination, Length, 1u);
    return RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
