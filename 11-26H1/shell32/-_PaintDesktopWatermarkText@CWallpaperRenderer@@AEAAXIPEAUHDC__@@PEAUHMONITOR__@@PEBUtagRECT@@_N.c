/*
 * XREFs of ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800F9C68
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z @ 0x1800F99E0 (-PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@P.c)
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180501B10 (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180020800 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ @ 0x1800FA0BC (-s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ.c)
 *     SHExtTextOutW @ 0x180142200 (SHExtTextOutW.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z @ 0x1804D8D78 (-s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z.c)
 */

void __fastcall CWallpaperRenderer::_PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        unsigned int a2,
        HDC a3,
        HMONITOR a4,
        const struct tagRECT *a5,
        char a6)
{
  __int64 v7; // rdi
  int DpiForMonitor; // eax
  UINT dpi; // r14d
  HFONT v11; // rdi
  unsigned int v12; // edx
  void *v13; // rcx
  HGDIOBJ v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // r14d
  COLORREF v18; // r15d
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  UINT v24; // [rsp+40h] [rbp-C0h] BYREF
  tagSIZE psizl; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v26[4]; // [rsp+50h] [rbp-B0h] BYREF
  int pvParam; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[20]; // [rsp+64h] [rbp-9Ch] BYREF
  LOGFONTW lf; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Buffer[64]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR String[840]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C8h] [rbp+8C8h]

  v7 = a2;
  v24 = 0;
  v26[0] = 0;
  DpiForMonitor = GetDpiForMonitor(a4, 0LL, &v24, v26);
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x224C,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DpiForMonitor);
  }
  else
  {
    dpi = v24;
    if ( *((_DWORD *)this + 4 * v7 + 84) != v24 )
    {
      pvParam = 504;
      memset_0(v28, 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, dpi) )
      {
        v13 = (void *)*((_QWORD *)this + 2 * v7 + 41);
        if ( v13 )
          DeleteObject(v13);
        *((_QWORD *)this + 2 * v7 + 41) = CreateFontIndirectW(&lf);
        *((_DWORD *)this + 4 * v7 + 84) = v24;
      }
    }
    v11 = (HFONT)*((_QWORD *)this + 2 * v7 + 41);
    if ( GetSystemMetrics(67) )
    {
      CDesktopWatermark::s_GetSafeModeString(String, v12);
      Buffer[0] = 0;
      LoadStringW(g_hinst, 0x8141u, Buffer, 64);
      v14 = 0LL;
      if ( v11 )
        v14 = SelectObject(a3, v11);
      v15 = -1LL;
      psizl = 0LL;
      v16 = -1LL;
      do
        ++v16;
      while ( String[v16] );
      GetTextExtentPoint32W(a3, String, v16, &psizl);
      v17 = SetBkMode(a3, 1);
      v18 = SetTextColor(a3, 0xFFFFFFu);
      v19 = -1LL;
      do
        ++v19;
      while ( String[v19] );
      SHExtTextOutW((_DWORD)a3, (a5->left + a5->right - psizl.cx) / 2, a5->top, 0, 0, (unsigned int)String, v19);
      v20 = -1LL;
      do
        ++v20;
      while ( Buffer[v20] );
      GetTextExtentPoint32W(a3, Buffer, v20, &psizl);
      v21 = -1LL;
      do
        ++v21;
      while ( Buffer[v21] );
      SHExtTextOutW((_DWORD)a3, a5->left, a5->top, 0, 0, (unsigned int)Buffer, v21);
      v22 = -1LL;
      do
        ++v22;
      while ( Buffer[v22] );
      SHExtTextOutW((_DWORD)a3, a5->right - psizl.cx, a5->top, 0, 0, (unsigned int)Buffer, v22);
      v23 = -1LL;
      do
        ++v23;
      while ( Buffer[v23] );
      SHExtTextOutW((_DWORD)a3, a5->right - psizl.cx, a5->bottom - psizl.cy - 1, 0, 0, (unsigned int)Buffer, v23);
      do
        ++v15;
      while ( Buffer[v15] );
      SHExtTextOutW((_DWORD)a3, a5->left, a5->bottom - psizl.cy - 1, 0, 0, (unsigned int)Buffer, v15);
      SetBkMode(a3, v17);
      SetTextColor(a3, v18);
      if ( v14 )
        SelectObject(a3, v14);
    }
    else if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
    {
      CDesktopWatermark::s_DesktopBuildPaint(a3, a5, v11, a6);
    }
  }
}
