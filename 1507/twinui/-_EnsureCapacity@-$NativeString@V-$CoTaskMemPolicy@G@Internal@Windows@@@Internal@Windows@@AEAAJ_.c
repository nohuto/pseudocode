/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180029DC0
 * Callers:
 *     ?GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z @ 0x180028C48 (-GetCachedDefaultUILanguage@CDefaultUILangugageCache@@QEAAJPEAPEAG@Z.c)
 *     ??$_InitializeHelper@V_lambda_e18dc25f11c8671cb5cc428bd94bbbe0_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_e18dc25f11c8671cb5cc428bd94bbbe0_@@@Z @ 0x1801C84B8 (--$_InitializeHelper@V_lambda_e18dc25f11c8671cb5cc428bd94bbbe0_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180213324 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z @ 0x18043BE54 (-_FilterStringContents@UIInputLimitedEditBoxHost@@AEAAJPEA_N@Z.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180467CF8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z @ 0x180568F70 (-_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        LPVOID *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx
  _WORD *v6; // rax
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  LPVOID v10; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = 0;
  if ( a1[2] == (LPVOID)-1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *a1 )
      v8 = (__int64)a1[1] + 1;
    else
      v8 = 0LL;
    a1[2] = (LPVOID)v8;
  }
  v5 = (unsigned __int64)a1[2];
  if ( v5 )
  {
    if ( v2 <= v5 )
      return v4;
    v9 = 2 * v5;
    if ( is_mul_ok(v5, 2uLL) )
    {
      if ( v5 > 0x800 )
        v9 = v5 + 2048;
      if ( v2 > v9 )
        v9 = v2;
      v10 = CoTaskMemRealloc(*a1, 2 * v9);
      if ( v10 )
      {
        a1[2] = (LPVOID)v9;
        *a1 = v10;
        return v4;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
    return (unsigned int)-2147024362;
  v6 = CoTaskMemAlloc(2 * v2);
  if ( !v6 )
    return (unsigned int)-2147024882;
  a1[2] = (LPVOID)v2;
  *a1 = v6;
  *v6 = 0;
  return v4;
}
