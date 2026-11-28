/*
 * XREFs of UdpPortPoolQueryLocalAddressFunction @ 0x1C00B4D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UdpPortPoolQueryLocalAddressFunction(__int64 a1, __int64 a2, _WORD *a3, _QWORD *a4)
{
  *a3 = *(_WORD *)(a1 + 12);
  *a4 = *(_QWORD *)(a1 - 40);
  return *(_QWORD *)(a1 + 16);
}
