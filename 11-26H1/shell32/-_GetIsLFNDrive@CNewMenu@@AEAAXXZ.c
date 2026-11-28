/*
 * XREFs of ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18002E32C
 * Callers:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x18002D7C4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x18002E25C (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x18006E2C0 (SHGetTargetFolderIDList.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall CNewMenu::_GetIsLFNDrive(LPCITEMIDLIST *this)
{
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  pszPath[0] = 0;
  if ( (int)SHGetTargetFolderIDList(this[9]) >= 0 )
  {
    SHGetPathFromIDListEx(0LL, pszPath, 0x104u, 0);
    ILFree(0LL);
  }
  *((_DWORD *)this + 31) = 2 - IsLFNDriveW(pszPath);
}
