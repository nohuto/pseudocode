/*
 * XREFs of IppGetPacketCount @ 0x1C009FD4C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C005EA40 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0063EE0 (Ipv6pFragmentPacketHelper.c)
 *     IppDiscardSendPackets @ 0x1C00AEC7C (IppDiscardSendPackets.c)
 *     IppForwardPackets @ 0x1C01597F8 (IppForwardPackets.c)
 *     IppForwardPacketsPostInspection @ 0x1C0159A6C (IppForwardPacketsPostInspection.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0178360 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetPacketCount(__int64 a1)
{
  __int64 *v1; // rax
  unsigned int v2; // ecx

  v1 = *(__int64 **)(a1 + 8);
  if ( *(_QWORD *)(a1 + 160) )
    return ((*(_DWORD *)(a1 + 160) & 0xFFFFFu) + *((_DWORD *)v1 + 21) - 1) / (*(_DWORD *)(a1 + 160) & 0xFFFFFu);
  v2 = 0;
  while ( v1 )
  {
    v1 = (__int64 *)*v1;
    ++v2;
  }
  return v2;
}
