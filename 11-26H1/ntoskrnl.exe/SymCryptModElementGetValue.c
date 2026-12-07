/*
 * XREFs of SymCryptModElementGetValue
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcpointGetValue
 *     SymCryptRsaCoreEnc
 * Callees:
 *     SymCryptFdefModElementGetValue
 */

__int64 __fastcall SymCryptModElementGetValue(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  return SymCryptFdefModElementGetValue(a1, a2, a3, a4, a5, a6, a7);
}
