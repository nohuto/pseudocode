/*
 * XREFs of IppFreePacketList @ 0x1C0161698
 * Callers:
 *     IppFragmentPackets @ 0x1C00108D0 (IppFragmentPackets.c)
 * Callees:
 *     IppFreePacket @ 0x1C0011650 (IppFreePacket.c)
 */

__int64 __fastcall IppFreePacketList(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  if ( a1 )
  {
    v2 = (_QWORD *)a1;
    do
    {
      v2 = (_QWORD *)*v2;
      result = IppFreePacket(a1, a2);
      a1 = (__int64)v2;
    }
    while ( v2 );
  }
  return result;
}
