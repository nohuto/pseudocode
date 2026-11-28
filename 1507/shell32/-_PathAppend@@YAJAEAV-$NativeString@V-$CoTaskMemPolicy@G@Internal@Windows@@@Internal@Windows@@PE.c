/*
 * XREFs of ?_PathAppend@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBG@Z @ 0x180405788
 * Callers:
 *     ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804006D0 (-_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z @ 0x180400FDC (-_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18009DCB4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DEF8 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall _PathAppend(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v6 = *(_QWORD *)(v5 + 8);
  if ( !v6 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a1, a2);
  if ( *(_WORD *)(v4 + 2 * v6 - 2) == 92 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a1, a2);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             a1,
             (__int64)L"\\");
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(a1, a2);
  return result;
}
