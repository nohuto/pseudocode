/*
 * XREFs of IppFreePacketList @ 0x14006D880
 * Callers:
 *     IppFragmentPackets @ 0x14006C0A0 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x14006CBB0 (IppFreePacket.c)
 */

void __fastcall IppFreePacketList(_QWORD *a1)
{
  _QWORD *v1; // rbx

  if ( a1 )
  {
    do
    {
      v1 = (_QWORD *)*a1;
      IppFreePacket(a1);
      a1 = v1;
    }
    while ( v1 );
  }
}
