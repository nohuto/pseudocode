/*
 * XREFs of IppFreePacketList
 * Callers:
 *     IppFragmentPackets
 * Callees:
 *     IppFreePacket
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
