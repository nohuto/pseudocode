/*
 * XREFs of ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC
 * Callers:
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z @ 0x180292944 (-OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV-$shared_ptr@X@std@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x18002BD30 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801D0CC8 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18022091C (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180220A20 (-s_GetSharedComposition@CDesktopWallpaper@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180220A60 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180220FF0 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180240840 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTranscodedImage::_CommitTranscodeResult(
        CTranscodedImage *this,
        const struct CTranscodedImage::AsyncTranscodeResult *a2,
        size_t *a3)
{
  int v5; // eax
  int v6; // eax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // r14d
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  signed int v15; // eax
  int DefaultDevice; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v20; // [rsp+28h] [rbp-D8h]
  std::_Ref_count_base *v21[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v22[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  **((_BYTE **)this + 269) = 0;
  if ( *((_BYTE *)this + 2688) )
  {
    *((_BYTE *)this + 2688) = 0;
    v5 = StringCchCopyW(v22, 0x104uLL, (unsigned __int16 *)this + 1084);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF73,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v5);
    *((_WORD *)this + 1084) = 0;
    v6 = CTranscodedImage::Init(this, v22, *((_BYTE *)this + 2689), *((_BYTE *)this + 2690));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xF77,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6);
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 465) != *((_DWORD *)this + 536) )
    return 1LL;
  if ( *((_BYTE *)a2 + 1865) )
    CTranscodedImage::v_Reset(this);
  v8 = (const unsigned __int16 *)((char *)a2 + 1868);
  if ( *(int *)a2 >= 0 )
  {
    *((_DWORD *)this + 363) = *((_DWORD *)a2 + 462);
    *((_DWORD *)this + 364) = *((_DWORD *)a2 + 463);
    LOBYTE(a3) = *((_BYTE *)a2 + 1864);
    v10 = CMemoryCachedImage::Init((wchar_t *)this, v8, a3, 1);
    v11 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFA1,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    memset_0(v22, 0, 0x208uLL);
    v12 = StringCchCopyW(v22, 0x104uLL, (unsigned __int16 *)this + 20);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFA8,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
    if ( v11 < 0 )
      return (unsigned int)v11;
    if ( *((_BYTE *)a2 + 1867) )
    {
      v15 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::AsyncTranscodeResult *)((char *)a2 + 1044),
              v13,
              v14,
              v19);
      v11 = v15;
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xFAE,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v15);
      if ( v11 < 0 )
        return (unsigned int)v11;
    }
    if ( *((float *)a2 + 461) < 200.0 )
      return (unsigned int)v11;
    CDesktopWallpaper::s_GetSharedComposition(&v19);
    if ( !v19 )
    {
LABEL_38:
      if ( v20 )
        std::_Ref_count_base::_Decref(v20);
      return (unsigned int)v11;
    }
    *(_OWORD *)v21 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v19, v21);
    v17 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage(this);
      v17 = retaddr;
      if ( DefaultDevice >= 0 )
        goto LABEL_36;
      v18 = 4026LL;
    }
    else
    {
      v18 = 4024LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      (void *)v18,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_36:
    if ( v21[1] )
      std::_Ref_count_base::_Decref(v21[1]);
    goto LABEL_38;
  }
  if ( *v8 && (!*((_BYTE *)a2 + 1866) || *((_BYTE *)a2 + 1864)) )
  {
    LOBYTE(a3) = *((_BYTE *)a2 + 1864);
    return CMemoryCachedImage::Init((wchar_t *)this, v8, a3, 1);
  }
  else
  {
    if ( *((_BYTE *)a2 + 1866) )
    {
      if ( !*((_BYTE *)a2 + 1864) )
      {
        v9 = CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 306);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xF96,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v9);
      }
    }
    return *(unsigned int *)a2;
  }
}
