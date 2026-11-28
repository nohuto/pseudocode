/*
 * XREFs of SetLibraryDefaultSaveLocation @ 0x1804D6310
 * Callers:
 *     LibraryEnsureSaveLocation @ 0x1804D6124 (LibraryEnsureSaveLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1804D48A4 (-_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z.c)
 *     SetLocationDefaultSaveProperty @ 0x1804D64C4 (SetLocationDefaultSaveProperty.c)
 */

__int64 __fastcall SetLibraryDefaultSaveLocation(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF

  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, a3, &v7);
  if ( v5 >= 0 )
  {
    if ( (unsigned int)_IsValidSaveLocation(a1, v7, a2) )
      v5 = SetLocationDefaultSaveProperty(a2, a1, v7);
    else
      v5 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
