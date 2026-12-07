/*
 * XREFs of IpFlcReceivePackets
 * Callers:
 *     <none>
 * Callees:
 *     IppReceivePackets
 */

void __fastcall IpFlcReceivePackets(__int64 a1, _QWORD *a2, bool a3)
{
  IppReceivePackets(a1, a2, a3, 0);
}
