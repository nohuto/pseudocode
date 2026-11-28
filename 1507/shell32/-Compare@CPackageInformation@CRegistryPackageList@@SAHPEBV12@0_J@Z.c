/*
 * XREFs of ?Compare@CPackageInformation@CRegistryPackageList@@SAHPEBV12@0_J@Z @ 0x1805A50E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1803CCEA4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1803CCEA4.c)
 */

__int64 __fastcall CRegistryPackageList::CPackageInformation::Compare(
        const WCHAR **p1,
        const WCHAR **p2,
        LPARAM lParam)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         p1,
         p2);
  if ( v3 == 2 )
    return 0LL;
  result = 1LL;
  if ( v3 == 1 )
    return 0xFFFFFFFFLL;
  return result;
}
