/*
 * XREFs of SymCryptRsaPkcs1Verify
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptRsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptRsaCoreEnc
 *     SymCryptRsaCoreEncScratchSpace
 *     SymCryptRsakeySizeofModulus
 *     SymCryptRsaPkcs1VerifySignaturePadding
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsaPkcs1Verify(
        _DWORD *a1,
        const void *a2,
        size_t a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        __int64 a7,
        unsigned __int64 a8,
        int a9)
{
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned __int64 v13; // r14
  __int64 v14; // r15
  unsigned __int64 v15; // rbp
  char *v16; // rax
  char *v17; // rdi
  char *v18; // r12
  __int64 v20; // [rsp+20h] [rbp-68h]

  v10 = SymCryptRsakeySizeofModulus((__int64)a1);
  v11 = v10;
  if ( (*a1 & 0x1000) != 0 && (v13 = v10, a5 <= v10) )
  {
    if ( a6 == 1 )
    {
      return 32779;
    }
    else
    {
      if ( (unsigned int)SymCryptRsaCoreEncScratchSpace((__int64)a1) > v10 )
      {
        v11 = SymCryptRsaCoreEncScratchSpace((__int64)a1);
      }
      v14 = v11;
      v15 = v13 + v11;
      v16 = (char *)SymCryptCallbackAlloc(v15);
      v17 = v16;
      if ( v16 )
      {
        v18 = &v16[v11];
        LODWORD(v20) = a9;
        v12 = SymCryptRsaCoreEnc((__int64)a1, a4, a5, 2, v20, v18, v13, v16, v11);
        if ( !v12 )
        {
          v12 = SymCryptRsaPkcs1VerifySignaturePadding(a2, a3, a7, a8, v18, v13, a9, v17, v14);
        }
        SymCryptWipe((__int64)v17, v15);
        SymCryptCallbackFree((__int64)v17);
      }
      else
      {
        return 32783;
      }
    }
  }
  else
  {
    return 32782;
  }
  return v12;
}
