/*
 * XREFs of ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x180461518
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180461164 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackupLocationManager::GetBackupPath(
        PCWSTR *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  HRESULT Error; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
  if ( Error >= 0 )
  {
    if ( SHGetPathFromIDListEx(ppidl, pszPath, 0x104u, 2) )
    {
      Error = PathCchAppend(pszPath, 0x104uLL, *this);
      if ( Error >= 0 )
      {
        if ( !PathFileExistsW(pszPath) && !CreateDirectoryW(pszPath, 0LL) )
          Error = ResultFromKnownLastError();
        if ( Error >= 0 )
          Error = SHStrDupW(pszPath, a3);
      }
    }
    else
    {
      Error = -2147024882;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)Error;
}
