/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C00916C4
 * Callers:
 *     IPSecGetRefedProviderContext @ 0x1C0091668 (IPSecGetRefedProviderContext.c)
 *     IPSecDeRefProviderContext @ 0x1C0091694 (IPSecDeRefProviderContext.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0203188 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0203490 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 result; // rax

  result = a1 + 280;
  if ( a2 )
    return a1 + 296;
  return result;
}
