/*
 * XREFs of IppCreateClonePacket @ 0x1C0159300
 * Callers:
 *     IpNlpFastContinueSendDatagram @ 0x1C005F730 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateClonePacketForRaw @ 0x1C0069404 (IppCreateClonePacketForRaw.c)
 *     IppCreateStrongClonePacket @ 0x1C0159384 (IppCreateStrongClonePacket.c)
 *     IppCreateSubInterfaceSplitList @ 0x1C0159468 (IppCreateSubInterfaceSplitList.c)
 *     IppReceivePacketForPromiscuousListener @ 0x1C015A6E8 (IppReceivePacketForPromiscuousListener.c)
 * Callees:
 *     IppCopyPacket @ 0x1C009383C (IppCopyPacket.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  __int64 result; // rax
  __int64 v7; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  v5 = NetioAllocateAndReferenceCloneNetBufferList(v2, 0LL);
  if ( !v5 )
    return 0LL;
  v7 = IppCopyPacket(a2, (__int128 **)a1);
  if ( !v7 )
  {
    NetioDereferenceNetBufferList(v5, 0LL);
    return 0LL;
  }
  *(_DWORD *)(v5 + 136) |= *(_DWORD *)(v2 + 136) & 0x41000000;
  result = v7;
  *(_QWORD *)(v7 + 8) = v5;
  return result;
}
