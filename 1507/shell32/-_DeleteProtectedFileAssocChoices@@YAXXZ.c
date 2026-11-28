/*
 * XREFs of ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x180260394
 * Callers:
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x18025F240 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x180031CF8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     UserAssocSet @ 0x180259400 (UserAssocSet.c)
 */

void _DeleteProtectedFileAssocChoices(void)
{
  HKEY v0; // rax
  HKEY v1; // rdi
  DWORD i; // ebx
  LSTATUS v3; // eax
  bool v4; // sf
  DWORD cchName[4]; // [rsp+40h] [rbp-238h] BYREF
  RTL_SRWLOCK Name[66]; // [rsp+50h] [rbp-228h] BYREF

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v1 = v0;
  if ( v0 )
  {
    for ( i = 0; ; ++i )
    {
      cchName[0] = 260;
      v3 = RegEnumKeyExW(v1, i, (LPWSTR)Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v4 = v3 < 0;
      if ( v3 > 0 )
        v4 = 1;
      if ( v4 )
        break;
      if ( IsFileExtension((const unsigned __int16 *)Name) )
        UserAssocSet(0, Name, 0LL);
    }
    RegCloseKey(v1);
  }
}
