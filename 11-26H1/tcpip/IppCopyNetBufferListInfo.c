/*
 * XREFs of IppCopyNetBufferListInfo @ 0x1400D956C
 * Callers:
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppPacketizeDatagrams @ 0x140069FE0 (IppPacketizeDatagrams.c)
 *     IppEnsureContiguousHeaders @ 0x14006AE40 (IppEnsureContiguousHeaders.c)
 *     IppProcessHeaderIncludeHeader @ 0x14008D4B0 (IppProcessHeaderIncludeHeader.c)
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IppStrongCopyPacket @ 0x1400D93F0 (IppStrongCopyPacket.c)
 *     IppBatchSendPacket @ 0x14013A3EC (IppBatchSendPacket.c)
 *     IppTransformIPsecPacket @ 0x14018CDC8 (IppTransformIPsecPacket.c)
 *     IppStrongPendPacket @ 0x14018FAE8 (IppStrongPendPacket.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1401A4A90 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCopyNetBufferListInfo(__int64 a1, __int64 a2)
{
  __int64 i; // r8
  int v4; // ecx
  unsigned int v5; // eax
  unsigned int v6; // edx
  __int64 result; // rax

  for ( i = 0LL; i != 2; ++i )
    *(_QWORD *)(a1 + 8 * i + 144) = *(_QWORD *)(a2 + 8 * i + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  v4 = *(_DWORD *)(a1 + 136);
  v5 = v4 | *(_DWORD *)(a2 + 136) & 0xFFF00003;
  v6 = v4 & 0xDFFFFFFF | *(_DWORD *)(a2 + 136) & 0xDFF00003;
  result = v5 | 0x20000000;
  if ( (v4 & 0x20000000) == 0 )
    result = v6;
  *(_DWORD *)(a1 + 136) = result;
  return result;
}
