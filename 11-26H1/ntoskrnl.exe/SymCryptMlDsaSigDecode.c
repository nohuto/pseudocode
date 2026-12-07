/*
 * XREFs of SymCryptMlDsaSigDecode
 * Callers:
 *     SymCryptMlDsaVerifyEx
 * Callees:
 *     memmove
 *     SymCryptMlDsaHintBitUnpack
 *     SymCryptMlDsaVectorDecode
 */

__int64 __fastcall SymCryptMlDsaSigDecode(
        __int64 a1,
        const void *a2,
        __int64 a3,
        void *a4,
        size_t Size,
        _BYTE *a6,
        _BYTE *a7)
{
  __int64 v10; // rdi

  if ( a3 != *(_DWORD *)(a1 + 52) )
  {
    return 32771LL;
  }
  memmove(a4, a2, Size);
  v10 = (__int64)a2 + Size;
  SymCryptMlDsaVectorDecode(v10, *(unsigned __int8 *)(a1 + 26) + 1, 1 << *(_BYTE *)(a1 + 26), a6);
  return SymCryptMlDsaHintBitUnpack(
           a1,
           v10 + (((unsigned __int8)*a6 * (((unsigned __int64)*(unsigned __int8 *)(a1 + 26) << 8) + 256)) >> 3),
           a7);
}
