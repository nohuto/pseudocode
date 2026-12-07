/*
 * XREFs of IsDwmActive
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     ?GreCreateSpriteInternal@@YAPEAXPEAUHDEV__@@PEAUHWND__@@PEAUtagRECT@@PEAUtagMINIWINDOWINFO@@KHHHHHHPEBG@Z
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?InternalSpritesCollision@@YAHPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 *     ?SpDdCreateFullscreenSprite@@YAJAEAVXDCOBJ@@KPEAPEAXPEAPEAUHDC__@@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     ?vMovePointer@@YAXAEAVPDEVOBJ@@HHJ@Z
 *     EngpMovePointer
 *     EngSetPointerShape
 *     GreAddBitmapD3DDirtyRgn
 *     GreAdjustSpriteDirtyAccum
 *     GreCancelSynchronizedWindowResize
 *     GreConfirmWindowResizeCommit
 *     GreDeleteSpriteDelayDelete
 *     GreDesktopSwitch
 *     GreDwmEnableSoftwareCursorRendering
 *     GreDwmGetSurfaceData
 *     GreDwmHasSoftwareCursor
 *     GreDwmNotifySpriteMonitorChange
 *     GreDwmUseDeviceBitmaps
 *     GreGetHwndUpdateIds
 *     GreGetOrCreateLayoutSyncHandle
 *     GreGetRedirectionEvent
 *     GreGetSprite
 *     GreGetSpriteAttributes
 *     GreGetWindowResizeDCompositionSynchronizationObject
 *     GreHintSpriteShape
 *     GreHintSpriteShapeDelayDelete
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreIsWindowResizeInProgress
 *     GreMovePointer
 *     GreNotifyDirtySprite
 *     GreProtectSpriteContent
 *     GrePtInSprite
 *     GreSetHwndPresentFlags
 *     GreSetLWContentOwner
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmCloseCompositorRef
 *     GreSfmOpenCompositorRef
 *     GreTransferDwmStateToSpriteState
 *     GreUpdateSpriteClipRgn
 *     GreWindowBeginLayoutUpdate
 *     GreWindowLayoutComplete
 *     GreWindowResizeComplete
 *     GreWindowResizeStarted
 *     GreZorderSprite
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsDwmActive(Gre::Base *a1)
{
  return *((_QWORD *)Gre::Base::Globals(a1) + 28) != 0LL;
}
