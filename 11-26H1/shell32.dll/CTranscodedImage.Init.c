/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ??$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BC@$$CBG@Z
 *     ??$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPEBG@Z
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z
 *     ??$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 *     ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ
 *     __security_check_cookie
 *     memset_0
 *     ParseWallpaperFilenameForAppcompat
 *     PrefetchFile
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, unsigned __int16 *a2, char a3, char a4)
{
  float v4; // xmm2_4
  char v9; // di
  char *v10; // rax
  char v11; // cl
  int v12; // eax
  int v14; // edi
  char v15; // r14
  char v16; // r12
  int v17; // eax
  int TranscodedImageData; // eax
  int PolicyForWallpaper; // eax
  int v20; // edi
  void *v21; // r8
  const wchar_t *v22; // rax
  char IsEnabled; // di
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  int StreamFromParsingName; // r15d
  char v28; // al
  CMemoryCachedImage *v29; // rcx
  __int64 v30; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r8
  int v35; // eax
  __int64 v36; // rcx
  __int16 v37; // r15
  char v38; // al
  bool v39; // r12
  unsigned int v40; // eax
  signed int v41; // eax
  int v42; // eax
  __int64 v43; // r10
  wil::details::in1diag3 *v44; // rcx
  __int64 v45; // rdx
  char *v46; // rax
  char *v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  const unsigned __int16 *v50; // rdx
  int v51; // eax
  int HDRSourceImage; // eax
  const unsigned __int16 *v53; // r8
  int DefaultDevice; // eax
  wil::details::in1diag3 *v55; // rcx
  __int64 v56; // rdx
  int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  size_t *v60; // r8
  unsigned int v61; // eax
  char v62; // [rsp+40h] [rbp-C0h] BYREF
  bool v63; // [rsp+41h] [rbp-BFh]
  bool v64; // [rsp+42h] [rbp-BEh] BYREF
  char v65; // [rsp+43h] [rbp-BDh]
  Composition *v66; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v67; // [rsp+50h] [rbp-B0h]
  float v68; // [rsp+58h] [rbp-A8h] BYREF
  struct IStream *v69[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct tagSTATSTG v70; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v71[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD LowPart; // [rsp+C4h] [rbp-3Ch]
  int v73; // [rsp+C8h] [rbp-38h]
  int v74; // [rsp+CCh] [rbp-34h]
  FILETIME mtime; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v76[260]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v77[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v78[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned __int16 v79[260]; // [rsp+3E4h] [rbp+2E4h] BYREF
  unsigned __int16 v80[130]; // [rsp+5ECh] [rbp+4ECh] BYREF
  WCHAR pszPath[264]; // [rsp+6F0h] [rbp+5F0h] BYREF
  char v82[784]; // [rsp+900h] [rbp+800h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C58h] [rbp+B58h]

  v63 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    v69[0] = 0LL;
    v9 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 337, v69);
    if ( v69[0] )
    {
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)v69);
    }
    if ( !v9 )
    {
      v10 = (char *)*((_QWORD *)this + 269);
      v11 = *v10;
      *v10 = 1;
      if ( v11 )
      {
        v12 = StringCchCopyW((unsigned __int16 *)this + 1084, 0x104uLL, a2);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1247LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
        }
        *((_BYTE *)this + 2689) = a3;
        *((_BYTE *)this + 2690) = a4;
        *((_BYTE *)this + 2688) = 1;
        ++*((_DWORD *)this + 536);
        return 0LL;
      }
      if ( (int)CTranscodedImage::_StartAsyncInit(
                  this,
                  a2,
                  (unsigned __int16 *)this + 306,
                  a3,
                  ++*((_DWORD *)this + 536),
                  *((_WORD *)this + 20) != 0,
                  *((_BYTE *)this + 1460),
                  (unsigned __int16 *)this + 598) >= 0 )
      {
        return 0LL;
      }
      **((_BYTE **)this + 269) = 0;
    }
  }
  v14 = 0;
  v15 = 1;
  v62 = 1;
  v16 = 0;
  v65 = 0;
  memset_0(v71, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  v17 = StringCchCopyW(pszPath, 0x104uLL, a2);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1277LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v17);
  }
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 306) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
      && PathIsUNCW(pszPath)
      || !PathFileExistsW(pszPath) )
    {
      v14 = -2147467259;
    }
    else
    {
      v15 = 0;
      v62 = 0;
    }
  }
  if ( PathFileExistsW((LPCWSTR)this + 306) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            (const WCHAR *)this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v71);
    if ( TranscodedImageData >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(pszPath, v76) )
      {
        v16 = 1;
        PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)v78, 0x104u);
        v20 = PolicyForWallpaper;
        if ( !*((_BYTE *)this + 1460) && !(PolicyForWallpaper | *((unsigned __int16 *)this + 20)) )
        {
          *((_DWORD *)this + 363) = v73;
          *((_DWORD *)this + 364) = v74;
          v15 = 0;
          v62 = 0;
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
          && !v20
          && CMemoryCachedImage::IsRemoteWallpaperPath(pszPath) )
        {
          *((_DWORD *)this + 363) = v73;
          *((_DWORD *)this + 364) = v74;
          *((_BYTE *)this + 1460) = 0;
          v15 = 0;
          v62 = 0;
          v65 = 1;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1317LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    v14 = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v15 )
    {
      v22 = L"DiskMiss_WillStatCheck";
      if ( !v16 )
      {
        v22 = L"NoDiskCache";
      }
    }
    else
    {
      v22 = L"DiskHit_FirstLoad";
    }
    v69[0] = (struct IStream *)v22;
    v64 = v15 == 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool &,unsigned short const *>(
      &v64,
      &v62,
      (__int64 *)v69);
  }
  if ( v14 >= 0 && v15 )
  {
    IsEnabled = 0;
    v24 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v82);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1373LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v24,
                (unsigned __int64)"%ls",
                (const char *)pszPath) < 0 )
    {
      goto LABEL_63;
    }
    v25 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v82, (unsigned __int16 *)v78);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1377LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v25,
                (unsigned __int64)"%ls",
                v82) < 0 )
    {
      goto LABEL_63;
    }
    v69[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v69);
    StreamFromParsingName = GetStreamFromParsingName(v78, v26, v69);
    v28 = 0;
    if ( StreamFromParsingName < 0 && (pszPath[0] || StreamFromParsingName != -2147024809) )
    {
      v28 = 1;
    }
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      1384LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName,
      v28,
      (unsigned __int64)"%ls",
      v78);
    if ( StreamFromParsingName >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
      memset_0(&v70, 0, sizeof(v70));
      FileStat = CMemoryCachedImage::_GetFileStat(v29, v69[0], v30, &v70);
      v32 = retaddr;
      if ( FileStat < 0 )
      {
        v33 = 1393LL;
LABEL_61:
        wil::details::in1diag3::_Log_Hr(
          v32,
          v33,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)FileStat);
        goto LABEL_62;
      }
      if ( *((_BYTE *)this + 1460) || !v16 || mtime != *(_QWORD *)&v70.mtime || v70.cbSize.QuadPart != LowPart )
      {
LABEL_56:
        if ( !v15 )
        {
          goto LABEL_62;
        }
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v71,
          (unsigned __int16 *)this + 598);
        LowPart = v70.cbSize.LowPart;
        mtime = v70.mtime;
        v35 = StringCchCopyW(v76, 0x104uLL, pszPath);
        if ( v35 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1419LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v35);
        }
        FileStat = StringCchCopyW(v77, 0x80uLL, (unsigned __int16 *)this + 598);
        v32 = retaddr;
        if ( FileStat >= 0 )
        {
          goto LABEL_62;
        }
        v33 = 1420LL;
        goto LABEL_61;
      }
      v15 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      {
        v64 = 0;
        v62 = 1;
        DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[18]>(
          &v62,
          (char *)&v64,
          v34);
        goto LABEL_56;
      }
    }
