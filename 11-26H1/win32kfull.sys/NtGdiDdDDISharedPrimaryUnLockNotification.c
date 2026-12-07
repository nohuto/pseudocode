/*
 * XREFs of NtGdiDdDDISharedPrimaryUnLockNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall NtGdiDdDDISharedPrimaryUnLockNotification(volatile void *Source)
{
  struct _LUID Destination; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h]

  Destination = 0LL;
  v4 = 0;
  if ( (unsigned int)DxDdIsTearDownLddmSpriteDisabled((__int64)Source) )
  {
    return 0LL;
  }
  RtlCopyFromUser(&Destination, Source, 0xCuLL);
  return DxLddmSharedPrimaryUnLockNotification(Destination, v4);
}
