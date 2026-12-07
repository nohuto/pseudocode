/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 * Callers:
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z
 *     ?_GetButtonStyles@CCommandModuleInner@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned __int64 v4; // r9
  _WORD *v5; // rax
  unsigned int v6; // ebx
  _QWORD *v8; // rcx
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  void *v11; // rcx
  SIZE_T v12; // rdx
  HLOCAL v13; // rax
  unsigned __int64 v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
  {
    return (unsigned int)-2147024362;
  }
  v4 = (unsigned __int64)a1[2];
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *v8 )
    {
      v4 = v8[1] + 1LL;
    }
    else
    {
      v4 = 0LL;
    }
    v8[2] = v4;
  }
  if ( !v4 )
  {
    v14 = 0LL;
    if ( is_mul_ok(v2, 2uLL) )
    {
      v5 = LocalAlloc(0, 2 * v2);
      if ( v5 )
      {
        *a1 = v5;
        v6 = 0;
        a1[2] = (void *)v2;
        *v5 = 0;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  v6 = 0;
  if ( v2 > v4 )
  {
    v14 = 0LL;
    v6 = ULongLongMult(v4, 2uLL, &v14);
    if ( (v6 & 0x80000000) == 0 )
    {
      v10 = v14;
      if ( v14 - v9 > 0x800 )
      {
        v10 = v9 + 2048;
      }
      v11 = *a1;
      if ( v2 > v10 )
      {
        v10 = v2;
      }
      v12 = 2 * v10;
      if ( v11 )
      {
        v13 = LocalReAlloc(v11, v12, 2u);
      }
      else
      {
        v13 = LocalAlloc(0, v12);
      }
      if ( v13 )
      {
        a1[2] = (void *)v10;
        *a1 = v13;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
