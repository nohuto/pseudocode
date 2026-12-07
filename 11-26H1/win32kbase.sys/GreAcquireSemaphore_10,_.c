/*
 * XREFs of ??$GreAcquireSemaphore@$09$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$09@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<10,>(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v5 = 0;
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, &v3[13], v5, L"HT");
  }
  GreAcquireSemaphoreInternal(v3 + 13);
  return GrepAcquireLockValidate<10>();
}
