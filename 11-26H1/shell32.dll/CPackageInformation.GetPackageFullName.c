/*
 * XREFs of ?GetPackageFullName@CPackageInformation@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 */

__int64 __fastcall CPackageInformation::GetPackageFullName(CPackageInformation *this, unsigned __int16 **a2)
{
  _QWORD *v2; // rdx
  __int64 v3; // rcx
  const WCHAR **v4; // r8
  unsigned int v5; // r9d

  *a2 = 0LL;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(
          (_QWORD *)this + 9,
          a2,
          (char *)this + 72,
          2147549183LL) )
  {
    return (unsigned int)_AllocString<CTCoAllocPolicy>(v3, (__int64)v2, *v4, v2);
  }
  return v5;
}
