/*
 * XREFs of IPSecNlSendTunnelDatagramBatched @ 0x14019E370
 * Callers:
 *     IPsecTunnelSendPacketQueueWorker @ 0x14019E870 (IPsecTunnelSendPacketQueueWorker.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x14019DF98 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecNlSendTunnelDatagramExpandStack @ 0x14019E420 (IPSecNlSendTunnelDatagramExpandStack.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecGetSaFromOutboundContext @ 0x140281D1C (IPSecGetSaFromOutboundContext.c)
 */

void __fastcall IPSecNlSendTunnelDatagramBatched(__int64 *Parameter)
{
  char v1; // di
  __int64 *v2; // rbx
  __int64 *v3; // rsi
  __int64 SecurityContext; // rax
  bool v5; // zf
  __int64 SaFromOutboundContext; // [rsp+30h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = *((_BYTE *)Parameter + 368);
    v2 = Parameter;
    do
    {
      SaFromOutboundContext = 0LL;
      v3 = v2;
      SecurityContext = IpSecGetSecurityContext(v2[20]);
      SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
      if ( v1 )
      {
        v5 = *v2 == 0;
        *((_BYTE *)v2 + 350) = 1;
        if ( v5 )
          *((_BYTE *)v2 + 351) = 1;
      }
      IPSecNlSendTunnelDatagramExpandStack(v2);
      IPSecDeRefSa(24LL, &SaFromOutboundContext);
      v2 = (__int64 *)*v2;
      IPSecCleanupSendTunnelDatagramContext(v3, 1);
    }
    while ( v2 );
  }
}
