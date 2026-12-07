/*
 * XREFs of ?IncrementDWMWindowUniqueness@@YA_JXZ
 * Callers:
 *     ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     DwmAsyncActivationChange
 *     DwmAsyncCancelRotationDelay
 *     DwmAsyncChildDestroy
 *     DwmAsyncChildLink
 *     DwmAsyncChildUnlink
 *     DwmAsyncChildZBandChange
 *     DwmAsyncCreateSprite
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDestroySprite
 *     DwmAsyncDirtySprite
 *     DwmAsyncNotifyDisplayModeChange
 *     DwmAsyncNotifyRotationModeChange
 *     DwmAsyncNotifySpriteMonitorChange
 *     DwmAsyncOwnerChange
 *     DwmAsyncProcessSurfaceComplete
 *     DwmAsyncSendWindowArrangingData
 *     DwmAsyncSetCompositionAttribute
 *     DwmAsyncZorderSprite
 *     DwmChildRectChange
 *     DwmSyncDesktopSwitch
 *     GreAddBitmapD3DDirtyRgn
 *     GreUpdateSpriteVisRgn
 *     xxxSimpleDoSyncPaint
 * Callees:
 *     <none>
 */

__int64 IncrementDWMWindowUniqueness(void)
{
  return _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(W32GetSessionState() + 96) + 4648LL));
}
