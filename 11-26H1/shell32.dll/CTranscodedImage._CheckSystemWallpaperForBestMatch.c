/*
 * XREFs of ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 * Callers:
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CTranscodedImage::_CheckSystemWallpaperForBestMatch(
        CTranscodedImage *this,
        WCHAR *a2,
        unsigned __int16 *a3)
{
  bool *v5; // rbx
  __int64 v6; // r8
  char IsDefaultSystemImage; // al
  HMONITOR v9; // rax
  unsigned int v10; // ecx
  unsigned int v11; // eax
  const char *v12; // r9
  DWORD FileAttributesW; // eax
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  POINT pt[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v5 = (bool *)this + 1461;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    return CTranscodedImage::s_CheckSystemWallpaperForBestMatch(a2, a3, v6, v5);
  }
  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(a2);
  *v5 = IsDefaultSystemImage;
  if ( !IsDefaultSystemImage )
  {
    goto LABEL_16;
  }
  pt[0] = 0LL;
  v9 = MonitorFromPoint(0LL, 1u);
  if ( !v9 )
  {
    goto LABEL_16;
  }
  *(_OWORD *)&pt[0].x = 0LL;
  GetMonitorRects((__int64)v9, (__int64)pt, 0LL);
  v10 = pt[1].x - pt[0].x;
  if ( pt[1].x == pt[0].x )
  {
    goto LABEL_16;
  }
  v11 = pt[1].y - pt[0].y;
  if ( pt[1].y == pt[0].y || v10 < v11 || v10 > 0x780 || v11 > 0x4B0 )
  {
    goto LABEL_16;
  }
  memset_0(Dst, 0, 0x208uLL);
  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1920x1200.jpg", Dst, 0x104u) )
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x363,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      v12);
    goto LABEL_16;
  }
  FileAttributesW = GetFileAttributesW(Dst);
  if ( FileAttributesW == -1 || (FileAttributesW & 0x10) != 0 )
  {
    goto LABEL_16;
  }
  v14 = StringCchCopyW(a3, 0x104uLL, Dst);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      873LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14);
LABEL_16:
    v16 = StringCchCopyW(a3, 0x104uLL, a2);
    v15 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        884LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  return v15;
}
