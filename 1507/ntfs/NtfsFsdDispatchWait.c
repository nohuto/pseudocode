/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00CBBF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD v4[280]; // [rsp+20h] [rbp-248h] BYREF

  memset(v4, 0, sizeof(v4));
  LOBYTE(a3) = 1;
  return NtfsFsdDispatchSwitch(v4, a2, a3);
}
