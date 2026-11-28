/*
 * XREFs of ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x18034CE28
 * Callers:
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x18034EFB0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x1801E9DF0 (SHGetSetFolderCustomSettings.c)
 */

_BOOL8 __fastcall CreateFolderDesktopIni(PCWSTR pszPath)
{
  $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+20h] [rbp-78h] BYREF

  memset_0(&pfcs.dwMask, 0, 0x64uLL);
  pfcs.dwSize = 104;
  pfcs.pclsid = &CLSID_FolderShortcut;
  pfcs.dwFlags = 2;
  pfcs.dwMask = 72;
  return SHGetSetFolderCustomSettings(&pfcs, pszPath, 2u) >= 0;
}
