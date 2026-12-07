/*
 * XREFs of SymCryptEcurveAllocate
 * Callers:
 *     HashpVerifyEcdsaSignature
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptEcurveInitialize
 *     SymCryptEcurveValidateAndComputeSizes
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptEcurveAllocate(_DWORD *a1, unsigned int a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // rbx
  unsigned int v6; // ebp
  _QWORD *v7; // rax
  __int64 v8; // rsi
  _DWORD *v9; // r8
  int v11[26]; // [rsp+30h] [rbp-68h] BYREF

  v4 = 0LL;
  memset(v11, 0, 44);
  if ( SymCryptEcurveValidateAndComputeSizes(a1, v11) )
  {
    v5 = (_DWORD *)SymCryptCallbackAlloc((unsigned int)v11[3]);
    if ( v5 )
    {
      v6 = v11[9];
      v7 = (_QWORD *)SymCryptCallbackAlloc((unsigned int)v11[9]);
      v8 = (__int64)v7;
      if ( !v7 )
      {
        goto LABEL_7;
      }
      v4 = SymCryptEcurveInitialize((__int64)a1, a2, v11, v5, v7);
      v9 = 0LL;
      if ( !v4 )
      {
        v9 = v5;
      }
      v5 = v9;
      SymCryptWipe(v8, v6);
      SymCryptCallbackFree(v8);
      if ( v5 )
      {
LABEL_7:
        SymCryptCallbackFree((__int64)v5);
      }
    }
  }
  return v4;
}
