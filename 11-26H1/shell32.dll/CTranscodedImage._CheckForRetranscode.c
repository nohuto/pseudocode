/*
 * XREFs of ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 * Callers:
 *     ?CreateScaledDIB@CTranscodedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetSize@CTranscodedImage@@UEAAJPEAI0@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 * Callees:
 *     ?_CreateImageResources@CMemoryCachedImage@@IEAAJPEAX@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z
 *     ?GetPath@CTranscodedImage@@UEBAJPEAGI@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     __security_check_cookie
 */

__int64 __fastcall CTranscodedImage::_CheckForRetranscode(CTranscodedImage *this, void *a2, void *a3)
{
  unsigned int *v3; // rsi
  unsigned int v5; // edi
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  char v8; // r14
  unsigned int v9; // ebp
  int ImageResources; // eax
  int Path; // eax
  __int64 v13; // rdx
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-268h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v3 = (unsigned int *)((char *)this + 596);
  v5 = 0;
  if ( *((_BYTE *)this + 1461) && (*v3 != (_DWORD)a2 || *((_DWORD *)this + 150) != (_DWORD)a3) )
  {
    goto LABEL_8;
  }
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
      ImageResources = CMemoryCachedImage::_CreateImageResources(this, a2, a3);
      v9 = ImageResources;
      if ( ImageResources < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          302LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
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
  if ( (int)wil::details::in1diag3::Log_IfFailedWithExpected(
              retaddr,
              3225LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v9,
              1u,
              0x8000FFFF) >= 0
    && (*((_DWORD *)this + 364) > v7 || *((_DWORD *)this + 363) > v6) )
  {
LABEL_8:
    v8 = 1;
  }
  if ( *((_BYTE *)this + 1460) && v8 )
  {
    Path = CTranscodedImage::GetPath(this, v14, 0x104u);
    v5 = Path;
    if ( Path < 0 )
    {
      v13 = 3237LL;
      goto LABEL_24;
    }
    if ( v14[0] )
    {
      Path = CTranscodedImage::DeleteFileW((WCHAR *)this);
      v5 = Path;
      if ( Path < 0 )
      {
        v13 = 3240LL;
        goto LABEL_24;
      }
      Path = CTranscodedImage::Init(this, v14, 0, 1);
      v5 = Path;
      if ( Path < 0 )
      {
        v13 = 3242LL;
LABEL_24:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v13,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)Path);
      }
    }
  }
  *((_BYTE *)this + 1460) = 0;
  return v5;
}
