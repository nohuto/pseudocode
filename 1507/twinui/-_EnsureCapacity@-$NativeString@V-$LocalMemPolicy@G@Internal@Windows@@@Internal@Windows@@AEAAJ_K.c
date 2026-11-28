/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18010F29C
 * Callers:
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?_Concat@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F3D4 (-_Concat@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ??$_InitializeHelper@V_lambda_79a169241bc1b3c79276ac7c72f62fe0_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_79a169241bc1b3c79276ac7c72f62fe0_@@@Z @ 0x18022E9E8 (--$_InitializeHelper@V_lambda_79a169241bc1b3c79276ac7c72f62fe0_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ??$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@Z @ 0x1802C9508 (--$_InitializeHelper@V_lambda_6c4c44445a2c982656627b4f4ad76a61_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbp
  __int64 v4; // rax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rcx
  _WORD *v7; // rax
  _WORD *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  _WORD *v12; // rcx
  SIZE_T v13; // rdx
  HLOCAL v14; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = -1LL;
  v5 = 0;
  if ( a1[2] == -1LL )
  {
    if ( a1[1] == -1LL )
    {
      v9 = (_WORD *)*a1;
      if ( v9 )
      {
        do
          ++v4;
        while ( v9[v4] );
      }
      else
      {
        v4 = 0LL;
      }
      a1[1] = v4;
    }
    if ( *a1 )
      v10 = a1[1] + 1LL;
    else
      v10 = 0LL;
    a1[2] = v10;
  }
  v6 = a1[2];
  if ( v6 )
  {
    if ( v2 <= v6 )
      return v5;
    v11 = 2 * v6;
    if ( is_mul_ok(v6, 2uLL) )
    {
      if ( v6 > 0x800 )
        v11 = v6 + 2048;
      v12 = (_WORD *)*a1;
      if ( v2 > v11 )
        v11 = a2 + 1;
      v13 = 2 * v11;
      if ( v12 )
        v14 = LocalReAlloc(v12, v13, 2u);
      else
        v14 = LocalAlloc(0, v13);
      if ( v14 )
      {
        a1[2] = v11;
        *a1 = v14;
        return v5;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
    return (unsigned int)-2147024362;
  v7 = LocalAlloc(0, 2 * v2);
  if ( !v7 )
    return (unsigned int)-2147024882;
  a1[2] = v2;
  *a1 = v7;
  *v7 = 0;
  return v5;
}
