/*
 * XREFs of RtlCopyFromUser
 * Callers:
 *     ??$DuplicateUnicodeStringFromUser@$0A@@@YAJV?$UserModePointer@UUSERMODE_UNICODE_STRING@@@@KPEAU_UNICODE_STRING@@@Z
 *     ?_CreateCompositionInputSink@@YAJPEBUCOMPOSITION_INPUT_SINK@@HPEAPEAX@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?DxgkEngQueryRemoteVidPnSourceFromGdiDisplayName@@YAJPEAU_D3DKMT_QUERYREMOTEVIDPNSOURCEFROMGDIDISPLAYNAME@@@Z
 *     ?EffectHashesCompiled@CConnection@DirectComposition@@QEBA_NPEB_KI@Z
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     NtCompositionSetDropTarget
 *     NtConfigureInputSpace
 *     NtDCompositionBeginFrame
 *     NtDCompositionCommitChannel
 *     NtDCompositionConfirmFrame
 *     NtDCompositionCreateBufferCollection
 *     NtDCompositionCreateChannel
 *     NtDCompositionGetConnectionBatch
 *     NtDCompositionGetFrameLegacyTokens
 *     NtDCompositionGetFrameSurfaceUpdates
 *     NtDCompositionGetStatistics
 *     NtDCompositionGetTargetStatistics
 *     NtDCompositionRegisterThumbnailVisual
 *     NtDCompositionRegisterVirtualDesktopVisual
 *     NtDCompositionSendDwmLpcMessage
 *     NtDCompositionSetBlurredWallpaperSurface
 *     NtDCompositionTelemetrySetApplicationId
 *     NtDCompositionWaitForCompositorClock
 *     NtDesktopCaptureBits
 *     NtGdiCreateOPMProtectedOutput
 *     NtHWCursorUpdatePointer
 *     NtMITConfigureVirtualTouchpad
 *     NtMITCoreMsgKOpenConnectionTo
 *     NtMITPostMouseInputMessage
 *     NtMITSynthesizeKeyboardInput
 *     NtMITSynthesizeMouseInput
 *     NtMITSynthesizeTouchInput
 *     NtQueryCompositionInputSink
 *     NtRIMSetExtendedDeviceProperty
 *     NtSetPointerDeviceInputSpace
 *     NtUpdateInputSinkTransforms
 *     NtUserClipCursor
 *     NtUserCreatePalmRejectionDelayZone
 *     NtUserCreateSyntheticPointerDevice2
 *     NtUserDownlevelTouchpad
 *     NtUserEnumDisplayMonitors
 *     NtUserGetExtendedPointerDeviceProperty
 *     NtUserGetInputContainerId
 *     NtUserLoadKeyboardLayoutEx
 *     NtUserLockCursor
 *     NtUserPostKeyboardInputMessage
 *     NtUserReportInertia
 *     NtUserSetManipulationInputTarget
 *     NtUserSystemParametersInfo
 *     RIMGetDevicePropertiesLockfree
 *     RIMRegisterForInputWithCallbacks
 *     RtlCopyFromUser$thunk$11487580757436585079
 * Callees:
 *     ProbeForRead_0
 *     RtlCopyVolatileMemory
 */

__int64 (*__fastcall RtlCopyFromUser(volatile void *Destination, volatile void *Source, size_t Length))(void)
{
  __int64 (*result)(void); // rax

  result = _uma_functions;
  if ( _uma_functions )
  {
    return (__int64 (*)(void))_uma_functions();
  }
  if ( Length )
  {
    ProbeForRead_0(Source, Length, 1u);
    return (__int64 (*)(void))RtlCopyVolatileMemory(Destination, Source, Length);
  }
  return result;
}
