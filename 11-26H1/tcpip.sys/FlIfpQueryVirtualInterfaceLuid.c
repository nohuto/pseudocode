/*
 * XREFs of FlIfpQueryVirtualInterfaceLuid
 * Callers:
 *     FlIfCreateVirtualInterface
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall FlIfpQueryVirtualInterfaceLuid(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-58h]
  __int64 v5; // [rsp+28h] [rbp-50h]
  __int64 v6; // [rsp+38h] [rbp-40h]
  __int64 v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v8 = a1;
  LODWORD(v7) = 8;
  LODWORD(v6) = 8;
  v9 = a2;
  LODWORD(v5) = 0;
  LODWORD(v4) = 16;
  v10 = 0;
  return NsiGetParameter(0LL, (__int64)&NPI_MS_NDIS_MODULEID, 15LL, (__int64)&v8, v4, v5, a3, v6, v7);
}
