/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 * Callers:
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z
 * Callees:
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ
 */

__int64 __fastcall CBasicWallpaperWindow::_Init(CBasicWallpaperWindow *this)
{
  HWND v2; // rax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (HWND)SHCreateWorkerWindowW((__int64)CImpWndProc::s_WndProc, 0LL, 134217888LL, 2181038080LL, 0LL, (__int64)this);
  *((_QWORD *)this + 1) = v2;
  if ( v2 )
  {
    CWallpaperRenderer::Initialize((CBasicWallpaperWindow *)((char *)this + 24), v2, 0LL);
    if ( (unsigned int)SetShellWindow(*((_QWORD *)this + 1)) )
    {
      v3 = 0;
      CBasicWallpaperWindow::_Resize((HWND *)this);
      *((_DWORD *)this + 184) = 0;
      EnumDisplayMonitors(0LL, 0LL, CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
      ShowWindow(*((HWND *)this + 1), 5);
      InvalidateRect(*((HWND *)this + 1), 0LL, 1);
    }
    else
    {
      v3 = wil::details::in1diag3::Log_Hr(
             retaddr,
             10217LL,
             (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
             (const char *)0x80004005LL);
      DestroyWindow(*((HWND *)this + 1));
    }
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Log_Hr(
                           retaddr,
                           10223LL,
                           (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                           (const char *)0x8007000ELL);
  }
  return v3;
}
