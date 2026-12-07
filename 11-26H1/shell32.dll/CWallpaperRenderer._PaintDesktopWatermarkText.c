/*
 * XREFs of ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 * Callers:
 *     ?PaintDesktopWatermarkText@CWallpaperRenderer@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEAPEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?s_GetSafeModeString@CDesktopWatermark@@CAXPEAGI@Z
 *     ?s_IsTSExcludeDesktopVersionSet@CDesktopWatermark@@CA_NXZ
 *     __security_check_cookie
 *     memset_0
 *     SHExtTextOutW
 */

void __fastcall CWallpaperRenderer::_PaintDesktopWatermarkText(
        CWallpaperRenderer *this,
        unsigned int a2,
        HDC a3,
        __int64 a4,
        const struct tagRECT *a5,
        char a6)
{
  __int64 v7; // rdi
  int DpiForMonitor; // eax
  UINT dpi; // r14d
  HFONT v11; // rdi
  void *v12; // rcx
  HGDIOBJ v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // r8
  int v16; // r14d
  COLORREF v17; // r15d
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+38h] [rbp-C8h]
  __int64 v25; // [rsp+38h] [rbp-C8h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  UINT v28; // [rsp+40h] [rbp-C0h] BYREF
  tagSIZE psizl; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  int pvParam; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v32[20]; // [rsp+64h] [rbp-9Ch] BYREF
  LOGFONTW lf; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Buffer[64]; // [rsp+260h] [rbp+160h] BYREF
  WCHAR String[840]; // [rsp+2E0h] [rbp+1E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+9C8h] [rbp+8C8h]

  v7 = a2;
  v28 = 0;
  v30[0] = 0;
  DpiForMonitor = GetDpiForMonitor(a4, 0LL, (__int64)&v28, (__int64)v30);
  if ( DpiForMonitor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      8780LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DpiForMonitor);
  }
  else
  {
    dpi = v28;
    if ( *((_DWORD *)this + 4 * v7 + 84) != v28 )
    {
      pvParam = 504;
      memset_0(v32, 0, 0x1F4uLL);
      if ( SystemParametersInfoForDpi(0x29u, 0x1F8u, &pvParam, 0, dpi) )
      {
        v12 = (void *)*((_QWORD *)this + 2 * v7 + 41);
        if ( v12 )
        {
          DeleteObject(v12);
        }
        *((_QWORD *)this + 2 * v7 + 41) = CreateFontIndirectW(&lf);
        *((_DWORD *)this + 4 * v7 + 84) = v28;
      }
    }
    v11 = (HFONT)*((_QWORD *)this + 2 * v7 + 41);
    if ( GetSystemMetrics(67) )
    {
      CDesktopWatermark::s_GetSafeModeString(String);
      Buffer[0] = 0;
      LoadStringW(g_hinst, 0x8141u, Buffer, 64);
      v13 = 0LL;
      if ( v11 )
      {
        v13 = SelectObject(a3, v11);
      }
      v14 = -1LL;
      psizl = 0LL;
      v15 = -1LL;
      do
      {
        ++v15;
      }
      while ( String[v15] );
      GetTextExtentPoint32W(a3, String, v15, &psizl);
      v16 = SetBkMode(a3, 1);
      v17 = SetTextColor(a3, 0xFFFFFFu);
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( String[v18] );
      SHExtTextOutW(a3, (a5->left + a5->right - psizl.cx) / 2, a5->top, 0, 0LL, String, v18, v23);
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( Buffer[v19] );
      GetTextExtentPoint32W(a3, Buffer, v19, &psizl);
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( Buffer[v20] );
      SHExtTextOutW(a3, a5->left, a5->top, 0, 0LL, Buffer, v20, v24);
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( Buffer[v21] );
      SHExtTextOutW(a3, a5->right - psizl.cx, a5->top, 0, 0LL, Buffer, v21, v25);
      v22 = -1LL;
      do
      {
        ++v22;
      }
      while ( Buffer[v22] );
      SHExtTextOutW(a3, a5->right - psizl.cx, a5->bottom - psizl.cy - 1, 0, 0LL, Buffer, v22, v26);
      do
      {
        ++v14;
      }
      while ( Buffer[v14] );
      SHExtTextOutW(a3, a5->left, a5->bottom - psizl.cy - 1, 0, 0LL, Buffer, v14, v27);
      SetBkMode(a3, v16);
      SetTextColor(a3, v17);
      if ( v13 )
      {
        SelectObject(a3, v13);
      }
    }
    else if ( !GetSystemMetrics(4096) && !GetSystemMetrics(8193) || !CDesktopWatermark::s_IsTSExcludeDesktopVersionSet() )
    {
      CDesktopWatermark::s_DesktopBuildPaint(a3, a5, v11, a6);
    }
  }
}
