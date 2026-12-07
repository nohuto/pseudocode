/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 * Callers:
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        LPVOID *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v4; // r8
  unsigned int v5; // ebx
  _WORD *v7; // rax
  unsigned __int64 v8; // rdx
  LPVOID v9; // rax
  _QWORD *v10; // rcx

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
  {
    return (unsigned int)-2147024362;
  }
  v4 = (unsigned __int64)a1[2];
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *v10 )
    {
      v4 = v10[1] + 1LL;
    }
    else
    {
      v4 = 0LL;
    }
    v10[2] = v4;
  }
  if ( v4 )
  {
    v5 = 0;
    if ( v2 <= v4 )
    {
      return v5;
    }
    if ( !is_mul_ok(v4, 2uLL) )
    {
      return (unsigned int)-2147024362;
    }
    v8 = v4 + 2048;
    if ( v4 <= 0x800 )
    {
      v8 = 2 * v4;
    }
    if ( v2 <= v8 )
    {
      v2 = v8;
    }
    v9 = CoTaskMemRealloc(*a1, 2 * v2);
    if ( v9 )
    {
      a1[2] = (LPVOID)v2;
      *a1 = v9;
      return v5;
    }
    return (unsigned int)-2147024882;
  }
  if ( is_mul_ok(v2, 2uLL) )
  {
    v5 = 0;
    v7 = CoTaskMemAlloc(2 * v2);
    if ( v7 )
    {
      a1[2] = (LPVOID)v2;
      *a1 = v7;
      *v7 = 0;
      return v5;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)-2147024362;
}
