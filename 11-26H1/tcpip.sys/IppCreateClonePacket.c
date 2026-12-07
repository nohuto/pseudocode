/*
 * XREFs of IppCreateClonePacket
 * Callers:
 *     IppCreateClonePacketForRaw
 *     IppCreateLoopbackSplitList
 *     IppCreateStrongClonePacket
 *     IppCreateSubInterfaceSplitList
 *     IppDispatchReceivePacketHelper
 *     IppDispatchSendPacketHelper
 * Callees:
 *     IppCopyPacket
 *     McTemplateK0z_EtwWriteTransfer
 */

_OWORD *__fastcall IppCreateClonePacket(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // r8
  _OWORD *result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v3 = NetioAllocateAndReferenceCloneNetBufferList(v1, 0LL);
  if ( v3 )
  {
    result = IppCopyPacket(a1);
    if ( result )
    {
      *(_DWORD *)(v3 + 136) |= *(_DWORD *)(v1 + 136) & 0x41000000;
      *((_QWORD *)result + 1) = v3;
    }
    else
    {
      NetioDereferenceNetBufferList(v3, 0LL);
      return 0LL;
    }
  }
  else
  {
    if ( unk_140236823 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"NBL for strong clone packet (IPNG)");
    }
    return 0LL;
  }
  return result;
}
