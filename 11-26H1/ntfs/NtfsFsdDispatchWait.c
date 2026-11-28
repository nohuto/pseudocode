/*
 * XREFs of NtfsFsdDispatchWait @ 0x140123F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _BYTE v4[656]; // [rsp+20h] [rbp-2A8h] BYREF

  memset(v4, 0, sizeof(v4));
  return NtfsFsdDispatchSwitch(v4, a2);
}
