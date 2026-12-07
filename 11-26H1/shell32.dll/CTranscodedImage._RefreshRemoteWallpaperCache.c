/*
 * XREFs of ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z
 * Callers:
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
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
  struct IStream *v15; // [rsp+30h] [rbp-D0h] BYREF
  float v16; // [rsp+38h] [rbp-C8h] BYREF
  struct tagSTATSTG v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[4]; // [rsp+90h] [rbp-70h] BYREF
  DWORD LowPart; // [rsp+94h] [rbp-6Ch]
  int v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+9Ch] [rbp-64h]
  FILETIME mtime; // [rsp+A0h] [rbp-60h]
  unsigned __int16 v23[260]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int16 v24[128]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v25[4]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v26; // [rsp+3B4h] [rbp+2B4h]
  int v27; // [rsp+3C0h] [rbp+2C0h]
  int v28; // [rsp+3C4h] [rbp+2C4h]
  unsigned __int16 v29[388]; // [rsp+3C8h] [rbp+2C8h] BYREF
  _BYTE v30[24]; // [rsp+6D0h] [rbp+5D0h] BYREF
  unsigned __int16 v31[388]; // [rsp+6E8h] [rbp+5E8h] BYREF
  WCHAR ExistingFileName[264]; // [rsp+9F0h] [rbp+8F0h] BYREF
  unsigned __int16 v33[264]; // [rsp+C00h] [rbp+B00h] BYREF
  unsigned __int16 v34[264]; // [rsp+E10h] [rbp+D10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+F58h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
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
    memset_0(v33, 0, 0x208uLL);
    memset_0(v34, 0, 0x208uLL);
    memset_0(ExistingFileName, 0, 0x208uLL);
    memset_0(v25, 0, 0x320uLL);
    TranscodedImageData = ParseWallpaperFilenameForAppcompat(a2, v33);
    if ( TranscodedImageData < 0 )
    {
      v4 = 3144LL;
      goto LABEL_4;
    }
    TranscodedImageData = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, v33, v34);
    if ( TranscodedImageData < 0 )
    {
      v4 = 3145LL;
      goto LABEL_4;
    }
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    StreamFromParsingName = GetStreamFromParsingName((char *)v34, v6, &v15);
    TranscodedImageData = StreamFromParsingName;
    if ( StreamFromParsingName < 0 )
    {
      v8 = 3148LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)StreamFromParsingName);
LABEL_43:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      return (unsigned int)TranscodedImageData;
    }
    memset_0(&v17, 0, sizeof(v17));
    StreamFromParsingName = CMemoryCachedImage::_GetFileStat(v9, v15, v10, &v17);
    TranscodedImageData = StreamFromParsingName;
    if ( StreamFromParsingName < 0 )
    {
      v8 = 3151LL;
      goto LABEL_17;
    }
    if ( (int)CTranscodedImage::_GetTranscodedImageData(
                (const WCHAR *)this,
                (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v25) >= 0 )
    {
      if ( !CMemoryCachedImage::IsSameFile(v29, a2) )
      {
        TranscodedImageData = -2147023673;
        goto LABEL_43;
      }
      if ( v28 == v17.mtime.dwHighDateTime && v27 == v17.mtime.dwLowDateTime && v17.cbSize.QuadPart == v26 )
      {
        TranscodedImageData = 1;
        goto LABEL_43;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
    StreamFromParsingName = StringCchPrintfW(ExistingFileName, 0x104uLL, L"%ls.remote_refresh", (char *)this + 612);
    TranscodedImageData = StreamFromParsingName;
    if ( StreamFromParsingName < 0 )
    {
      v8 = 3169LL;
      goto LABEL_17;
    }
    v16 = 0.0;
    TranscodedImageData = CTranscodedImage::_TranscodeFile(this, a2, ExistingFileName, &v16);
    if ( TranscodedImageData >= 0 )
    {
      memset_0(v30, 0, 0x320uLL);
      TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                              (const WCHAR *)this,
                              (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v30);
      if ( TranscodedImageData >= 0 && CMemoryCachedImage::IsSameFile(v31, a2) )
      {
        if ( !MoveFileExW(ExistingFileName, (LPCWSTR)this + 306, 3u) )
        {
          LastError = GetLastError();
          TranscodedImageData = LastError;
          if ( LastError > 0 )
          {
            TranscodedImageData = (unsigned __int16)LastError | 0x80070000;
          }
          goto LABEL_41;
        }
        memset_0(v18, 0, 0x320uLL);
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v18,
          (unsigned __int16 *)this + 598);
        LowPart = v17.cbSize.LowPart;
        mtime = v17.mtime;
        v20 = *((_DWORD *)this + 363);
        v21 = *((_DWORD *)this + 364);
        v12 = StringCchCopyW(v23, 0x104uLL, a2);
        if ( v12 < 0 )
        {
          v13 = 3193LL;
LABEL_35:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v13,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
          TranscodedImageData = v12;
          goto LABEL_43;
        }
        v12 = StringCchCopyW(v24, 0x80uLL, (unsigned __int16 *)this + 598);
        if ( v12 < 0 )
        {
          v13 = 3194LL;
          goto LABEL_35;
        }
        v12 = CTranscodedImage::_SetTranscodedImageData(
                (const WCHAR *)this,
                (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v18);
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
    {
      DeleteFileW(ExistingFileName);
    }
    goto LABEL_43;
  }
  v4 = 3135LL;
LABEL_3:
  TranscodedImageData = -2147024809;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)TranscodedImageData);
  return (unsigned int)TranscodedImageData;
}
