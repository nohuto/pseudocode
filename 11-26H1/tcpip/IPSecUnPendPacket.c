/*
 * XREFs of IPSecUnPendPacket @ 0x140275924
 * Callers:
 *     IppLoopbackEnqueue @ 0x1400762D0 (IppLoopbackEnqueue.c)
 *     IppInspectLocalPacketsOut @ 0x140077160 (IppInspectLocalPacketsOut.c)
 *     IPsecQueuePendCtxt @ 0x1402751E0 (IPsecQueuePendCtxt.c)
 *     IPsecDrainPendedPktQueue @ 0x14027587C (IPsecDrainPendedPktQueue.c)
 *     IPSecCleanupOutboundPacketState @ 0x1402766AC (IPSecCleanupOutboundPacketState.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x140133798 (IpGetPacketFromRequestContext.c)
 *     IPSecGetAssociatedOutboundSa @ 0x140269348 (IPSecGetAssociatedOutboundSa.c)
 *     IPsecQueueAsyncPendComplete @ 0x1402759D0 (IPsecQueueAsyncPendComplete.c)
 *     IPSecProcessAsyncPendComplete @ 0x1402827C0 (IPSecProcessAsyncPendComplete.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v9; // rax
  __int64 AssociatedOutboundSa; // rax
  unsigned int v11; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 )
    {
      if ( _bittest((const signed __int32 *)SecurityContext, 0xDu) )
      {
        if ( a3 )
        {
          v9 = *(_QWORD *)(SecurityContext + 96);
          if ( !v9 || (*(_DWORD *)(v9 + 48) & 0x400000) == 0 )
          {
            AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a3);
            if ( AssociatedOutboundSa )
            {
              if ( _bittest((const signed __int32 *)(AssociatedOutboundSa + 504), 0xDu) )
                a1 = -1073741595;
            }
          }
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v11 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v11, a2);
  }
  return result;
}
