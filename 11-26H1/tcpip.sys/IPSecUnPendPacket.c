/*
 * XREFs of IPSecUnPendPacket
 * Callers:
 *     IppInspectLocalPacketsOut
 *     IppLoopbackEnqueue
 *     IPSecCleanupOutboundPacketState
 *     IPsecDrainPendedPktQueue
 *     IPsecQueuePendCtxt
 * Callees:
 *     IpGetPacketFromRequestContext
 *     IPSecGetAssociatedOutboundSa
 *     IpSecGetSecurityContext
 *     IPSecProcessAsyncPendComplete
 *     IPsecQueueAsyncPendComplete
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IPSecUnPendPacket(int a1, __int64 a2, __int64 a3)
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
              {
                a1 = -1073741595;
              }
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
