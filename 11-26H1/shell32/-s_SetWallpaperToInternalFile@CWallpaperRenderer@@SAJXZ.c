/*
 * XREFs of ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x18021D488
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1800F79EC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18013B7B0 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x18021D2D4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x1800F8110 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800F86C8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18013BAB8 (--0-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18013BB78 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ @ 0x18021CDB8 (-StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ.c)
 *     ??$SetWallpaperHelperResult@AEAJ@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXAEAJ@Z @ 0x18021D604 (--$SetWallpaperHelperResult@AEAJ@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXAE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x1804FEE60 (--1s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 CWallpaperRenderer::s_SetWallpaperToInternalFile(void)
{
  unsigned __int16 *TranscodedImagePath; // rax
  DWORD v1; // edi
  const WCHAR *v2; // rax
  HANDLE FileW; // rbx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v6[80]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v7[42]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  DesktopWallpaperTelemetry::WatchCurrentThread(
    (__int64)v6,
    (__int64)"CWallpaperRenderer::s_SetWallpaperToInternalFile");
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"s_SetWallpaperToInternalFile");
  v7[0] = &DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::`vftable';
  DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::StartActivity((DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile *)v7);
  TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath();
  v1 = CWallpaperRenderer::s_SetWallpaperHelper(TranscodedImagePath, 1u);
  SystemTimeAsFileTime.dwLowDateTime = v1;
  DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::SetWallpaperHelperResult<long &>(v7, &SystemTimeAsFileTime);
  if ( (v1 & 0x80000000) == 0 )
  {
    v2 = CTranscodedImage::s_GetTranscodedImagePath();
    FileW = CreateFileW(v2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A3F,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)v1);
  }
  wil::ActivityBase<DesktopWallpaperProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v7, 0);
  DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile::~s_SetWallpaperToInternalFile((DesktopWallpaperTelemetry::s_SetWallpaperToInternalFile *)v7);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v6);
  return v1;
}
