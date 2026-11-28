/*
 * XREFs of UdpNlClientReceivePreValidatedDatagrams @ 0x1C00295F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpNlClientReceivePreValidatedDatagrams(_QWORD *a1)
{
  return UdpReceiveDatagrams(*a1, a1[1]);
}