LABEL_62:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v69);
LABEL_63:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
      && v15
      && !IsEnabled
      && PathFileExistsW((LPCWSTR)this + 306)
      && pszPath[0] )
    {
      *((_DWORD *)this + 363) = v73;
      *((_DWORD *)this + 364) = v74;
      v15 = 0;
      DesktopWallpaperTelemetry::WallpaperTranscodeFallbackUsed(v36);
    }
    v14 = 0;
  }
  v37 = *((_WORD *)this + 20);
  v68 = 0.0;
  if ( v14 < 0 )
  {
    goto LABEL_124;
  }
  if ( v15 )
  {
    CTranscodedImage::v_Reset(this);
    PrefetchFile(pszPath, LowPart);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      DesktopWallpaperTelemetry::WallpaperTranscodeEnter<unsigned short (&)[260]>(pszPath);
    }
    v14 = CTranscodedImage::_TranscodeFile(this, pszPath, (const unsigned __int16 *)this + 306, &v68);
    LODWORD(v69[0]) = v14;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
    {
      DesktopWallpaperTelemetry::WallpaperTranscodeDone<long &>((int *)v69);
    }
    v38 = v14 < 0 && (pszPath[0] || v14 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      1468LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14,
      v38,
      (unsigned __int64)"%ls",
      (const char *)pszPath);
    if ( v14 >= 0 )
    {
      v73 = *((_DWORD *)this + 363);
      v74 = *((_DWORD *)this + 364);
      goto LABEL_83;
    }
LABEL_124:
    v39 = v63;
