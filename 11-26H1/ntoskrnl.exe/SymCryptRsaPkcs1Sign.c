/*
 * XREFs of SymCryptRsaPkcs1Sign
 * Callers:
 *     SymCryptRsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreDecCrtScratchSpace
 *     SymCryptRsakeySizeofModulus
 *     SymCryptRsaPkcs1ApplySignaturePadding
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsaPkcs1Sign(
        __int64 a1,
        const void *a2,
        size_t a3,
        unsigned int *a4,
        int a5,
        int a6,
        int a7,
        _BYTE *a8,
        unsigned __int64 a9,
        unsigned __int64 *a10)
{
  unsigned __int64 v12; // rcx
  unsigned int v13; // r14d
  const void *v14; // rbx
  unsigned int v15; // ebx
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rax
  unsigned __int8 *v19; // rsi

  v12 = (unsigned int)SymCryptRsakeySizeofModulus(a1);
  if ( a4 )
  {
    v13 = *a4;
    v14 = (const void *)*((_QWORD *)a4 + 1);
  }
  else
  {
    v13 = 0;
    v14 = 0LL;
  }
  if ( (*(_DWORD *)a1 & 0x1000) != 0 && *(_BYTE *)(a1 + 8) )
  {
    v16 = v12;
    *a10 = v12;
    if ( a8 )
    {
      v17 = (unsigned int)SymCryptRsaCoreDecCrtScratchSpace((_DWORD *)a1);
      v18 = SymCryptCallbackAlloc(v17 + v16);
      v19 = (unsigned __int8 *)v18;
      if ( v18 )
      {
        v15 = SymCryptRsaPkcs1ApplySignaturePadding(a2, a3, v14, v13, a6, (_WORD *)(v17 + v18), v16);
        if ( !v15 )
        {
          v15 = SymCryptRsaCoreDecCrt(a1, &v19[v17], v16, 2, a6, a8, a9, v19, v17);
          if ( !v15 && a7 == 1 )
          {
            v15 = 32779;
          }
        }
        SymCryptWipe((__int64)v19, v17 + v16);
        SymCryptCallbackFree((__int64)v19);
      }
      else
      {
        return 32783;
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return 32782;
  }
  return v15;
}
