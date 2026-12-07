/*
 * XREFs of ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 * Callers:
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??$hdevEnumerate@$0A@@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vClearSurface@PDEVOBJ@@QEAAXXZ
 *     ?vReferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     DrvCleanupAndDestroyMDEV
 *     DrvCleanupGraphicsDevices
 *     DrvDestroyMDEV
 *     DrvDisplayConfigGetScaleFactorOverrides
 *     DrvDisplayConfigSetScaleFactorOverride
 *     DrvDxgkUpgradeLegacyDpiSettings
 *     DrvGetHDEV
 *     DrvInitializeDxgkrnlDpiCache
 *     GreDrvConnect
 *     ldevLoadDriver
 *     ldevLoadInternal
 *     ldevUnloadImage
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pz_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        __int64 (__fastcall *a1)(__int64),
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdi
  struct _KTHREAD *CurrentThread; // rbp
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax

  v3 = 0LL;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, a2, L"DriverMgmt");
  }
  CurrentThread = KeGetCurrentThread();
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = W32GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)CurrentThread);
    if ( ThreadWin32Thread )
    {
      v3 = *ThreadWin32Thread;
    }
  }
  v8 = v3 + 8;
  v9 = -v3;
  if ( (v8 & -(__int64)(v9 != 0)) != 0 && (*(_BYTE *)((v8 & -(__int64)(v9 != 0)) + 0x1B))-- == 1 )
  {
    *(_QWORD *)(v8 & -(__int64)(v9 != 0)) &= ~0x80000uLL;
  }
  return a1(a2);
}
