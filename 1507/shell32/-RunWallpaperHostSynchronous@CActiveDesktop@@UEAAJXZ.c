/*
 * XREFs of ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804A6090
 * Callers:
 *     <none>
 * Callees:
 *     ??0CWallpaperRenderer@@QEAA@XZ @ 0x180138034 (--0CWallpaperRenderer@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x1804B9240 (-Release@CBasicWallpaperWindow@@UEAAKXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804BBA70 (-_Init@CBasicWallpaperWindow@@AEAAJXZ.c)
 */

__int64 __fastcall CActiveDesktop::RunWallpaperHostSynchronous(CActiveDesktop *this)
{
  HWND *v1; // rax
  HWND *v2; // rbx
  int v3; // edi
  MSG Msg; // [rsp+20h] [rbp-48h] BYREF

  v1 = (HWND *)operator new((DirectUI *)0x388, (const struct std::nothrow_t *)&std::nothrow);
  v2 = v1;
  if ( v1 )
  {
    v1[1] = 0LL;
    *((_DWORD *)v1 + 4) = 1;
    *v1 = (HWND)&CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::CWallpaperRenderer((CWallpaperRenderer *)(v1 + 3));
  }
  else
  {
    v2 = 0LL;
  }
  if ( v2 )
  {
    v3 = CBasicWallpaperWindow::_Init((CBasicWallpaperWindow *)v2);
    if ( v3 >= 0 )
    {
      while ( GetMessageW(&Msg, 0LL, 0, 0) && Msg.message != 22 )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      DestroyWindow(v2[1]);
      CBasicWallpaperWindow::Release((CBasicWallpaperWindow *)v2);
    }
    else
    {
      CBasicWallpaperWindow::Release((CBasicWallpaperWindow *)v2);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
