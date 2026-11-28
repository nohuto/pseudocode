/*
 * XREFs of IppCreateCopyPacketForForwarding @ 0x1400D9194
 * Callers:
 *     IppCreateMfeForPacket @ 0x1400D814C (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1400D83D4 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppParseHeaderIntoPacket @ 0x1400D92E8 (IppParseHeaderIntoPacket.c)
 *     IppStrongCopyPacket @ 0x1400D93F0 (IppStrongCopyPacket.c)
 */

__int64 __fastcall IppCreateCopyPacketForForwarding(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 result; // rax
  volatile signed __int64 *v7; // rcx

  v3 = IppStrongCopyPacket();
  v5 = v3;
  if ( v3 )
  {
    IppParseHeaderIntoPacket(a2, v3);
    if ( *(char *)(v5 + 184) < 0 )
    {
      v7 = *(volatile signed __int64 **)(v5 + 216);
      if ( *(_DWORD *)v7 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v7);
      }
      else if ( *(_DWORD *)v7 == 1701736521 )
      {
        IppDereferenceNeighbor(v7);
      }
    }
    *(_BYTE *)(v5 + 184) &= ~0x80u;
    result = v5;
    *(_QWORD *)(v5 + 216) = 0LL;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v4,
        L"deep copy packet for forwarding (IPNG)");
    return 0LL;
  }
  return result;
}
