/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     ?IsGlobalProfileConfiguredInStore@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@EEAA_NXZ
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _get_errno
 *     _set_errno
 *     _vsnwprintf
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        wchar_t **a1,
        const wchar_t *a2,
        ...)
{
  unsigned __int64 v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r14
  wchar_t *v10; // rax
  wchar_t *v11; // rax
  unsigned __int64 v12; // rsi
  wchar_t *v13; // r14
  size_t v14; // rsi
  int v15; // eax
  int v16; // ecx
  unsigned __int64 v17; // rax
  int Value[4]; // [rsp+20h] [rbp-48h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  *(_QWORD *)Value = 0LL;
  v4 = 32LL;
  v5 = -2147024809;
  while ( 1 )
  {
    v6 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
LABEL_7:
      v5 = -2147024362;
      goto LABEL_8;
    }
    v7 = (unsigned __int64)a1[2];
    if ( v7 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
      {
        v7 = (unsigned __int64)a1[1] + 1;
      }
      else
      {
        v7 = 0LL;
      }
      a1[2] = (wchar_t *)v7;
    }
    if ( v7 )
    {
      if ( v6 > v7 )
      {
        *(_QWORD *)Value = 0LL;
        v8 = 2 * v7;
        if ( !is_mul_ok(v7, 2uLL) )
        {
          goto LABEL_7;
        }
        if ( v7 > 0x800 )
        {
          v8 = v7 + 2048;
        }
        if ( v6 > v8 )
        {
          v8 = v6;
        }
        v11 = (wchar_t *)CoTaskMemRealloc(*a1, 2 * v8);
        if ( !v11 )
        {
          goto LABEL_33;
        }
        a1[2] = (wchar_t *)v8;
        *a1 = v11;
      }
    }
    else
    {
      *(_QWORD *)Value = 0LL;
      if ( !is_mul_ok(v6, 2uLL) )
      {
        goto LABEL_7;
      }
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v6);
      if ( !v10 )
      {
LABEL_33:
        v5 = -2147024882;
        goto LABEL_8;
      }
      a1[2] = (wchar_t *)v6;
      *a1 = v10;
      *v10 = 0;
    }
    v12 = (unsigned __int64)a1[2];
    v13 = *a1;
    set_errno(0);
    if ( !v12 )
    {
      v16 = -2147024809;
      goto LABEL_27;
    }
    if ( v12 > 0x7FFFFFFF )
    {
      break;
    }
    v14 = v12 - 1;
    v15 = vsnwprintf(v13, v14, a2, va);
    if ( v15 < 0 || v15 > v14 )
    {
      v13[v14] = 0;
      v16 = -2147024774;
    }
    else
    {
      v16 = 0;
      if ( v15 == v14 )
      {
        v13[v14] = 0;
      }
    }
LABEL_27:
    if ( v16 != -2147024774 )
    {
      v5 = v16;
      goto LABEL_8;
    }
    Value[0] = 0;
    get_errno(Value);
    if ( Value[0] == 22 )
    {
      goto LABEL_8;
    }
    v17 = (unsigned __int64)a1[2];
    v4 = v17 + 32;
    if ( v17 + 32 < v17 )
    {
      v5 = -2147024362;
      goto LABEL_31;
    }
  }
  *v13 = 0;
LABEL_8:
  if ( v5 >= 0 )
  {
    a1[1] = (wchar_t *)-1LL;
    return (unsigned int)v5;
  }
LABEL_31:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
  return (unsigned int)v5;
}
