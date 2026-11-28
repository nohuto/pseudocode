/*
 * XREFs of ??$_InitializeHelper@V_lambda_15868f61628f995ba9dfad74d087470f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_15868f61628f995ba9dfad74d087470f_@@@Z @ 0x180029E58
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x180027478 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1800AD4CC (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029D98 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_15868f61628f995ba9dfad74d087470f_>(
        wchar_t **a1,
        const wchar_t *a2,
        va_list a3,
        ...)
{
  unsigned __int64 v5; // rcx
  unsigned __int64 v7; // rbp
  int v8; // ebx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // rsi
  wchar_t *v11; // rax
  wchar_t *v12; // rsi
  wchar_t *v13; // r14
  size_t v14; // rsi
  int v15; // eax
  unsigned __int64 v16; // rax
  wchar_t *v17; // rax
  __int64 v19; // rax
  __int64 Value; // [rsp+68h] [rbp+20h] BYREF
  va_list Valuea; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(Valuea, a3);
  Value = va_arg(va1, _QWORD);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
LABEL_41:
      v8 = -2147024362;
      goto LABEL_42;
    }
    v8 = 0;
    if ( a1[2] == (wchar_t *)-1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
        v19 = (__int64)a1[1] + 1;
      else
        v19 = 0LL;
      a1[2] = (wchar_t *)v19;
    }
    v9 = (unsigned __int64)a1[2];
    if ( v9 )
    {
      if ( v7 <= v9 )
        goto LABEL_13;
      v10 = 2 * v9;
      if ( !is_mul_ok(v9, 2uLL) )
        goto LABEL_41;
      if ( v9 > 0x800 )
        v10 = v9 + 2048;
      if ( v7 > v10 )
        v10 = v7;
      v11 = (wchar_t *)CoTaskMemRealloc(*a1, 2 * v10);
      if ( v11 )
      {
        a1[2] = (wchar_t *)v10;
        *a1 = v11;
        goto LABEL_13;
      }
    }
    else
    {
      if ( !is_mul_ok(v7, 2uLL) )
        goto LABEL_41;
      v17 = (wchar_t *)CoTaskMemAlloc(2 * v7);
      if ( v17 )
      {
        a1[2] = (wchar_t *)v7;
        *a1 = v17;
        *v17 = 0;
        goto LABEL_13;
      }
    }
    v8 = -2147024882;
LABEL_13:
    if ( v8 < 0 )
      goto LABEL_42;
    v12 = a1[2];
    v13 = *a1;
    _set_errno(0);
    v8 = 0;
    if ( (unsigned __int64)v12 - 1 > 0x7FFFFFFE )
      v8 = -2147024809;
    if ( v8 < 0 )
    {
      if ( v12 )
        *v13 = 0;
    }
    else
    {
      v14 = (size_t)v12 - 1;
      v8 = 0;
      v15 = _vsnwprintf(v13, v14, a2, a3);
      if ( v15 < 0 || v15 > v14 )
      {
        v13[v14] = 0;
        v8 = -2147024774;
      }
      else if ( v15 == v14 )
      {
        v13[v14] = 0;
      }
    }
    if ( v8 != -2147024774 )
      break;
    _get_errno((int *)Valuea);
    v8 = -2147024809;
    if ( (_DWORD)Value != 22 )
      v8 = -2147024774;
    if ( v8 != -2147024774 )
      break;
    v16 = (unsigned __int64)a1[2];
    v5 = v16 + 32;
    if ( v16 + 32 < v16 )
      goto LABEL_41;
  }
  if ( v8 >= 0 )
  {
    a1[1] = (wchar_t *)-1LL;
    return (unsigned int)v8;
  }
LABEL_42:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
  return (unsigned int)v8;
}
