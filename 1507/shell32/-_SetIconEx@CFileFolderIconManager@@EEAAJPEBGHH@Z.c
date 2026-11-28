/*
 * XREFs of ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x180405F80
 * Callers:
 *     <none>
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     SHGetFileInfoW_0 @ 0x1800C0FE0 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHGetSetFolderCustomSettings @ 0x1801E9DF0 (SHGetSetFolderCustomSettings.c)
 *     SHUpdateImageW @ 0x180252DD0 (SHUpdateImageW.c)
 */

__int64 __fastcall CFileFolderIconManager::_SetIconEx(const WCHAR *this, const unsigned __int16 *a2, int a3, int a4)
{
  HRESULT v7; // edi
  UINT v8; // r9d
  int CachedImageIndexW; // ebx
  const WCHAR *FileNameW; // rax
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+30h] [rbp-D0h] BYREF
  SHFILEINFOW psfi; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v14[528]; // [rsp+360h] [rbp+260h] BYREF

  if ( (unsigned int)SHExpandEnvironmentStringsW(a2, v14, 260LL) )
  {
    memset_0(&pfcs.dwMask, 0, 0x64uLL);
    pfcs.dwSize = 104;
    pfcs.pszIconFile = (LPWSTR)v14;
    pfcs.dwMask = 16;
    pfcs.cchIconFile = 260;
    pfcs.iIconIndex = a3;
    v7 = SHGetSetFolderCustomSettings(&pfcs, this + 4, 2u);
    if ( v7 >= 0 && a4 && SHGetFileInfoW_0(this + 4, 0, &psfi, v8, 0x1000u) )
    {
      CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, psfi.iIcon, 0);
      FileNameW = PathFindFileNameW(psfi.szDisplayName);
      SHUpdateImageW(FileNameW, psfi.iIcon, 0, CachedImageIndexW);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
