/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1804A1530
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1804A27C0 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x18001444C (SHGetTargetFolderIDList.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  struct _ITEMIDLIST_RELATIVE *v2; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 8);
  pszPath[0] = 0;
  if ( (int)SHGetTargetFolderIDList(v2, (struct _ITEMIDLIST_RELATIVE **)&pidl) >= 0 )
  {
    SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 0);
    CoTaskMemFree((LPVOID)pidl);
  }
  *((_DWORD *)this + 29) = 2 - IsLFNDriveW(pszPath);
}
