/*
 * XREFs of UdpNlClientIndicateOffloadEvent @ 0x14012D720
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadEventInterface @ 0x14012D73C (UdpOffloadEventInterface.c)
 */

__int64 __fastcall UdpNlClientIndicateOffloadEvent(__int64 a1)
{
  return UdpOffloadEventInterface(*(_QWORD *)(a1 + 8));
}
