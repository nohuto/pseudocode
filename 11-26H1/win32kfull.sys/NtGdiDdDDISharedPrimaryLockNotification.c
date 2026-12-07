/*
 * XREFs of NtGdiDdDDISharedPrimaryLockNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?DxLddmSharedPrimaryLockNotification@@YAJU_LUID@@IPEBU_RECTL@@@Z
 *     __security_check_cookie
 *     RtlCopyFromUser
 */

__int64 __fastcall NtGdiDdDDISharedPrimaryLockNotification(volatile void *Source)
{
  __int128 Destination; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  int v5; // [rsp+38h] [rbp-20h]

  Destination = 0LL;
  v4 = 0LL;
  v5 = 0;
  if ( (unsigned int)DxDdIsTearDownLddmSpriteDisabled((__int64)Source) )
  {
    return 0LL;
  }
  RtlCopyFromUser(&Destination, Source, 0x1CuLL);
  return DxLddmSharedPrimaryLockNotification(
           (struct _LUID)Destination,
           SDWORD2(Destination),
           (const struct _RECTL *)((char *)&Destination + 12));
}
