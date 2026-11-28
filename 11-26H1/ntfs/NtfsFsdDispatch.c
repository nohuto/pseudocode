/*
 * XREFs of NtfsFsdDispatch @ 0x1401230B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  _BYTE *v3; // rcx
  _BYTE v5[656]; // [rsp+20h] [rbp-2A8h] BYREF

  if ( IoIsOperationSynchronous(a2) )
  {
    memset(v5, 0, sizeof(v5));
    v3 = v5;
  }
  else
  {
    v3 = 0LL;
  }
  return NtfsFsdDispatchSwitch(v3, a2);
}
