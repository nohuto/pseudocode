/*
 * XREFs of Fl48SendNeighborSolicitation @ 0x1400D3B80
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pSendArpPacket @ 0x1400D3BAC (Fl48pSendArpPacket.c)
 */

__int64 __fastcall Fl48SendNeighborSolicitation(_QWORD *a1)
{
  return Fl48pSendArpPacket(*a1, a1[1], a1[2], a1[3], 1);
}
