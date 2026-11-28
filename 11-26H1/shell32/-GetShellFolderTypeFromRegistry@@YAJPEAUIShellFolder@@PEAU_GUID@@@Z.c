/*
 * XREFs of ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x180324864
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18004574C (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18014BCCC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801185D0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellFolderTypeFromRegistry(struct IShellFolder *a1, struct _GUID *a2)
{
  int ClassID; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  __int128 v6; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  v6 = 0LL;
  ClassID = IUnknown_GetClassID(a1, &v6);
  if ( ClassID >= 0 )
  {
    hKey = 0LL;
    ClassID = SHRegGetCLSIDKey(&v6, L"ShellFolder", 0LL, 0LL, 1, &hKey);
    if ( ClassID >= 0 )
    {
      ClassID = SHRegGetStringEx(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( ClassID >= 0 )
        ClassID = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ClassID;
}
