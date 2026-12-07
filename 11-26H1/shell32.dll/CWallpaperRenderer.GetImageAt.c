/*
 * XREFs of ?GetImageAt@CWallpaperRenderer@@QEAAJHPEAGI@Z
 * Callers:
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetImageAt@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@H@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWallpaperRenderer::GetImageAt(CWallpaperRenderer *this, int a2, unsigned __int16 *a3)
{
  HDPA *v6; // rcx
  CTranscodedImage *ImageAt; // rax
  int Path; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  _BYTE v13[80]; // [rsp+20h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::GetImageAt");
  v6 = (HDPA *)*((_QWORD *)this + 2);
  if ( v6 && a2 > 0 )
  {
    ImageAt = CMultimonWallpaperState::GetImageAt(v6, a2 - 1);
    Path = CTranscodedImage::GetPath(ImageAt, a3, 0x104u);
    v9 = Path;
    v10 = retaddr;
    if ( Path < 0 )
    {
      v11 = 7404LL;
LABEL_7:
      wil::details::in1diag3::_Log_Hr(
        v10,
        v11,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)Path);
    }
  }
  else
  {
    Path = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, __int64))(**((_QWORD **)this + 1) + 48LL))(
             *((_QWORD *)this + 1),
             a3,
             260LL);
    v9 = Path;
    v10 = retaddr;
    if ( Path < 0 )
    {
      v11 = 7408LL;
      goto LABEL_7;
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v13);
  return v9;
}
