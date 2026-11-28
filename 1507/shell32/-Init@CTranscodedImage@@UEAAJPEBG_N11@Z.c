/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18012CBC0
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x18006CD90 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804B9624 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x1804B9A08 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     sub_18006A404 @ 0x18006A404 (sub_18006A404.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x18012C9D8 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18012CE94 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x18012CFE0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1801305E8 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180132A98 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??8@YA?B_NAEBU_FILETIME@@0@Z @ 0x1804B73DC (--8@YA-B_NAEBU_FILETIME@@0@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1804B9B14 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804B9DD4 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z @ 0x1804BB408 (-_GetFileStat@CMemoryCachedImage@@IEAAJPEAUIStream@@_NPEAU_FILETIME@@PEAI@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1804BBF20 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804BC054 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x180582BAC (ParseWallpaperFilenameForAppcompat.c)
 */

__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, char *a2, bool a3, char a4)
{
  char v7; // r14
  signed int v9; // edi
  bool v10; // bl
  unsigned int v12; // r9d
  unsigned int v13; // edx
  CMemoryCachedImage *v14; // rcx
  bool v15; // r8
  unsigned int v16; // edi
  LSTATUS v17; // eax
  unsigned int v18; // r9d
  unsigned int v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  struct IStream *v20; // [rsp+50h] [rbp-B8h] BYREF
  struct _FILETIME v21; // [rsp+58h] [rbp-B0h] BYREF
  int pvData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v23; // [rsp+6Ch] [rbp-9Ch]
  __int64 v24; // [rsp+70h] [rbp-98h]
  struct _FILETIME v25; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v26[260]; // [rsp+80h] [rbp-88h] BYREF
  char v27[256]; // [rsp+288h] [rbp+180h] BYREF
  WCHAR pszPath; // [rsp+388h] [rbp+280h] BYREF
  _BYTE v29[526]; // [rsp+38Ah] [rbp+282h] BYREF
  WCHAR v30[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR v31[264]; // [rsp+7A8h] [rbp+6A0h] BYREF

  LOBYTE(v19[0]) = 0;
  v7 = 1;
  v9 = 0;
  memset_0(&pvData, 0, 0x320uLL);
  pszPath = 0;
  memset_0(v29, 0, 0x206uLL);
  StringCchCopyW((char *)&pszPath, 260LL, a2);
  if ( CMemoryCachedImage::IsSameFile(&pszPath, (const unsigned __int16 *)this + 314) )
  {
    if ( PathFileExistsW(&pszPath) )
      v7 = 0;
    else
      v9 = -2147467259;
  }
  if ( PathFileExistsW((LPCWSTR)this + 314) )
  {
    if ( (int)CTranscodedImage::_GetTranscodedImageData((const WCHAR *)this, (BYTE *)&pvData) >= 0
      && CMemoryCachedImage::IsSameFile(&pszPath, v26) )
    {
      LOBYTE(v19[0]) = 1;
      if ( !a4 && !*((_WORD *)this + 20) )
      {
        v7 = 0;
        *(_QWORD *)((char *)this + 1468) = v24;
      }
    }
    v9 = 0;
  }
  if ( v9 >= 0 && v7 )
  {
    if ( (int)ParseWallpaperFilenameForAppcompat(&pszPath, v30) >= 0
      && CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v30, v31, v12) >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
      if ( (int)GetStreamFromParsingName(v31, v13, &v20) >= 0
        && (int)CMemoryCachedImage::_GetFileStat(v14, v20, v15, &v21, &v19[1]) >= 0 )
      {
        v16 = v19[1];
        if ( !a4 && LOBYTE(v19[0]) && (unsigned __int8)operator==(&v25, &v21) && v23 == v16 )
          v7 = 0;
        if ( v7 )
        {
          memset_0(&pvData, 0, 0x320uLL);
          pvData = 115578;
          StringCchCopyW(v27, 128LL, (char *)this + 1212);
          v25 = v21;
          v23 = v16;
          StringCchCopyW((char *)v26, 260LL, (char *)&pszPath);
          StringCchCopyW(v27, 128LL, (char *)this + 1212);
        }
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v20);
    }
    v9 = 0;
  }
  v10 = *((_WORD *)this + 20) != 0;
  if ( v9 < 0 )
    goto LABEL_14;
  if ( v7 )
  {
    sub_18006A404(&pszPath, v23);
    v9 = CTranscodedImage::_TranscodeFile(this, &pszPath, (LPCWSTR)this + 314);
    if ( v9 < 0 )
      goto LABEL_14;
    v24 = *(_QWORD *)((char *)this + 1468);
  }
  if ( !v10 || !v7 )
  {
LABEL_14:
    if ( !a3 )
      goto LABEL_16;
    goto LABEL_15;
  }
  if ( !a3 )
    CMemoryCachedImage::_Clone(this);
LABEL_15:
  CMemoryCachedImage::Reset(this);
LABEL_16:
  if ( v9 < 0 )
    goto LABEL_46;
  v9 = CMemoryCachedImage::Init(this, (const unsigned __int16 *)this + 314, a3, 0, 1);
  if ( v9 < 0 )
    goto LABEL_46;
  if ( v7 )
  {
    v17 = SHRegSetValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", (LPCWSTR)this + 574, 8, 3u, &pvData, 0x320u);
    v9 = v17;
    if ( v17 > 0 )
      v9 = (unsigned __int16)v17 | 0x80070000;
  }
  if ( v9 < 0 )
  {
LABEL_46:
    if ( v10 && !a3 )
      CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 314);
    if ( !*((_WORD *)this + 314) && (!v10 || a3) )
    {
      v9 = ParseWallpaperFilenameForAppcompat(&pszPath, v31);
      if ( v9 >= 0 )
      {
        v9 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v31, v30, v18);
        if ( v9 >= 0 )
          return (unsigned int)CMemoryCachedImage::Init(this, v30, a3, 0, 1);
      }
    }
  }
  return (unsigned int)v9;
}
