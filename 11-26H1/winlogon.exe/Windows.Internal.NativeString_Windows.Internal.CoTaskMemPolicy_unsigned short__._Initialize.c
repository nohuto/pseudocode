/*
 * XREFs of ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 * Callers:
 *     ?GenerateComplexPassword@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?GenerateComplexSuffix@SystemManagedAccountUtil@@YAJPEAPEAG@Z
 *     ?ScrambleString@SystemManagedAccountUtil@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned __int64 v6; // rbx
  int v7; // esi

  v3 = a3;
  if ( a2 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    if ( a3 == -1LL )
    {
      v3 = v6;
    }
    else if ( a3 < v6 )
    {
      v6 = a3;
    }
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (LPVOID *)a1,
           v3);
    if ( v7 >= 0 )
    {
      StringCchCopyNW(*(unsigned __int16 **)a1, v3 + 1, a2, v6);
      *(_QWORD *)(a1 + 8) = v6;
    }
  }
  else
  {
    v7 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  }
  return (unsigned int)v7;
}
