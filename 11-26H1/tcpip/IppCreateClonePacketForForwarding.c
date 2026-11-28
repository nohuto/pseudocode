/*
 * XREFs of IppCreateClonePacketForForwarding @ 0x140195C74
 * Callers:
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppCreateStrongClonePacket @ 0x140069BC0 (IppCreateStrongClonePacket.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppParseHeaderIntoPacket @ 0x1400D92E8 (IppParseHeaderIntoPacket.c)
 */

char *__fastcall IppCreateClonePacketForForwarding(__int64 a1, int *a2)
{
  char *StrongClonePacket; // rax
  __int64 v4; // r8
  char *v5; // rbx
  char *result; // rax
  volatile signed __int64 *v7; // rcx

  StrongClonePacket = (char *)IppCreateStrongClonePacket(a1);
  v5 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
    if ( v5[184] < 0 )
    {
      v7 = (volatile signed __int64 *)*((_QWORD *)v5 + 27);
      if ( *(_DWORD *)v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *(_DWORD *)v7 == 1701736521 )
      {
        IppDereferenceNeighbor(v7);
      }
    }
    v5[184] &= ~0x80u;
    result = v5;
    *((_QWORD *)v5 + 27) = 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"strong clone packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
