/*
 * XREFs of ?_CopyTemplate@CNewMenu@@AEAAJPEAUIStream@@PEBUNEWFILEINFO@@@Z @ 0x1804A02B4
 * Callers:
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A2D9C (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     StgCopyFileToStream @ 0x1804A30F0 (StgCopyFileToStream.c)
 */

__int64 __fastcall CNewMenu::_CopyTemplate(CNewMenu *this, struct IStream *a2, LPCWSTR *a3)
{
  unsigned int v5; // ebx
  WCHAR pszDest; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v8[526]; // [rsp+22h] [rbp-DEh] BYREF
  WCHAR pszPath[264]; // [rsp+230h] [rbp+130h] BYREF

  v5 = 0;
  pszDest = 0;
  memset_0(v8, 0, 0x206uLL);
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 21, 0)
    || (PathCombineW(&pszDest, pszPath, a3[1]), (unsigned int)PathFileExistsAndAttributesW(&pszDest, 0LL)) )
  {
    if ( pszDest )
      goto LABEL_12;
  }
  else
  {
    pszDest = 0;
  }
  if ( !SHGetSpecialFolderPathW(0LL, pszPath, 45, 0)
    || (PathCombineW(&pszDest, pszPath, a3[1]), (unsigned int)PathFileExistsAndAttributesW(&pszDest, 0LL)) )
  {
    if ( pszDest )
      goto LABEL_12;
  }
  else
  {
    pszDest = 0;
  }
  if ( !GetWindowsDirectoryW(pszPath, 0x104u) )
    return 1LL;
  PathAppendW(pszPath, L"ShellNew");
  PathCombineW(&pszDest, pszPath, a3[1]);
LABEL_12:
  LOBYTE(v5) = (int)StgCopyFileToStream(&pszDest, a2) < 0;
  return v5;
}
