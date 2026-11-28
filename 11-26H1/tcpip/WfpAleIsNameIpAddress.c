/*
 * XREFs of WfpAleIsNameIpAddress @ 0x140043004
 * Callers:
 *     WfpDetermineShortnameExpansion @ 0x140042F5C (WfpDetermineShortnameExpansion.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleIsNameIpAddress(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  struct in_addr v6; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR Terminator; // [rsp+28h] [rbp-30h] BYREF
  struct in6_addr Addr; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  v3 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  Terminator = 0LL;
  Addr = 0LL;
  if ( !RtlIpv4StringToAddressW((PCWSTR)(v3 + 10), 0, &Terminator, &v6)
    || !RtlIpv6StringToAddressW((PCWSTR)(*(_QWORD *)(a1 + 8) + 10LL), &Terminator, &Addr) )
  {
    *a2 = 1;
  }
  return 0LL;
}
