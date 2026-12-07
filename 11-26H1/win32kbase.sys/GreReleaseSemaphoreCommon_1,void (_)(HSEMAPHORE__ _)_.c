/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??1SURFREFGC@@QEAA@XZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDisplay@@YAHAEAVPDEVOBJ@@H@Z
 *     ?DrvEnableDisplay@@YAHAEAVPDEVOBJ@@@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUp@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?vCleanupSurfaces@@YAXK@Z
 *     DrvCleanupAndDestroyMDEV
 *     DrvDisableMDEV
 *     DrvEnableMDEV
 *     DrvEnumDisplaySettings
 *     DrvEscapeRemoteDrivers
 *     DrvFunctionalizeDisplayConfig
 *     DrvGetRenderAdapterLuidFromHDEV
 *     DrvNotifyModeChangeStartStop
 *     GdiUnmapGDIW32PIDLockedBitmaps
 *     GreCreateDisplayDC
 *     GreCreatePatternBrushInternal
 *     GreDrvConnect
 *     GreGetDeviceCaps
 *     GreSetMagicColors
 *     hdcOpenDCW
 *     HDXDrvEscape
 *     NtGdiDeleteObjectApp
 *     NtGdiGetDeviceCaps
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pz_EtwWriteTransfer
 */

__int64 __fastcall GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        __int64 (__fastcall *a1)(__int64),
        __int64 a2,
        __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, a2, L"DynamicModeChange");
  }
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentProcess = PsGetCurrentProcess(),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v7 = *ThreadWin32Thread;
      if ( v7 )
      {
        v8 = v7 + 8;
        if ( v8 )
        {
          if ( (*(_BYTE *)(v8 + 9))-- == 1 )
          {
            *(_QWORD *)v8 &= ~2uLL;
          }
        }
      }
    }
  }
  return a1(a2);
}
