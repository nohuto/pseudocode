/*
 * XREFs of WfpIsSuppressRst
 * Callers:
 *     WfpInTransportShimV6Discard
 * Callees:
 *     IpSecGetSecurityContext
 */

char __fastcall WfpIsSuppressRst(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    LOBYTE(SecurityContext) = (*SecurityContext & 0x800000) != 0;
  }
  return (char)SecurityContext;
}
