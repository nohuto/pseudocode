/*
 * XREFs of ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvTransferGdiObjects@@YAXPEAUHDEV__@@0K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?MulCompletePDEV@@YAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?MulDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     ?MultiUserGreCleanupDrivers@@YAXXZ
 *     ?vChangeWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@01@Z
 *     ?vTransferWndObjs@@YAXPEAVSURFACE@@PEAUHDEV__@@1@Z
 *     bDynamicModeChange
 *     DrvDestroyMDEV
 *     EngDeleteDriverObj
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 *     ?TrackObjectReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@W4ReferenceTrackerCountedType@@PEAX@Z
 *     vUnreferencePdevWorker
 */

void __fastcall PDEVOBJ::vUnreferencePdev(HDEV *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  _ERESOURCE *v2; // rbx
  HDEV v5; // rdi
  __int64 v6; // r8
  int v7; // ebp
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_ERESOURCE **)a2;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)a2);
  GrepAcquireLockValidate<19>();
  v5 = *this;
  TrackObjectReferenceDecrement(
    (__int64)a2,
    1u,
    *((struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)*this + 442));
  v7 = *((_DWORD *)v5 + 2) - 1;
  *((_DWORD *)v5 + 2) = v7;
  if ( !v7 )
  {
    RemoveHDEVFromList((HDEV *)a2 + 494, *this);
  }
  if ( v2 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v2,
      v6);
  }
  if ( !v7 )
  {
    v8[0] = *this;
    v8[1] = 1LL;
    vUnreferencePdevWorker((__int64)v8);
  }
}
