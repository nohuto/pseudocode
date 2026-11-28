/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x14002E900
 * Callers:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006B8F4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x14006B954 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1400555F8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  unsigned __int64 v4; // rcx
  __int64 result; // rax
  unsigned __int64 v6; // rsi
  LPVOID v7; // rcx
  _WORD *v8; // rdx

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return 2147942934LL;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *(_QWORD *)a1 )
      v4 = *(_QWORD *)(a1 + 8) + 1LL;
    else
      v4 = 0LL;
    *(_QWORD *)(a1 + 16) = v4;
  }
  if ( v4 )
  {
    result = 0LL;
    if ( v2 > v4 )
    {
      v6 = 2 * v4;
      if ( is_mul_ok(v4, 2uLL) )
      {
        if ( v4 > 0x800 )
          v6 = v4 + 2048;
        if ( v2 > v6 )
          v6 = v2;
        v7 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v6);
        if ( v7 )
        {
          result = 0LL;
          *(_QWORD *)(a1 + 16) = v6;
          *(_QWORD *)a1 = v7;
        }
        else
        {
          return 2147942414LL;
        }
      }
      else
      {
        return 2147942934LL;
      }
    }
  }
  else if ( is_mul_ok(v2, 2uLL) )
  {
    v8 = CoTaskMemAlloc(2 * v2);
    if ( v8 )
    {
      *(_QWORD *)(a1 + 16) = v2;
      result = 0LL;
      *(_QWORD *)a1 = v8;
      *v8 = 0;
    }
    else
    {
      return 2147942414LL;
    }
  }
  else
  {
    return 2147942934LL;
  }
  return result;
}
