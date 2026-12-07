/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 * Callers:
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z
 *     ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        LPVOID *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // r8
  _WORD *v5; // rax
  unsigned int v6; // ecx
  unsigned __int64 v8; // rcx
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
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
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
    v6 = 0;
    if ( v2 <= v4 )
    {
      return v6;
    }
    if ( is_mul_ok(v4, 2uLL) )
    {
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
        v6 = 0;
        a1[2] = (LPVOID)v2;
        *a1 = v9;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
  {
    return (unsigned int)-2147024362;
  }
  v5 = CoTaskMemAlloc(2 * v2);
  if ( !v5 )
  {
    return (unsigned int)-2147024882;
  }
  *a1 = v5;
  v6 = 0;
  a1[2] = (LPVOID)v2;
  *v5 = 0;
  return v6;
}
