/*
 * XREFs of ?GetPackageFullName@CPackageInformation@@UEAAJPEAPEAG@Z @ 0x1803945B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ @ 0x1800A8624 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ.c)
 */

__int64 __fastcall CPackageInformation::GetPackageFullName(CPackageInformation *this, unsigned __int16 **a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  const WCHAR **v4; // r8
  unsigned int v5; // r9d

  *a2 = 0LL;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_QWORD *)this + 9) )
    return (unsigned int)_AllocString<CTCoAllocPolicy>(v3, (__int64)v2, *v4, v2);
  return v5;
}
