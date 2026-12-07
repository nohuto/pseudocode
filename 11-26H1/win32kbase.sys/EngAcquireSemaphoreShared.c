/*
 * XREFs of EngAcquireSemaphoreShared
 * Callers:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreShared@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvGetDisplayConfigBufferSizesAndLeaveUserCrit
 *     DrvQueryDisplayConfigAndLeaveUserCrit
 *     DxgkEngVisRgnUniq
 *     EngUpdateDeviceSurface
 *     GreGetDeviceCaps
 *     GreIsDisconnectDeviceAttached
 *     GreSfmGetNotificationTokens
 *     GreSfmOpenTokenEvent
 * Callees:
 *     <none>
 */

void __stdcall EngAcquireSemaphoreShared(HSEMAPHORE hsem)
{
  if ( hsem )
  {
    ExEnterPriorityRegionAndAcquireResourceShared();
  }
}
