/*
 * XREFs of IPSecUnPendPacket @ 0x1C01F7324
 * Callers:
 *     IppDispatchSendPacketHelper @ 0x1C000E990 (IppDispatchSendPacketHelper.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C005EA40 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01F5264 (IPSecCleanupOutboundPacketState.c)
 *     IPsecDrainPendedPktQueue @ 0x1C01F7628 (IPsecDrainPendedPktQueue.c)
 *     IPsecQueuePendCtxt @ 0x1C01F8028 (IPsecQueuePendCtxt.c)
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00B4E94 (WfpErrorToNtStatus.c)
 *     IpGetPacketFromRequestContext @ 0x1C00B4EB4 (IpGetPacketFromRequestContext.c)
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01F6870 (IPSecProcessAsyncPendComplete.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C01F7F8C (IPsecQueueAsyncPendComplete.c)
 *     IPSecGetAssociatedOutboundSa @ 0x1C01FE428 (IPSecGetAssociatedOutboundSa.c)
 */

__int64 __fastcall IPSecUnPendPacket(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 PacketFromRequestContext; // rax
  __int64 SecurityContext; // rax
  __int64 v8; // rax
  __int64 AssociatedOutboundSa; // rax
  int v10; // edx
  __int64 result; // rax
  unsigned int v12; // eax

  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    if ( !a1 && (*(_DWORD *)SecurityContext & 0x2000) != 0 )
    {
      if ( a3 )
      {
        v8 = *(_QWORD *)(SecurityContext + 96);
        if ( !v8 || (*(_DWORD *)(v8 + 32) & 0x400000) == 0 )
        {
          AssociatedOutboundSa = IPSecGetAssociatedOutboundSa(a3);
          if ( AssociatedOutboundSa )
          {
            if ( (v10 & *(_DWORD *)(AssociatedOutboundSa + 464)) != 0 )
              a1 = -1073741595;
          }
        }
      }
    }
  }
  result = IPsecQueueAsyncPendComplete(a1, a2);
  if ( result )
  {
    v12 = WfpErrorToNtStatus(result);
    return IPSecProcessAsyncPendComplete(v12, a2);
  }
  return result;
}
