/*
 * XREFs of IppCopyNetBufferListInfo
 * Callers:
 *     IppBatchSendPacket
 *     IppCreateClonePacketForRaw
 *     IppEnsureContiguousHeaders
 *     IppForwardPacketsPostInspection
 *     IppPacketizeDatagrams
 *     IppProcessHeaderIncludeHeader
 *     IppStrongCopyPacket
 *     IppStrongPendPacket
 *     IppTransformIPsecPacket
 *     Ipv4pReceiveRoutingHeader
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
  {
    *(_QWORD *)(a1 + 8 * i + 144) = *(_QWORD *)(a2 + 8 * i + 144);
  }
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 240) = *(_QWORD *)(a2 + 240);
  *(_QWORD *)(a1 + 232) = *(_QWORD *)(a2 + 232);
  v4 = *(_DWORD *)(a1 + 136);
  v5 = v4 | *(_DWORD *)(a2 + 136) & 0xFFF00003;
  v6 = v4 & 0xDFFFFFFF | *(_DWORD *)(a2 + 136) & 0xDFF00003;
  result = v5 | 0x20000000;
  if ( (v4 & 0x20000000) == 0 )
  {
    result = v6;
  }
  *(_DWORD *)(a1 + 136) = result;
  return result;
}
