/*
 * XREFs of ?_IsValidSaveLocation@@YAHPEAUILibraryDescription@@PEAUILocationDescription@@W4DSLFLAGS@@@Z @ 0x1804D48A4
 * Callers:
 *     SetLibraryDefaultSaveLocation @ 0x1804D6310 (SetLibraryDefaultSaveLocation.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IsValidSaveLocationUsingFlags @ 0x1804D58C4 (IsValidSaveLocationUsingFlags.c)
 *     DoesCurrentUserOwnLibrary @ 0x1804F46A0 (DoesCurrentUserOwnLibrary.c)
 */

__int64 __fastcall _IsValidSaveLocation(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ebp
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 112LL))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v7) >= 0 )
  {
    if ( a3 == 1 )
      a3 = 3 - ((unsigned int)DoesCurrentUserOwnLibrary(a1) != 0);
    LOBYTE(v5) = (unsigned int)IsValidSaveLocationUsingFlags(v7, a3) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
