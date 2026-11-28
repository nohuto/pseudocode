/*
 * XREFs of ?_InsertThumbnailVisual@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FDF4
 * Callers:
 *     ?_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FF30 (-_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWallpaperBackground::_InsertThumbnailVisual(CWallpaperBackground *this, const struct tagRECT *a2)
{
  HWND ShellWindow; // rsi
  signed int Error; // ebx
  int SystemMetrics; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+4Ch] [rbp-34h] BYREF
  LONG v15; // [rsp+5Ch] [rbp-24h]
  LONG v16; // [rsp+60h] [rbp-20h]
  LONG v17; // [rsp+64h] [rbp-1Ch]
  LONG v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Dh] [rbp-13h]
  int v20; // [rsp+71h] [rbp-Fh]

  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    SystemMetrics = GetSystemMetrics(76);
    v15 = a2->left - SystemMetrics;
    v17 = a2->right - SystemMetrics;
    v7 = GetSystemMetrics(77);
    v16 = a2->top - v7;
    v18 = a2->bottom - v7;
    if ( GetClientRect(*((HWND *)this + 4), &Rect) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      v8 = *((_QWORD *)this + 6);
      v12 = 0LL;
      v13 = 27;
      v11 = v8;
      v9 = *((_QWORD *)this + 4);
      v19 = 1;
      v20 = 1;
      Error = DwmpCreateSharedThumbnailVisual(v9, ShellWindow, 0LL, &v13, v11, &v12, (char *)this + 24);
      if ( Error >= 0 )
        Error = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 7) + 128LL))(
                  *((_QWORD *)this + 7),
                  v12,
                  1LL);
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v12);
    }
  }
  else
  {
    return (unsigned int)-2147023496;
  }
  return (unsigned int)Error;
}
