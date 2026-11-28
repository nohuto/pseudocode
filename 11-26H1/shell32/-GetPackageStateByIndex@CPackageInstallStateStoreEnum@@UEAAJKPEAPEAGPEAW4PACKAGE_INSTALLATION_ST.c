/*
 * XREFs of ?GetPackageStateByIndex@CPackageInstallStateStoreEnum@@UEAAJKPEAPEAGPEAW4PACKAGE_INSTALLATION_STATE@@@Z @ 0x18038FC80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CPackageInstallStateStoreEnum::GetPackageStateByIndex(
        CPackageInstallStateStoreEnum *this,
        __int64 a2,
        unsigned __int16 **a3,
        enum PACKAGE_INSTALLATION_STATE *a4)
{
  __int64 result; // rax
  __int64 v7; // rdi

  *a3 = 0LL;
  *(_DWORD *)a4 = 0;
  if ( (unsigned int)a2 >= *((_DWORD *)this + 6) )
    return 2147942487LL;
  v7 = 2LL * (unsigned int)a2;
  result = _AllocString<CTCoAllocPolicy>(
             (__int64)this,
             a2,
             *(const WCHAR **)(*((_QWORD *)this + 2) + 16LL * (unsigned int)a2),
             a3);
  if ( (int)result >= 0 )
    *(_DWORD *)a4 = *(_DWORD *)(*((_QWORD *)this + 2) + 8 * v7 + 8);
  return result;
}
