/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18001D484
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F81E8 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801DBB44 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _vsnwprintf @ 0x1801070E8 (_vsnwprintf.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const wchar_t *a2,
        va_list a3,
        __int64 a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // r8
  int v10; // ebx
  _WORD *v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v14; // rsi
  wchar_t *v15; // r14
  size_t v16; // rsi
  int v17; // eax
  unsigned __int64 v18; // rbx
  LPVOID v19; // rax
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF

  v6 = 32LL;
  while ( 1 )
  {
    v8 = v6 + 1;
    if ( v6 + 1 < v6 )
    {
LABEL_12:
      v10 = -2147024362;
      goto LABEL_13;
    }
    v9 = *(_QWORD *)(a1 + 16);
    v10 = 0;
    if ( v9 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1, a2, -1LL, a4);
      if ( *(_QWORD *)a1 )
        v9 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v9 = 0LL;
      *(_QWORD *)(a1 + 16) = v9;
    }
    if ( !v9 )
    {
      v20 = 0LL;
      if ( !is_mul_ok(v8, 2uLL) )
        goto LABEL_12;
      v11 = CoTaskMemAlloc(2 * v8);
      if ( v11 )
      {
        *(_QWORD *)(a1 + 16) = v8;
        *(_QWORD *)a1 = v11;
        *v11 = 0;
        goto LABEL_17;
      }
      v10 = -2147024882;
LABEL_16:
      if ( v10 < 0 )
        goto LABEL_13;
      goto LABEL_17;
    }
    if ( v8 <= v9 )
      goto LABEL_16;
    v20 = 0LL;
    v18 = 2 * v9;
    if ( !is_mul_ok(v9, 2uLL) )
      goto LABEL_12;
    if ( v9 > 0x800 )
      v18 = v9 + 2048;
    if ( v8 > v18 )
      v18 = v8;
    v19 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v18);
    if ( !v19 )
    {
      v10 = -2147024882;
      goto LABEL_13;
    }
    *(_QWORD *)(a1 + 16) = v18;
    *(_QWORD *)a1 = v19;
LABEL_17:
    v14 = *(_QWORD *)(a1 + 16);
    v15 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    if ( v14 && v14 <= 0x7FFFFFFF )
    {
      v16 = v14 - 1;
      v10 = 0;
      v17 = vsnwprintf(v15, v16, a2, a3);
      if ( v17 < 0 || v17 > v16 )
      {
        v15[v16] = 0;
        v10 = -2147024774;
      }
      else if ( v17 == v16 )
      {
        v15[v16] = 0;
      }
    }
    else
    {
      v10 = -2147024809;
      if ( v14 )
      {
        *v15 = 0;
        goto LABEL_23;
      }
    }
    if ( v10 != -2147024774 )
      goto LABEL_23;
    LODWORD(v20) = 0;
    _o__get_errno(&v20);
    if ( (_DWORD)v20 == 22 )
      break;
    v12 = *(_QWORD *)(a1 + 16);
    v6 = v12 + 32;
    if ( v12 + 32 < v12 )
      goto LABEL_12;
  }
  v10 = -2147024809;
LABEL_23:
  if ( v10 < 0 )
  {
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
    return (unsigned int)v10;
  }
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v10;
}
