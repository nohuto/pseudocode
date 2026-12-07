/*
 * XREFs of SymCryptEcpointIsZero
 * Callers:
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptEcpointIsZero(__int64 a1)
{
  return ((__int64 (*)(void))qword_140006870[16 * (unsigned __int64)(*(_DWORD *)(a1 + 4) & 7)])();
}
