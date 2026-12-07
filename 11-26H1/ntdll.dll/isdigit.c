/*
 * XREFs of isdigit
 * Callers:
 *     RtlEthernetStringToAddressA
 *     RtlIpv4StringToAddressA
 *     RtlIpv4StringToAddressExA
 *     RtlIpv6StringToAddressA
 *     RtlIpv6StringToAddressExA
 * Callees:
 *     <none>
 */

int __cdecl isdigit(int C)
{
  int v1; // eax

  v1 = (unsigned __int8)C;
  if ( C == -1 )
  {
    v1 = -1;
  }
  return off_1801C2150[v1] & 4;
}
