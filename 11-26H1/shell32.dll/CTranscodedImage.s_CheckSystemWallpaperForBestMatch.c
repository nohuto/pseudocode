/*
 * XREFs of ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z
 * Callers:
 *     ??R_lambda_daf3796f611d5e93bbd2f904d8fd1877_@@QEAA@XZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?s_TranscodeFile@CTranscodedImage@@KAJPEBG0PEAI1PEAM@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CTranscodedImage::s_CheckSystemWallpaperForBestMatch(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        __int64 a3,
        bool *a4)
{
  char IsDefaultSystemImage; // al
  HMONITOR v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // eax
  const char *v11; // r9
  DWORD FileAttributesW; // eax
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  POINT pt[2]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl);
  IsDefaultSystemImage = ImageFilepathIsDefaultSystemImage(lpString1);
  if ( a4 )
  {
    *a4 = IsDefaultSystemImage;
  }
  if ( IsDefaultSystemImage )
  {
    pt[0] = 0LL;
    v8 = MonitorFromPoint(0LL, 1u);
    if ( v8 )
    {
      *(_OWORD *)&pt[0].x = 0LL;
      GetMonitorRects((__int64)v8, (__int64)pt, 0LL);
      v9 = pt[1].x - pt[0].x;
      if ( pt[1].x != pt[0].x )
      {
        v10 = pt[1].y - pt[0].y;
        if ( pt[1].y != pt[0].y && v9 >= v10 && v9 <= 0x780 && v10 <= 0x4B0 )
        {
          memset_0(Dst, 0, 0x208uLL);
          if ( ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\4k\\wallpaper\\windows\\img0_1920x1200.jpg", Dst, 0x104u) )
          {
            FileAttributesW = GetFileAttributesW(Dst);
            if ( FileAttributesW != -1 && (FileAttributesW & 0x10) == 0 )
            {
              v13 = StringCchCopyW(a2, 0x104uLL, Dst);
              v14 = v13;
              if ( v13 >= 0 )
              {
                return v14;
              }
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                941LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)(unsigned int)v13);
            }
          }
          else
          {
            wil::details::in1diag3::_Log_GetLastError(
              retaddr,
              (void *)0x3A7,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              v11);
          }
        }
      }
    }
  }
  v15 = StringCchCopyW(a2, 0x104uLL, lpString1);
  v14 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      952LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v15);
  }
  return v14;
}
