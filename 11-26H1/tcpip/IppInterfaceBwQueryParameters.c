/*
 * XREFs of IppInterfaceBwQueryParameters @ 0x140129B2C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x140086F50 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall IppInterfaceBwQueryParameters(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int128 v4; // xmm0
  __int128 v6; // [rsp+60h] [rbp-28h] BYREF
  __int64 v7; // [rsp+70h] [rbp-18h]

  v4 = *a1;
  v7 = a2;
  v6 = v4;
  return NsiGetAllParameters(0LL, a3, 30LL, &v6, 24, a4, 48, 0LL, 0, 0LL, 0);
}
