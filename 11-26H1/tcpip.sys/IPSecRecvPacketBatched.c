/*
 * XREFs of IPSecRecvPacketBatched
 * Callers:
 *     IPsecRecvPacketQueueWorker
 * Callees:
 *     IppInspectInjectReceiveEx
 *     IPSecCleanupBatchedRecvDatagramContext
 *     IPSecDeRefSa
 *     IPSecGetSaFromInboundContext
 *     IpSecGetSecurityContext
 */

void __fastcall IPSecRecvPacketBatched(PVOID Entry)
{
  PVOID v1; // rdi
  _QWORD *v2; // rbx
  __int64 SecurityContext; // rax
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-28h]
  volatile signed __int32 *SaFromInboundContext; // [rsp+60h] [rbp+8h] BYREF

  if ( Entry )
  {
    v1 = Entry;
    do
    {
      SaFromInboundContext = 0LL;
      v2 = v1;
      SecurityContext = IpSecGetSecurityContext(*((_QWORD *)v1 + 1));
      SaFromInboundContext = (volatile signed __int32 *)IPSecGetSaFromInboundContext(SecurityContext);
      IppInspectInjectReceiveEx(*((_DWORD *)v1 + 4), 1, *((_DWORD *)v1 + 5), 0, *((_QWORD *)v1 + 1), 0, v5, 0, 0);
      *((_QWORD *)v1 + 1) = 0LL;
      IPSecDeRefSa(24LL, &SaFromInboundContext);
      v1 = *(PVOID *)v1;
      IPSecCleanupBatchedRecvDatagramContext(v2, v4);
    }
    while ( v1 );
  }
}
