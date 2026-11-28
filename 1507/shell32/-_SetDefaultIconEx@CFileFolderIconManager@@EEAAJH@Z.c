/*
 * XREFs of ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x180405E90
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

__int64 __fastcall CFileFolderIconManager::_SetDefaultIconEx(const WCHAR *this, int a2)
{
  HRESULT v4; // edi
  UINT v5; // r9d
  int CachedImageIndexW; // ebx
  const WCHAR *FileNameW; // rax
  struct $EC893833BD5056AD53916225206BDC9F pfcs; // [rsp+30h] [rbp-348h] BYREF
  SHFILEINFOW psfi; // [rsp+A0h] [rbp-2D8h] BYREF

  memset_0(&pfcs.dwMask, 0, 0x64uLL);
  pfcs.dwSize = 104;
  pfcs.dwMask = 16;
  v4 = SHGetSetFolderCustomSettings(&pfcs, this + 4, 2u);
  if ( v4 >= 0 && a2 && SHGetFileInfoW_0(this + 4, 0, &psfi, v5, 0x1000u) )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(psfi.szDisplayName, psfi.iIcon, 0);
    FileNameW = PathFindFileNameW(psfi.szDisplayName);
    SHUpdateImageW(FileNameW, psfi.iIcon, 0, CachedImageIndexW);
  }
  return (unsigned int)v4;
}
