/*
 * XREFs of ?_InsertThumbnailVisual@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x1805006A8
 * Callers:
 *     ?_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18050082C (-_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::_InsertThumbnailVisual(
        StartExperienceWallpaperBackground *this,
        const struct tagRECT *a2)
{
  HWND ShellWindow; // rbx
  unsigned int v5; // ebx
  int SystemMetrics; // eax
  int v7; // eax
  LONG bottom; // edx
  LONG top; // ecx
  LONG v10; // ecx
  LONG v11; // edx
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rdx
  int v18[2]; // [rsp+20h] [rbp-29h]
  __int128 v19; // [rsp+40h] [rbp-9h] BYREF
  int v20; // [rsp+50h] [rbp+7h] BYREF
  __int128 v21; // [rsp+54h] [rbp+Bh]
  LONG v22; // [rsp+64h] [rbp+1Bh]
  LONG v23; // [rsp+68h] [rbp+1Fh]
  LONG v24; // [rsp+6Ch] [rbp+23h]
  LONG v25; // [rsp+70h] [rbp+27h]
  int v26; // [rsp+75h] [rbp+2Ch]
  int v27; // [rsp+79h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    memset_0(&v20, 0, 0x2DuLL);
    SystemMetrics = GetSystemMetrics(76);
    v22 = a2->left - SystemMetrics;
    v24 = a2->right - SystemMetrics;
    v7 = GetSystemMetrics(77);
    bottom = a2->bottom;
    top = a2->top;
    *(_QWORD *)&v19 = 0LL;
    v23 = top - v7;
    v10 = bottom;
    v11 = bottom - a2->top;
    DWORD2(v19) = a2->right - a2->left;
    v25 = v10 - v7;
    v12 = *((_QWORD *)this + 4);
    HIDWORD(v19) = v11;
    v13 = v19;
    *(_QWORD *)&v19 = 0LL;
    *(_QWORD *)v18 = v12;
    v14 = *((_QWORD *)this + 3);
    v21 = v13;
    v20 = 27;
    v26 = 1;
    v27 = 1;
    v15 = DwmpCreateSharedThumbnailVisual(v14, ShellWindow, 0LL, &v20, *(_QWORD *)v18, &v19, (char *)this + 16);
    v5 = v15;
    if ( v15 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**((_QWORD **)this + 5) + 128LL))(
              *((_QWORD *)this + 5),
              v19,
              1LL,
              0LL);
      v5 = v15;
      if ( v15 >= 0 )
      {
        v5 = 0;
        goto LABEL_9;
      }
      v16 = 106LL;
    }
    else
    {
      v16 = 103LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      (const char *)(unsigned int)v15);
LABEL_9:
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v19);
    return v5;
  }
  v5 = -2147023496;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x49,
    (__int64)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
    (const char *)0x80070578LL);
  return v5;
}
