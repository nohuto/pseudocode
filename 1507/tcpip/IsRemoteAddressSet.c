/*
 * XREFs of IsRemoteAddressSet @ 0x1C0144A1C
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C0145270 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsRemoteAddressSet(const void *a1)
{
  char Source2; // [rsp+20h] [rbp-28h] BYREF
  __int64 v3; // [rsp+21h] [rbp-27h]
  int v4; // [rsp+29h] [rbp-1Fh]
  __int16 v5; // [rsp+2Dh] [rbp-1Bh]
  char v6; // [rsp+2Fh] [rbp-19h]

  v3 = 0LL;
  Source2 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  return RtlCompareMemory(a1, &Source2, 0x10uLL) != 16;
}
