/*
 * XREFs of ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1805035B4
 * Callers:
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x180504098 (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18006C4C4 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18008577C (ParseWallpaperFilenameForAppcompat.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180086BF4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800EA300 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180186A44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801D0CC8 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x180216A88 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z @ 0x180277498 (-_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x180501818 (-IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503D94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 *     _alloca_probe @ 0x1805CB9F0 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTranscodedImage::_RefreshRemoteWallpaperCache(CTranscodedImage *this, WCHAR *a2)
{
  __int64 v4; // rdx
  int TranscodedImageData; // ebx
  __int64 v6; // rdx
  int StreamFromParsingName; // eax
  __int64 v8; // rdx
  CMemoryCachedImage *v9; // rcx
  __int64 v10; // r8
  signed int LastError; // eax
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v17; // [rsp+20h] [rbp-E0h]
  struct IStream *v18; // [rsp+30h] [rbp-D0h] BYREF
  float v19; // [rsp+38h] [rbp-C8h] BYREF
  struct tagSTATSTG v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[4]; // [rsp+90h] [rbp-70h] BYREF
  DWORD LowPart; // [rsp+94h] [rbp-6Ch]
  int v23; // [rsp+98h] [rbp-68h]
  int v24; // [rsp+9Ch] [rbp-64h]
  FILETIME mtime; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v26[260]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v27[128]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v28[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v29; // [rsp+3B4h] [rbp+2B4h]
  int v30; // [rsp+3C0h] [rbp+2C0h]
  int v31; // [rsp+3C4h] [rbp+2C4h]
  unsigned __int16 v32[388]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _BYTE v33[24]; // [rsp+6D0h] [rbp+5D0h] BYREF
  unsigned __int16 v34[388]; // [rsp+6E8h] [rbp+5E8h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+9F0h] [rbp+8F0h] BYREF
  unsigned __int16 v36[264]; // [rsp+C00h] [rbp+B00h] BYREF
  unsigned __int16 v37[264]; // [rsp+E10h] [rbp+D10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+F58h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
  if ( a2 )
  {
    if ( !*a2 )
    {
      v4 = 3136LL;
      goto LABEL_3;
    }
    if ( !CMemoryCachedImage::IsRemoteWallpaperPath(a2) )
    {
      TranscodedImageData = -2147023673;
      v4 = 3137LL;
      goto LABEL_4;
    }
    memset_0(v36, 0, 0x208uLL);
    memset_0(v37, 0, 0x208uLL);
    memset_0(ExistingFileName, 0, 0x208uLL);
    memset_0(v28, 0, 0x320uLL);
    TranscodedImageData = ParseWallpaperFilenameForAppcompat(a2, v36);
    if ( TranscodedImageData < 0 )
    {
      v4 = 3144LL;
      goto LABEL_4;
    }
    TranscodedImageData = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v36, v37);
    if ( TranscodedImageData < 0 )
    {
      v4 = 3145LL;
      goto LABEL_4;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    StreamFromParsingName = GetStreamFromParsingName(v37, v6, &v18);
    TranscodedImageData = StreamFromParsingName;
    if ( StreamFromParsingName < 0 )
    {
      v8 = 3148LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)StreamFromParsingName);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      return (unsigned int)TranscodedImageData;
    }
    memset_0(&v20, 0, sizeof(v20));
    StreamFromParsingName = CMemoryCachedImage::_GetFileStat(v9, v18, v10, &v20);
    TranscodedImageData = StreamFromParsingName;
    if ( StreamFromParsingName < 0 )
    {
      v8 = 3151LL;
      goto LABEL_17;
    }
    if ( (int)CTranscodedImage::_GetTranscodedImageData(
                (const WCHAR *)this,
                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v28) >= 0 )
    {
      if ( !CMemoryCachedImage::IsSameFile(v32, a2) )
      {
        TranscodedImageData = -2147023673;
        goto LABEL_43;
      }
      if ( v31 == v20.mtime.dwHighDateTime && v30 == v20.mtime.dwLowDateTime && v20.cbSize.QuadPart == v29 )
      {
        TranscodedImageData = 1;
        goto LABEL_43;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
    StreamFromParsingName = StringCchPrintfW(ExistingFileName, 0x104uLL, L"%ls.remote_refresh", (char *)this + 612);
    TranscodedImageData = StreamFromParsingName;
    if ( StreamFromParsingName < 0 )
    {
      v8 = 3169LL;
      goto LABEL_17;
    }
    v19 = 0.0;
    TranscodedImageData = CTranscodedImage::_TranscodeFile(this, (char *)a2, (char *)ExistingFileName, &v19);
    if ( TranscodedImageData >= 0 )
    {
      memset_0(v33, 0, 0x320uLL);
      TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                              (const WCHAR *)this,
                              (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v33);
      if ( TranscodedImageData >= 0 && CMemoryCachedImage::IsSameFile(v34, a2) )
      {
        if ( !MoveFileExW(ExistingFileName, (LPCWSTR)this + 306, 3u) )
        {
          LastError = GetLastError();
          TranscodedImageData = LastError;
          if ( LastError > 0 )
            TranscodedImageData = (unsigned __int16)LastError | 0x80070000;
          goto LABEL_41;
        }
        memset_0(v21, 0, 0x320uLL);
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v21,
          (unsigned __int16 *)this + 598);
        LowPart = v20.cbSize.LowPart;
        mtime = v20.mtime;
        v23 = *((_DWORD *)this + 363);
        v24 = *((_DWORD *)this + 364);
        v12 = StringCchCopyW(v26, 0x104uLL, a2);
        if ( v12 < 0 )
        {
          v13 = 3193LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v13,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
          TranscodedImageData = v12;
          goto LABEL_43;
        }
        v12 = StringCchCopyW(v27, 0x80uLL, (unsigned __int16 *)this + 598);
        if ( v12 < 0 )
        {
          v13 = 3194LL;
          goto LABEL_35;
        }
        v12 = CTranscodedImage::_SetTranscodedImageData(
                (const WCHAR *)this,
                (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v21,
                v14,
                v15,
                v17);
        if ( v12 < 0 )
        {
          v13 = 3195LL;
          goto LABEL_35;
        }
      }
      else
      {
        TranscodedImageData = -2147023673;
      }
    }
LABEL_41:
    if ( PathFileExistsW(ExistingFileName) )
      DeleteFileW(ExistingFileName);
    goto LABEL_43;
  }
  v4 = 3135LL;
LABEL_3:
  TranscodedImageData = -2147024809;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)TranscodedImageData);
  return (unsigned int)TranscodedImageData;
}
