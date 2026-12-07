/*
 * XREFs of ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 * Callers:
 *     ?DrvUpdatePDevForWDDMVidPnSource@@YAXPEAU_LUID@@I@Z
 *     ?DxgkEngAcquireDwmStateAndPDevLocks@@YAXQEBXI@Z
 *     ?DxgkEngReleasePDevAndDwmStateLocks@@YAXPEBXI@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUp@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     DrvEnumDisplaySettings
 *     DrvNotifyModeChangeStartStop
 *     DxgkEngAssertGdiOutput
 *     DxgkEngFindViewDesktopPosition
 *     hdevEnumerateDisplayOnly
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?ReferenceDereferenceCommon@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@AEAAXPEAUSCircularBuffer@123@_N@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 */

__int64 __fastcall hdevEnumerate<1>(HDEV a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 *v4; // rdi
  __int64 v5; // r8
  _ERESOURCE *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rcx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v10; // rdx
  _ERESOURCE *v11; // rbx
  struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *v13; // rdx
  HDEV v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(__int64 **)(W32GetSessionState(a1) + 88);
  v6 = (_ERESOURCE *)*v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pqz_EtwWriteTransfer(v3, v2, v5, v6, 0, L"DriverMgmt");
  }
  GreAcquireSemaphoreInternal(v6);
  GrepAcquireLockValidate<19>();
  v8 = 0LL;
  v14 = a1;
  v9 = (__int64)a1;
  if ( !a1 )
  {
    v9 = (__int64)(v4 + 494);
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)v9;
    if ( !v9 )
    {
      break;
    }
    if ( (*(_DWORD *)(v9 + 40) & 1) != 0 )
    {
      ++*(_DWORD *)(v9 + 8);
      v8 = v9;
      v10 = *(struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer **)(v9 + 3536);
      if ( v10 )
      {
        v9 = v4[7];
        if ( v9 )
        {
          NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(
            (NSInstrumentation::CReferenceTracker::CReferenceCountedType *)v9,
            v10,
            1u);
        }
      }
      break;
    }
  }
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 2) <= 1u )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        *v4,
        v7);
      PDEVOBJ::vUnreferencePdev(&v14, (struct Gre::Base::SESSION_GLOBALS *)v4);
      return v8;
    }
    v13 = (struct NSInstrumentation::CReferenceTracker::CReferenceCountedType::SCircularBuffer *)*((_QWORD *)a1 + 442);
    if ( v13 )
    {
      v9 = v4[7];
      if ( v9 )
      {
        NSInstrumentation::CReferenceTracker::CReferenceCountedType::ReferenceDereferenceCommon(
          (NSInstrumentation::CReferenceTracker::CReferenceCountedType *)v9,
          v13,
          0);
      }
    }
    --*((_DWORD *)a1 + 2);
  }
  v11 = (_ERESOURCE *)*v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer(v9, &LockRelease, v7, *v4, L"DriverMgmt");
  }
  GrepReleaseLockValidate<19>();
  GreReleaseSemaphoreSharedInternal(v11);
  return v8;
}
