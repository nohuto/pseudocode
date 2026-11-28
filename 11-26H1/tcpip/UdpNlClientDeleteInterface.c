/*
 * XREFs of UdpNlClientDeleteInterface @ 0x140135E30
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadDeleteInterface @ 0x140135E4C (UdpOffloadDeleteInterface.c)
 */

__int64 __fastcall UdpNlClientDeleteInterface(__int64 a1)
{
  return UdpOffloadDeleteInterface(a1, *(_QWORD *)(a1 + 8));
}
