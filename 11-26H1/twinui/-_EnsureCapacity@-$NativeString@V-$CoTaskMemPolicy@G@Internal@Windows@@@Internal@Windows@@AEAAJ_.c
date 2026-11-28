/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006C57C
 * Callers:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800BAC10 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z @ 0x180122AE8 (--$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x18025B268 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1802EF140 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v6; // r8
  unsigned int v7; // ebx
  _WORD *v9; // rax
  unsigned __int64 v10; // rdx
  LPVOID v11; // rax
  _QWORD *v12; // rcx

  v4 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1, a2, -1LL, a4);
    if ( *v12 )
      v6 = v12[1] + 1LL;
    else
      v6 = 0LL;
    v12[2] = v6;
  }
  if ( v6 )
  {
    v7 = 0;
    if ( v4 <= v6 )
      return v7;
    if ( !is_mul_ok(v6, 2uLL) )
      return (unsigned int)-2147024362;
    v10 = v6 + 2048;
    if ( v6 <= 0x800 )
      v10 = 2 * v6;
    if ( v4 <= v10 )
      v4 = v10;
    v11 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v4);
    if ( v11 )
    {
      *(_QWORD *)(a1 + 16) = v4;
      *(_QWORD *)a1 = v11;
      return v7;
    }
    return (unsigned int)-2147024882;
  }
  if ( is_mul_ok(v4, 2uLL) )
  {
    v7 = 0;
    v9 = CoTaskMemAlloc(2 * v4);
    if ( v9 )
    {
      *(_QWORD *)(a1 + 16) = v4;
      *(_QWORD *)a1 = v9;
      *v9 = 0;
      return v7;
    }
    return (unsigned int)-2147024882;
  }
  return (unsigned int)-2147024362;
}
