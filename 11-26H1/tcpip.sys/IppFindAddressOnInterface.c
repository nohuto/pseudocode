/*
 * XREFs of IppFindAddressOnInterface
 * Callers:
 *     IppFindInterfaceByAddress
 *     IppJoinPath
 *     IppRedirectPath
 *     Ipv4GetAllPathParameters
 *     Ipv4pProcessTimestampOption
 *     Ipv4pReassemblyTimeout
 *     Ipv4SetAllPathParameters
 *     Ipv6GetAllPathParameters
 *     Ipv6pReassemblyTimeout
 *     Ipv6SetAllPathParameters
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFindAddressOnInterfaceEx
 */

PVOID *__fastcall IppFindAddressOnInterface(_QWORD *a1, char *a2)
{
  PVOID *result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *((_DWORD *)result + 6) == 1 && *((int *)result + 26) < 3 )
  {
    IppDereferenceLocalAddress((__int64)result);
    return 0LL;
  }
  return result;
}
