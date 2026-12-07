/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHGetTargetFolderIDList
 */

void __fastcall CNewMenu::_GetIsLFNDrive(CNewMenu *this)
{
  const ITEMIDLIST *v2; // rcx
  LPCITEMIDLIST pidl[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  pszPath[0] = 0;
  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 9);
  pidl[0] = 0LL;
  if ( (int)SHGetTargetFolderIDList(v2, pidl, 0) >= 0 )
  {
    SHGetPathFromIDListEx(pidl[0], pszPath, 0x104u, 0);
    ILFree((LPITEMIDLIST)pidl[0]);
  }
  *((_DWORD *)this + 31) = 2 - IsLFNDriveW(pszPath);
}
