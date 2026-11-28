/*
 * XREFs of IPsecSetSecurityCtxtOnReassembledPkt @ 0x140113918
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 */

__int64 __fastcall IPsecSetSecurityCtxtOnReassembledPkt(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a1 || (result = IpSecSetSecurityContext(a2, *a1)) == 0 )
    *a1 = 0LL;
  return result;
}
