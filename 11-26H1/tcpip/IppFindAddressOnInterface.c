/*
 * XREFs of IppFindAddressOnInterface @ 0x140090730
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppRedirectPath @ 0x140082390 (IppRedirectPath.c)
 *     IppFindInterfaceByAddress @ 0x1401334F4 (IppFindInterfaceByAddress.c)
 *     Ipv4pProcessTimestampOption @ 0x1401A311C (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1401A4310 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1401A4470 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1401A5600 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1401A8270 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1401A83B0 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1401A92C0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x140090770 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
