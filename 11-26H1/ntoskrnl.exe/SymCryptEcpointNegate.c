/*
 * XREFs of SymCryptEcpointNegate
 * Callers:
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptEcpointNegate(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64))qword_140006898[16 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 7)])(a1);
}
