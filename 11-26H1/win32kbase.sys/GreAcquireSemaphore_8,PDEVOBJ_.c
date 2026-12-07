/*
 * XREFs of ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DxgkEngAcquireDwmStateAndPDevLocks@@YAXQEBXI@Z
 *     ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 *     ?DxLddmPrimaryLockCleanUpSinglePDev@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepSuspendDirectDraw@@YAXAEAVPDEVOBJ@@U_DXG_SR_DDRAW_FLAGS@@E@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?vLock@DEVLOCKOBJ@@QEAAXAEAVPDEVOBJ@@@Z
 *     ?vLock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     DrvNotifyModeChangeStartStop
 * Callees:
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<8,PDEVOBJ>(__int64 a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = *(_ERESOURCE **)(a1 + 48);
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v5 = 0;
    McTemplateK0pqz_EtwWriteTransfer(a1, a2, a3, *(_QWORD *)(a1 + 48), v5, L"DevLock");
  }
  GreAcquireSemaphoreInternal(v3);
  return GrepAcquireLockValidate<8>();
}
