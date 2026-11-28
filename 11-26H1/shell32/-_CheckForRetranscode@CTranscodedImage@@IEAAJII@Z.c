/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180157380
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z @ 0x180239490 (-GetSize@CTranscodedImage@@UEAAJPEAI0@Z.c)
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804FF9C0 (-CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMA.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z @ 0x1800EA180 (-GetPath@CTranscodedImage@@UEBAJPEAGI@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x180157550 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z @ 0x180235B9C (-_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1804FFA60 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, void *a2, int a3)
{
  unsigned int *v3; // rsi
  unsigned int v5; // edi
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  char v8; // r14
  unsigned int v9; // ebp
  int ImageResources; // eax
  int Path; // eax
  bool v13; // dl
  __int64 v14; // rdx
  unsigned __int16 v15[264]; // [rsp+30h] [rbp-268h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v3 = (unsigned int *)((char *)this + 596);
  v5 = 0;
  if ( *((_BYTE *)this + 1461) && (*v3 != (_DWORD)a2 || *((_DWORD *)this + 150) != a3) )
    goto LABEL_8;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( *((_BYTE *)this + 592) )
  {
    if ( *((_BYTE *)this + 593) )
    {
      v9 = 0;
    }
    else
    {
      ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2);
      v9 = ImageResources;
      if ( ImageResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12E,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)ImageResources);
        goto LABEL_6;
      }
    }
    v6 = *v3;
    v7 = *((_DWORD *)this + 150);
  }
  else
  {
    v9 = -2147418113;
  }
LABEL_6:
  if ( wil::details::in1diag3::Log_IfFailedWithExpected(
         retaddr,
         (void *)0xC99,
         (unsigned int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v9,
         1,
         0x8000FFFF) >= 0
    && (*((_DWORD *)this + 364) > v7 || *((_DWORD *)this + 363) > v6) )
  {
LABEL_8:
    v8 = 1;
  }
  if ( *((_BYTE *)this + 1460) && v8 )
  {
    Path = CTranscodedImage::GetPath(this, v15, 0x104u);
    v5 = Path;
    if ( Path < 0 )
    {
      v14 = 3237LL;
      goto LABEL_24;
    }
    if ( v15[0] )
    {
      Path = CTranscodedImage::DeleteFileW(this, v13);
      v5 = Path;
      if ( Path < 0 )
      {
        v14 = 3240LL;
        goto LABEL_24;
      }
      Path = CTranscodedImage::Init(this, v15, 0, 1);
      v5 = Path;
      if ( Path < 0 )
      {
        v14 = 3242LL;
LABEL_24:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v14,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Path);
      }
    }
  }
  *((_BYTE *)this + 1460) = 0;
  return v5;
}
