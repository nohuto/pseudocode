/*
 * XREFs of SymCryptMlDsaPkEncode
 * Callers:
 *     SymCryptMlDsaKeyGenerateEx
 *     SymCryptMlDsakeyGetValue
 *     SymCryptMlDsaSkDecode
 * Callees:
 *     memmove
 *     SymCryptCallbackFree
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaVectorEncode
 *     SymCryptMlDsaVectorINTT
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptMlDsaPkEncode(__int64 a1, _OWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned __int64 v7; // rax
  unsigned int *v8; // rsi
  _BYTE *v9; // rbx

  v5 = *(_QWORD *)(a1 + 8);
  if ( a3 == *(_DWORD *)(v5 + 48) )
  {
    v6 = 0;
    v7 = SymCryptMlDsaTemporariesAllocateAndInitialize(v5, 1u, 0, 0, 0);
    v8 = (unsigned int *)v7;
    if ( v7 )
    {
      v9 = **(_BYTE ***)(v7 + 272);
      *a2 = *(_OWORD *)(a1 + 86);
      a2[1] = *(_OWORD *)(a1 + 102);
      memmove(v9, *(const void **)(a1 + 192), *(unsigned int *)(*(_QWORD *)(a1 + 192) + 4LL));
      SymCryptMlDsaVectorINTT(v9);
      SymCryptMlDsaVectorEncode(v9, 0xAu, 0, (__int64)(a2 + 2));
      SymCryptWipe((__int64)v8, *v8);
      SymCryptCallbackFree((__int64)v8);
    }
    else
    {
      return 32783;
    }
  }
  else
  {
    return 32782;
  }
  return v6;
}
