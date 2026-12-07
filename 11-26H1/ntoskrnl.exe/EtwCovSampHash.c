/*
 * XREFs of EtwCovSampHash
 * Callers:
 *     EtwpCovSampContextGetModule
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall EtwCovSampHash(unsigned __int64 a1, __int64 a2)
{
  int v2; // r10d
  int v3; // r9d
  int v4; // r8d
  __int64 v5; // rdx

  v2 = 16777619 * (a2 ^ (unsigned __int8)a1);
  v3 = 16777619 * (v2 ^ (16777619 * (HIDWORD(a2) ^ BYTE4(a1))) ^ BYTE5(a1));
  v4 = 16777619 * ((16777619 * (v2 ^ BYTE1(a1))) ^ v3 ^ BYTE2(a1));
  v5 = 16777619 * (v4 ^ (16777619 * (v3 ^ BYTE6(a1))) ^ (unsigned int)HIBYTE(a1));
  return (unsigned int)v5 ^ (16777619 * (v4 ^ BYTE3(a1))) | (unsigned __int64)(v5 << 32);
}
