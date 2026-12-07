/*
 * XREFs of SymCryptMlDsakeyAllocate
 * Callers:
 *     HashpVerifyMldsaSignature
 *     SymCryptMlDsaSelftest
 * Callees:
 *     __security_check_cookie
 *     SymCryptCallbackAlloc
 *     SymCryptCallbackFree
 *     SymCryptMlDsaGetInternalParamsFromParams
 *     SymCryptMlDsakeyInitialize
 */

__int64 __fastcall SymCryptMlDsakeyAllocate(int a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  unsigned __int64 v3; // rax
  __int64 v4; // rdi
  __int64 *v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  v6 = 0LL;
  if ( !(unsigned int)SymCryptMlDsaGetInternalParamsFromParams(a1, &v6) )
  {
    v2 = ((*((unsigned __int8 *)v6 + 21) + *((unsigned __int8 *)v6 + 20) * (*((unsigned __int8 *)v6 + 21) + 3)) << 10) | 0x110u;
    v3 = SymCryptCallbackAlloc(v2);
    v4 = v3;
    if ( v3 )
    {
      v1 = SymCryptMlDsakeyInitialize((__int64)v6, v3, v2);
      if ( !v1 )
      {
        SymCryptCallbackFree(v4);
      }
    }
  }
  return v1;
}
