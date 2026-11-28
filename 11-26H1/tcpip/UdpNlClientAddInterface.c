/*
 * XREFs of UdpNlClientAddInterface @ 0x140130B30
 * Callers:
 *     <none>
 * Callees:
 *     UdpOffloadAddInterface @ 0x140130B50 (UdpOffloadAddInterface.c)
 */

__int64 __fastcall UdpNlClientAddInterface(_QWORD *a1, __int64 a2)
{
  return UdpOffloadAddInterface(*a1, a1[1], a2);
}
