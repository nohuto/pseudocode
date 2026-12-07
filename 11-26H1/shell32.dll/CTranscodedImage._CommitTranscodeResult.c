/*
 * XREFs of ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 * Callers:
 *     ?OnAsyncTranscodeCompleted@CWallpaperRenderer@@QEAAXAEBV?$shared_ptr@X@std@@@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTranscodedImage::_CommitTranscodeResult(
        CTranscodedImage *this,
        const struct CTranscodedImage::AsyncTranscodeResult *a2,
        size_t *a3)
{
  int v5; // eax
  int v6; // eax
  wchar_t *v8; // rdx
  int v9; // eax
  int v10; // eax
  int v11; // r14d
  int v12; // eax
  signed int v13; // eax
  int DefaultDevice; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  Composition *v17; // [rsp+20h] [rbp-E0h] BYREF
  std::_Ref_count_base *v18; // [rsp+28h] [rbp-D8h]
  std::_Ref_count_base *v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v20[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  **((_BYTE **)this + 269) = 0;
  if ( *((_BYTE *)this + 2688) )
  {
    *((_BYTE *)this + 2688) = 0;
    v5 = StringCchCopyW(v20, 0x104uLL, (unsigned __int16 *)this + 1084);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3955LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v5);
    }
    *((_WORD *)this + 1084) = 0;
    v6 = CTranscodedImage::Init(this, v20, *((_BYTE *)this + 2689), *((_BYTE *)this + 2690));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3959LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v6);
    }
    return 1LL;
  }
  if ( *((_DWORD *)a2 + 465) != *((_DWORD *)this + 536) )
  {
    return 1LL;
  }
  if ( *((_BYTE *)a2 + 1865) )
  {
    CTranscodedImage::v_Reset(this);
  }
  v8 = (wchar_t *)((char *)a2 + 1868);
  if ( *(int *)a2 >= 0 )
  {
    *((_DWORD *)this + 363) = *((_DWORD *)a2 + 462);
    *((_DWORD *)this + 364) = *((_DWORD *)a2 + 463);
    LOBYTE(a3) = *((_BYTE *)a2 + 1864);
    v10 = CMemoryCachedImage::Init(this, v8, a3, 1);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4001LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    }
    memset_0(v20, 0, 0x208uLL);
    v12 = StringCchCopyW(v20, 0x104uLL, (unsigned __int16 *)this + 20);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4008LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v12);
    }
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    if ( *((_BYTE *)a2 + 1867) )
    {
      v13 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::AsyncTranscodeResult *)((char *)a2 + 1044));
      v11 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4014LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v13);
      }
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
    }
    if ( *((float *)a2 + 461) < 200.0 )
    {
      return (unsigned int)v11;
    }
    CDesktopWallpaper::s_GetSharedComposition(&v17);
    if ( !v17 )
    {
LABEL_38:
      if ( v18 )
      {
        std::_Ref_count_base::_Decref(v18);
      }
      return (unsigned int)v11;
    }
    *(_OWORD *)v19 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v17, v19);
    v15 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage(
                        (__int64 **)this,
                        (__int64)v19,
                        (const WCHAR *)a2 + 262,
                        *((float *)a2 + 461));
      v15 = retaddr;
      if ( DefaultDevice >= 0 )
      {
        goto LABEL_36;
      }
      v16 = 4026LL;
    }
    else
    {
      v16 = 4024LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v15,
      v16,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_36:
    if ( v19[1] )
    {
      std::_Ref_count_base::_Decref(v19[1]);
    }
    goto LABEL_38;
  }
  if ( *v8 && (!*((_BYTE *)a2 + 1866) || *((_BYTE *)a2 + 1864)) )
  {
    LOBYTE(a3) = *((_BYTE *)a2 + 1864);
    return CMemoryCachedImage::Init(this, v8, a3, 1);
  }
  else
  {
    if ( *((_BYTE *)a2 + 1866) )
    {
      if ( !*((_BYTE *)a2 + 1864) )
      {
        v9 = CMemoryCachedImage::_SaveFileToDisk(this, (unsigned __int16 *)this + 306, a3);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3990LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v9);
        }
      }
    }
    return *(unsigned int *)a2;
  }
}
