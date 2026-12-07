/*
 * XREFs of ??$GreAcquireSemaphore@$02$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?DrvAcquireChangeDisplaySettingLocks@@YAXXZ
 *     ?DxgkEngAcquireWin32kLocks@@YAXXZ
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreLockVisRgnWithDmcLockAcquiredEx
 *     ReleaseCacheDC
 * Callees:
 *     ??$GrepAcquireLockValidate@$02@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pqz_EtwWriteTransfer
 */

struct _GRETHREAD *__fastcall GreAcquireSemaphore<3,>(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v3 = *a1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    v5 = 0;
    McTemplateK0pqz_EtwWriteTransfer((__int64)a1, a2, a3, &v3[7], v5, L"DCVisRgn");
  }
  GreAcquireSemaphoreInternal(v3 + 7);
  return GrepAcquireLockValidate<3>();
}
