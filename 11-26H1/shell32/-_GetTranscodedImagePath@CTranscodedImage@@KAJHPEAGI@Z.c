/*
 * XREFs of ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x1800F7480
 * Callers:
 *     ??0CTranscodedImage@@QEAA@H@Z @ 0x1800E89D4 (--0CTranscodedImage@@QEAA@H@Z.c)
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ @ 0x1800F86C8 (-s_GetTranscodedImagePath@CTranscodedImage@@SAPEAGXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18002B170 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800F776C (-s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CTranscodedImage::_GetTranscodedImagePath(int a1, unsigned __int16 *a2)
{
  HRESULT CachePath; // eax
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // rdx
  unsigned __int16 v10[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPath, (unsigned int)a2);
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
        (void *)v7,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
        (void *)v9,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)CachePath);
    }
  }
  return (unsigned int)v5;
}
