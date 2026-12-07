/*
 * XREFs of ??0LeaveEnterCrit@@QEAA@XZ
 * Callers:
 *     ?Initialize@InteractiveControlDevice@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?xxxAnimateCaption@@YAXPEAUtagWND@@PEAUHDC__@@PEAUtagRECT@@2@Z
 *     ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ClientDeliverUserApc
 *     ClientLoadLocalT1Fonts
 *     ClientNoMemoryPopup
 *     PaintScreenBackground
 *     RequestInputSinkInfoFromPoint
 *     xxxClientThreadSetup
 *     xxxDCETrackCaptionButton
 *     xxxDesktopPaintCallback
 *     xxxDesktopThreadWaiter
 *     xxxDwmStopRedirection
 *     xxxGetDeviceChangeInfo
 *     xxxGetTitleBarInfoEx
 *     xxxInitInput
 *     xxxMsgWaitForMultipleObjectsEx
 *     xxxOldMessageBeep
 *     xxxRemoteDisconnect
 *     xxxSetInformationThread
 *     xxxSnapWindow
 *     xxxSoundSentry
 *     xxxSwitchDesktopWithFade
 *     xxxUserModeCallback
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     <none>
 */

LeaveEnterCrit *__fastcall LeaveEnterCrit::LeaveEnterCrit(LeaveEnterCrit *this)
{
  UserSessionSwitchLeaveCrit();
  return this;
}
