/*
 * XREFs of SymCryptMlDsaVerify
 * Callers:
 *     HashpVerifyMldsaSignature
 *     SymCryptMlDsaSelftest
 * Callees:
 *     SymCryptMlDsaVerifyEx
 */

__int64 __fastcall SymCryptMlDsaVerify(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        const void *a6,
        __int64 a7,
        int a8)
{
  if ( a8 || a5 > 0xFF || a7 != *(_DWORD *)(*(_QWORD *)(a1 + 8) + 52LL) )
  {
    return 32782LL;
  }
  else
  {
    return SymCryptMlDsaVerifyEx(a1, a2, a3, a4, a5, 0LL, 0LL, a6, a7, 0);
  }
}
