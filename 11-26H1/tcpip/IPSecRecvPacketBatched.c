/*
 * XREFs of IPSecRecvPacketBatched @ 0x1401998E0
 * Callers:
 *     IPsecRecvPacketQueueWorker @ 0x14019A470 (IPsecRecvPacketQueueWorker.c)
 * Callees:
 *     IppInspectInjectReceiveEx @ 0x14005BDC0 (IppInspectInjectReceiveEx.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1401994B4 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecGetSaFromInboundContext @ 0x140282054 (IPSecGetSaFromInboundContext.c)
 */

void __fastcall IPSecRecvPacketBatched(PVOID Parameter)
{
  PVOID v1; // rdi
  _QWORD *v2; // rbx
  __int64 SecurityContext; // rax
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-28h]
  __int64 SaFromInboundContext; // [rsp+60h] [rbp+8h] BYREF

  if ( Parameter )
  {
    v1 = Parameter;
    do
    {
      SaFromInboundContext = 0LL;
      v2 = v1;
      SecurityContext = IpSecGetSecurityContext(*((_QWORD *)v1 + 1));
      SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
      IppInspectInjectReceiveEx(*((_DWORD *)v1 + 4), 1, *((_DWORD *)v1 + 5), 0, *((_QWORD *)v1 + 1), 0, v5, 0, 0);
      *((_QWORD *)v1 + 1) = 0LL;
      IPSecDeRefSa(24LL, &SaFromInboundContext);
      v1 = *(PVOID *)v1;
      IPSecCleanupBatchedRecvDatagramContext(v2, v4);
    }
    while ( v1 );
  }
}
