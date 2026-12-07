/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  int CachePath; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // rdx
  unsigned __int16 v10[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPath);
  if ( CachePath < 0 )
  {
    v5 = -2147467259;
    v9 = 3354LL;
    goto LABEL_13;
  }
  CachePath = PathCchAppend(pszPath, 0x104uLL, L"Transcoded");
  v5 = CachePath;
  if ( CachePath < 0 )
  {
    v9 = 3357LL;
    goto LABEL_13;
  }
  if ( a1 < 0 )
  {
    v6 = StringCchCatW(pszPath, 260LL, L"Wallpaper");
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 3370LL;
      goto LABEL_15;
    }
  }
  else
  {
    CachePath = StringCchPrintfW(v10, 5uLL, L"_%3.3d", (unsigned int)a1);
    v5 = CachePath;
    if ( CachePath < 0 )
    {
      v9 = 3363LL;
      goto LABEL_13;
    }
    v6 = StringCchCatW(pszPath, 260LL, v10);
    v5 = v6;
    if ( v6 < 0 )
    {
      v7 = 3365LL;
LABEL_15:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v7,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6);
    }
  }
  if ( v5 >= 0 )
  {
    CachePath = PathCchCanonicalize(a2, 0x104uLL, pszPath);
    v5 = CachePath;
    if ( CachePath < 0 )
    {
      v9 = 3375LL;
LABEL_13:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)CachePath);
    }
  }
  return (unsigned int)v5;
}
