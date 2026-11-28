/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C0172B00
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C0136008 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPsecGetNattWireRemotePortInbound @ 0x1C01729B8 (IPsecGetNattWireRemotePortInbound.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C01F20C8 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecCheckInboundContextVerified @ 0x1C0203B28 (IPSecCheckInboundContextVerified.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  char v10; // al

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( !SecurityContext )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
  v9 = NsConnEntryFromInboundContext;
  if ( !NsConnEntryFromInboundContext )
    return 0LL;
  v10 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v10 != 6 && v10 != 17 )
    return 0LL;
  if ( *(_WORD *)(v9 + 66) == *(_WORD *)(v9 + 68) || (unsigned int)IPSecCheckInboundContextVerified(v8) )
    return 0LL;
  if ( a2 )
    *a2 = IPsecGetNattWireRemotePortInbound(a1);
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
