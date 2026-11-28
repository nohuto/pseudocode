/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x1400D0134
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1401136EC (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pUnAddressInterface @ 0x1401A8A10 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1400CF8B0 (IppFindAndDereferenceMulticastGroup.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

PRTL_AVL_TABLE __fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  PRTL_AVL_TABLE result; // rax
  IN6_ADDR i; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  for ( i = in6addr_allnodesonlink; v3 <= a3; ++v3 )
  {
    if ( v3 > 14 )
      break;
    i.u.Byte[1] = v3 | i.u.Byte[1] & 0xF0;
    result = IppFindAndDereferenceMulticastGroup(a1, (char *)&i);
  }
  return result;
}
