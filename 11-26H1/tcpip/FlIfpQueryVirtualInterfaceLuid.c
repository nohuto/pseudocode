/*
 * XREFs of FlIfpQueryVirtualInterfaceLuid @ 0x1401AE510
 * Callers:
 *     FlIfCreateVirtualInterface @ 0x1401AC908 (FlIfCreateVirtualInterface.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall FlIfpQueryVirtualInterfaceLuid(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // [rsp+50h] [rbp-28h] BYREF
  int v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+5Ch] [rbp-1Ch]

  v4 = a1;
  v5 = a2;
  v6 = 0;
  return NsiGetParameter(0LL, &NPI_MS_NDIS_MODULEID, 15LL, &v4, 16, 0, a3, 8, 8);
}
