/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050A800 (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1800EAF84 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800EB720 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1801B35BC (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1801E49B4 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180239490 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180239528 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CWallpaperRenderer::SetWallpaperPosition(__int64 a1, unsigned int a2, char a3, _BYTE *a4)
{
  int v8; // eax
  char v9; // bl
  _BYTE *v10; // rsi
  int v11; // eax
  CMultimonWallpaperState *v12; // rcx
  bool v13; // r14
  CTranscodedImage *LastUpdatedImage; // rax
  CTranscodedImage *v15; // r15
  int Path; // eax
  __int64 v17; // r8
  __int64 v18; // r9
  int Size; // eax
  unsigned int v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v23[80]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v24[264]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v23, (__int64)"CWallpaperRenderer::SetWallpaperPosition");
  *a4 = 0;
  v8 = *(_DWORD *)(a1 + 24);
  if ( v8 == a2 )
  {
    v9 = 0;
    goto LABEL_23;
  }
  v9 = 1;
  if ( ((v8 - 1) & 0xFFFFFFFB) == 0 || (v10 = (_BYTE *)(a1 + 48), *(_BYTE *)(a1 + 48)) )
  {
    v10 = (_BYTE *)(a1 + 48);
    if ( ((a2 - 1) & 0xFFFFFFFB) != 0
      && (unsigned int)CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)a1) > 1 )
    {
      *(_BYTE *)(a1 + 49) = 1;
      *a4 = 1;
    }
  }
  *v10 = 0;
  *(_DWORD *)(a1 + 24) = a2;
  v11 = WriteWallpaperStyleToReg(a2);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19F9,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v11);
  v12 = *(CMultimonWallpaperState **)(a1 + 16);
  if ( v12 )
  {
    v13 = ((*(_DWORD *)(a1 + 24) - 1) & 0xFFFFFFFB) == 0;
    LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v12, 0);
    v15 = LastUpdatedImage;
    if ( LastUpdatedImage )
    {
      Path = CTranscodedImage::GetPath(LastUpdatedImage, v24, 0x104u);
      if ( Path >= 0 )
      {
        if ( !v13 )
        {
          v21[0] = 0;
          v22 = 0;
          Size = CTranscodedImage::GetSize(v15, v21, &v22);
          if ( Size < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1A0B,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)(unsigned int)Size);
            goto LABEL_23;
          }
          v21[1] = v22;
          if ( (unsigned int)CMultimonWallpaperState::GetImageOrientation(*(_QWORD *)(a1 + 16), (int *)v21, 1) != 3 )
            goto LABEL_23;
          *v10 = 1;
          v13 = 1;
        }
        if ( a3 )
        {
LABEL_21:
          CMultimonWallpaperState::ResetImages(*(HDPA **)(a1 + 16));
          goto LABEL_23;
        }
        LOBYTE(v18) = 1;
        LOBYTE(v17) = 1;
        (*(void (__fastcall **)(_QWORD, unsigned __int16 *, __int64, __int64))(**(_QWORD **)(a1 + 8) + 24LL))(
          *(_QWORD *)(a1 + 8),
          v24,
          v17,
          v18);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A06,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Path);
      }
    }
    if ( v13 )
      goto LABEL_21;
  }
LABEL_23:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v23);
  return v9;
}
