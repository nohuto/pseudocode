/*
 * XREFs of IppCreateClonePacketForForwarding @ 0x1C0168CF4
 * Callers:
 *     IppCreateMfeForPacket @ 0x1C0168ED4 (IppCreateMfeForPacket.c)
 *     IppForwardMulticastPackets @ 0x1C01691F4 (IppForwardMulticastPackets.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C00541CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     IppCreateStrongClonePacket @ 0x1C0159384 (IppCreateStrongClonePacket.c)
 *     IppParseHeaderIntoPacket @ 0x1C01618F0 (IppParseHeaderIntoPacket.c)
 */

char *__fastcall IppCreateClonePacketForForwarding(__int64 a1, int *a2)
{
  char *StrongClonePacket; // rax
  char *v4; // rbx
  char *result; // rax
  _DWORD *v6; // rcx

  StrongClonePacket = (char *)IppCreateStrongClonePacket(a1, (__int64)a2);
  v4 = StrongClonePacket;
  if ( StrongClonePacket )
  {
    IppParseHeaderIntoPacket(a2, StrongClonePacket);
    if ( v4[176] < 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)v4 + 26);
      if ( *v6 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v6);
      }
      else if ( *v6 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v6);
      }
    }
    *((_QWORD *)v4 + 26) = 0LL;
    result = v4;
    v4[176] &= ~0x80u;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_722023ba42907757f52080c6eb6f058c_Traceguids);
    }
    return 0LL;
  }
  return result;
}
