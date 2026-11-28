/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x1C017C3A8
 * Callers:
 *     Ipv6pUnAddressInterface @ 0x1C007FAC0 (Ipv6pUnAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0082484 (Ipv6pJoinGroupAtMultipleScopes.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0160330 (IppFindAndDereferenceMulticastGroup.c)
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
