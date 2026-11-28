/*
 * XREFs of ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x1800ABCA8
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x1800AA448 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180324D10 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800ABDEC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800ABF00 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x1802ABB8C (_vsnwprintf.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_fe718337787c493ce2d833414db25eba_>(
        wchar_t **a1,
        wchar_t *Format,
        va_list Args)
{
  __int64 v5; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rsi
  wchar_t *v9; // r14
  size_t v10; // rsi
  int v11; // eax
  unsigned __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-38h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v5);
    if ( v7 < 0 )
      break;
    v8 = (unsigned __int64)a1[2];
    v9 = *a1;
    _o__set_errno(0LL);
    if ( v8 )
    {
      if ( v8 > 0x7FFFFFFF )
      {
        *v9 = 0;
LABEL_12:
        v7 = -2147024809;
LABEL_13:
        if ( v7 >= 0 )
        {
          a1[1] = (wchar_t *)-1LL;
          return (unsigned int)v7;
        }
        break;
      }
      v10 = v8 - 1;
      v11 = vsnwprintf(v9, v10, Format, Args);
      if ( v11 < 0 || v11 > v10 )
      {
        v7 = -2147024774;
        v9[v10] = 0;
      }
      else
      {
        v7 = 0;
        if ( v11 == v10 )
          v9[v10] = 0;
      }
    }
    else
    {
      v7 = -2147024809;
    }
    if ( v7 != -2147024774 )
      goto LABEL_13;
    v14 = 0;
    _o__get_errno(&v14);
    if ( v14 == 22 )
      goto LABEL_12;
    v13 = (unsigned __int64)a1[2];
    v5 = v13 + 32;
    if ( v13 + 32 < v13 )
    {
      v7 = -2147024362;
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v7;
}