LABEL_125:
    if ( v37 )
    {
      if ( !v39 )
      {
        v57 = CMemoryCachedImage::_SaveFileToDisk(this, (unsigned __int16 *)this + 306, v21);
        if ( v57 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1549LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v57);
        }
      }
    }
    if ( !*((_WORD *)this + 306) && (!v37 || v39) )
    {
      v58 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v78);
      v14 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              1559LL,
              (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v58,
              (unsigned __int64)"%ls",
              (const char *)pszPath);
      if ( v14 >= 0 )
      {
        v59 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v78, (unsigned __int16 *)v82);
        v14 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                1563LL,
                (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v59,
                (unsigned __int64)"%ls",
                v78);
        if ( v14 >= 0 )
        {
          LOBYTE(v60) = v39;
          v61 = CMemoryCachedImage::Init(this, (wchar_t *)v82, v60, 1);
          return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                 retaddr,
                                 1568LL,
                                 (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)v61,
                                 (unsigned __int64)"%ls",
                                 v82);
        }
      }
    }
    return (unsigned int)v14;
  }
LABEL_83:
  v39 = v63;
  LOBYTE(v21) = v63;
  v40 = CMemoryCachedImage::Init(this, (wchar_t *)this + 306, (size_t *)v21, 1);
  v14 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          1478LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v40,
          (unsigned __int64)"%ls",
          (const char *)this + 612);
  if ( v14 >= 0 )
  {
    if ( v15 )
    {
      v41 = CTranscodedImage::_SetTranscodedImageData(
              (const WCHAR *)this,
              (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v71);
      v14 = v41;
      if ( v41 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1483LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v41);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
    && v14 >= 0
    && v65 )
  {
    memset_0(v79, 0, sizeof(v79));
    memset_0(v80, 0, 0x100uLL);
    *(_DWORD *)v78 = *((_DWORD *)this + 152);
    v42 = StringCchCopyW(v79, 0x104uLL, pszPath);
    v43 = 128LL;
    if ( v42 >= 0 )
    {
      v42 = StringCchCopyW(v80, 0x80uLL, (unsigned __int16 *)this + 598);
    }
    v44 = retaddr;
    if ( v42 < 0 )
    {
      v45 = 1498LL;
LABEL_94:
      wil::details::in1diag3::_Log_Hr(
        v44,
        v45,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v42);
      goto LABEL_101;
    }
    v46 = v82;
    v47 = v78;
    v48 = 6LL;
    do
    {
      *(_OWORD *)v46 = *(_OWORD *)v47;
      *((_OWORD *)v46 + 1) = *((_OWORD *)v47 + 1);
      *((_OWORD *)v46 + 2) = *((_OWORD *)v47 + 2);
      *((_OWORD *)v46 + 3) = *((_OWORD *)v47 + 3);
      *((_OWORD *)v46 + 4) = *((_OWORD *)v47 + 4);
      *((_OWORD *)v46 + 5) = *((_OWORD *)v47 + 5);
      *((_OWORD *)v46 + 6) = *((_OWORD *)v47 + 6);
      *((_OWORD *)v46 + 7) = *((_OWORD *)v47 + 7);
      v46 += v43;
      v47 += v43;
      --v48;
    }
    while ( v48 );
    *(_OWORD *)(v46 - 4) = *(_OWORD *)(v47 - 4);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
    if ( !*((_BYTE *)this + 1580) )
    {
      *((_DWORD *)this + 394) = SHTaskPoolGetUniqueContext();
      *((_BYTE *)this + 1580) = 1;
    }
    v42 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8b697f11f38777b09329b6b574197e70_>(
            v49,
            0x102u,
            *((_DWORD *)this + 394),
            v82);
    v44 = retaddr;
    if ( v42 < 0 )
    {
      v45 = 1507LL;
      goto LABEL_94;
    }
  }
LABEL_101:
  if ( v14 < 0 )
  {
    goto LABEL_125;
  }
  if ( v68 < 200.0 )
  {
    return (unsigned int)v14;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::s_GetSharedComposition(&v66);
    if ( !v66 )
    {
LABEL_122:
      if ( v67 )
      {
        std::_Ref_count_base::_Decref(v67);
      }
      return (unsigned int)v14;
    }
    *(_OWORD *)v69 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v66, v69);
    v55 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v69, pszPath, v68);
      v55 = retaddr;
      if ( DefaultDevice >= 0 )
      {
        goto LABEL_120;
      }
      v56 = 1539LL;
    }
    else
    {
      v56 = 1537LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v55,
      v56,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_120:
    if ( v69[1] )
    {
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v69[1]);
    }
    goto LABEL_122;
  }
  if ( !TranscodeCache::HasHDRSidecar((CTranscodedImage *)((char *)this + 612), v50, v4) )
  {
    CDesktopWallpaper::s_GetSharedComposition(&v66);
    if ( v66 )
    {
      *(_OWORD *)v69 = 0LL;
      v51 = Composition::GetDefaultDevice(v66, v69);
      if ( v51 >= 0 )
      {
        HDRSourceImage = CTranscodedImage::CreateHDRSourceImage((__int64 **)this, (__int64)v69, pszPath, v68);
        if ( HDRSourceImage < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1525LL,
            (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)HDRSourceImage);
        }
        TranscodeCache::PopulateHDRSidecars(pszPath, (unsigned __int16 *)this + 306, v53);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1523LL,
          (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v51);
      }
      if ( v69[1] )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v69[1]);
      }
    }
    goto LABEL_122;
  }
  return (unsigned int)v14;
}
