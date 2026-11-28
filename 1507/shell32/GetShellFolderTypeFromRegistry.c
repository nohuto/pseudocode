/*
 * XREFs of GetShellFolderTypeFromRegistry @ 0x1805053B8
 * Callers:
 *     GetShellFolderTypeFromItem @ 0x1800644A0 (GetShellFolderTypeFromItem.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180080A84 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellFolderTypeFromRegistry(__int64 a1, CLSID *a2)
{
  LSTATUS ClassID; // ebx
  HKEY hKey; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v6[24]; // [rsp+38h] [rbp-240h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  ClassID = IUnknown_GetClassID(a1, v6);
  if ( ClassID >= 0 )
  {
    ClassID = SHRegGetCLSIDKey(v6, L"ShellFolder", 0LL, 0LL, 1, &hKey);
    if ( ClassID >= 0 )
    {
      ClassID = SHRegGetStringExW(hKey, 0LL, L"FolderType", 2u, psz, 0x104u);
      if ( ClassID >= 0 )
        ClassID = SHCLSIDFromString(psz, a2);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ClassID;
}
