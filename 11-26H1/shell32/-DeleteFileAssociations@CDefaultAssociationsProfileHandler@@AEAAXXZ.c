/*
 * XREFs of ?DeleteFileAssociations@CDefaultAssociationsProfileHandler@@AEAAXXZ @ 0x1805BF03C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805BFE90 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     UserAssocSet @ 0x18054B4F0 (UserAssocSet.c)
 */

void __fastcall CDefaultAssociationsProfileHandler::DeleteFileAssociations(CDefaultAssociationsProfileHandler *this)
{
  HKEY v1; // rax
  HKEY v2; // rdi
  DWORD i; // ebx
  LSTATUS v4; // eax
  bool v5; // sf
  HKEY v6; // rax
  HKEY v7; // rbx
  DWORD cchName[4]; // [rsp+40h] [rbp-238h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-228h] BYREF

  LODWORD(v1) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v2 = v1;
  if ( v1 )
  {
    for ( i = 0; ; ++i )
    {
      cchName[0] = 260;
      v4 = RegEnumKeyExW(v2, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
      v5 = v4 < 0;
      if ( v4 > 0 )
        v5 = 1;
      if ( v5 )
        break;
      if ( Name[0] == 46 )
        UserAssocSet(0, Name, 0LL, 0);
    }
    RegCloseKey(v2);
  }
  LODWORD(v6) = SHGetShellKeyEx((LPCWSTR)0x6001);
  v7 = v6;
  if ( v6 )
  {
    SHDeleteKeyW(v6, 0LL);
    RegCloseKey(v7);
  }
}
