/*
 * XREFs of IpFlcReceivePackets @ 0x1C0069210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IpFlcReceivePackets(__int64 a1, _QWORD *a2, char a3)
{
  IppFlcReceivePacketsCore(a1, a2, a3, 0);
}
