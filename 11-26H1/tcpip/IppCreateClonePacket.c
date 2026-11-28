/*
 * XREFs of IppCreateClonePacket @ 0x140069350
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x14005DD00 (IppDispatchReceivePacketHelper.c)
 *     IppCreateClonePacketForRaw @ 0x140069070 (IppCreateClonePacketForRaw.c)
 *     IppCreateLoopbackSplitList @ 0x1400696F0 (IppCreateLoopbackSplitList.c)
 *     IppCreateStrongClonePacket @ 0x140069BC0 (IppCreateStrongClonePacket.c)
 *     IppDispatchSendPacketHelper @ 0x14006B7A0 (IppDispatchSendPacketHelper.c)
 *     IppCreateSubInterfaceSplitList @ 0x140138378 (IppCreateSubInterfaceSplitList.c)
 * Callees:
 *     IppCopyPacket @ 0x140069420 (IppCopyPacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppCreateClonePacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // r8
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceCloneNetBufferList(v1, 0LL);
  if ( v3 )
  {
    result = IppCopyPacket(a1);
    if ( result )
    {
      *(_DWORD *)(v3 + 136) |= *(_DWORD *)(v1 + 136) & 0x41000000;
      *(_QWORD *)(result + 8) = v3;
    }
    else
    {
      NetioDereferenceNetBufferList(v3, 0LL);
      return 0LL;
    }
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong clone packet (IPNG)");
    return 0LL;
  }
  return result;
}
