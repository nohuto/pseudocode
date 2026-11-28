/*
 * XREFs of ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980
 * Callers:
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1800EB594 (-UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180157380 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z @ 0x18002BD30 (-Init@CMemoryCachedImage@@UEAAJPEBG_N1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18006C4C4 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ParseWallpaperFilenameForAppcompat @ 0x18008577C (ParseWallpaperFilenameForAppcompat.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z @ 0x180086170 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0PEAM@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800866E0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086754 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x180086BF4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1800EA300 (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800F3358 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ @ 0x1800F3484 (-unconditional_release_ref@-$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800F7FF4 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     PrefetchFile @ 0x18016769C (PrefetchFile.c)
 *     ?IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z @ 0x180186A44 (-IsSameFile@CMemoryCachedImage@@SA_NPEBG0@Z.c)
 *     ?_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z @ 0x1801D0CC8 (-_SetTranscodedImageData@CTranscodedImage@@IEAAJPEBUTRANSCODED_IMAGE_DATA@1@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details@wil@@QEAA_NXZ @ 0x180205DAC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AsyncWallpaperTranscode@@@details.c)
 *     ?Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z @ 0x180216A88 (-Init@TRANSCODED_IMAGE_DATA@CTranscodedImage@@QEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ @ 0x18021E9D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@de.c)
 *     ?GetDefaultDevice@Composition@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@@Z @ 0x18022091C (-GetDefaultDevice@Composition@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@@Z.c)
 *     ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180220A20 (-s_GetSharedComposition@CDesktopWallpaper@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 *     ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180220A60 (-CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z.c)
 *     ?_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180220FF0 (-_SaveFileToDisk@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ @ 0x180240840 (-v_Reset@CTranscodedImage@@UEAAXXZ.c)
 *     ??$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPEBG@Z @ 0x180242F78 (--$WallpaperTranscodeCacheDecision@_NAEA_NPEBG@DesktopWallpaperTelemetry@@SAX$$QEA_NAEA_N$$QEAPE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@details@wil@@QEAA_NXZ @ 0x180244898 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperTranscodeFallback@@@deta.c)
 *     ?_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z @ 0x180277498 (-_GetFileStat@CMemoryCachedImage@@IEBAJPEAUIStream@@_NPEAUtagSTATSTG@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_8b697f11f38777b09329b6b574197e70_@@@Z @ 0x1804FE3B4 (--$QueueTask@V_lambda_8b697f11f38777b09329b6b574197e70_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ??$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0BC@$$CBG@Z @ 0x1804FE640 (--$WallpaperTranscodeCacheDecision@_N_NAEAY0BC@$$CBG@DesktopWallpaperTelemetry@@SAX$$QEA_N0AEAY0.c)
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z @ 0x1804FE730 (--$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z.c)
 *     ??$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z @ 0x1804FE770 (--$WallpaperTranscodeEnter@AEAY0BAE@G@DesktopWallpaperTelemetry@@SAXAEAY0BAE@G@Z.c)
 *     ?IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z @ 0x180501818 (-IsRemoteWallpaperPath@CMemoryCachedImage@@SA_NPEBG@Z.c)
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ @ 0x1805029C8 (-WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z @ 0x180503A5C (-_StartAsyncInit@CTranscodedImage@@IEAAJPEBG0_NK110@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180503D94 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ @ 0x180503DF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61217928@@@details@wil@@QEAA_NXZ.c)
 *     ?HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z @ 0x180514BE8 (-HasHDRSidecar@TranscodeCache@@YA_NPEBGM@Z.c)
 *     ?PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z @ 0x180514C94 (-PopulateHDRSidecars@TranscodeCache@@YAXPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTranscodedImage::Init(CTranscodedImage *this, unsigned __int16 *a2, bool a3, char a4)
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
  size_t *v21; // r8
  const wchar_t *v22; // rax
  char IsEnabled; // di
  unsigned int v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rdx
  int StreamFromParsingName; // r15d
  char v28; // al
  CMemoryCachedImage *v29; // rcx
  bool v30; // r8
  int FileStat; // eax
  wil::details::in1diag3 *v32; // rcx
  __int64 v33; // rdx
  int v34; // eax
  __int16 v35; // r15
  char v36; // al
  bool v37; // r12
  unsigned int v38; // eax
  int v39; // eax
  int v40; // eax
  __int64 v41; // r10
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  char *v44; // rax
  char *v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  const unsigned __int16 *v48; // rdx
  int v49; // eax
  int HDRSourceImage; // eax
  const unsigned __int16 *v51; // r8
  int DefaultDevice; // eax
  wil::details::in1diag3 *v53; // rcx
  __int64 v54; // rdx
  int v55; // eax
  unsigned int v56; // eax
  unsigned int v57; // eax
  size_t *v58; // r8
  unsigned int v59; // eax
  char v60; // [rsp+40h] [rbp-C0h] BYREF
  bool v61; // [rsp+41h] [rbp-BFh]
  bool v62; // [rsp+42h] [rbp-BEh] BYREF
  char v63; // [rsp+43h] [rbp-BDh]
  __int64 v64; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v65; // [rsp+50h] [rbp-B0h]
  float v66; // [rsp+58h] [rbp-A8h] BYREF
  struct IStream *v67[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct tagSTATSTG v68; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v69[4]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD LowPart; // [rsp+C4h] [rbp-3Ch]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  FILETIME mtime; // [rsp+D0h] [rbp-30h]
  unsigned __int16 v74[260]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 v75[128]; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v76[4]; // [rsp+3E0h] [rbp+2E0h] BYREF
  unsigned __int16 v77[260]; // [rsp+3E4h] [rbp+2E4h] BYREF
  unsigned __int16 v78[130]; // [rsp+5ECh] [rbp+4ECh] BYREF
  WCHAR pszPath[264]; // [rsp+6F0h] [rbp+5F0h] BYREF
  char v80[2]; // [rsp+900h] [rbp+800h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C58h] [rbp+B58h]

  v61 = a3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl) )
  {
    v67[0] = 0LL;
    v9 = winrt::Windows::Foundation::operator==((char *)this + 2696, v67);
    if ( v67[0] )
      winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v67);
    if ( !v9 )
    {
      v10 = (char *)*((_QWORD *)this + 269);
      v11 = *v10;
      *v10 = 1;
      if ( v11 )
      {
        v12 = StringCchCopyW((unsigned __int16 *)this + 1084, 0x104uLL, a2);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4DF,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v12);
        *((_BYTE *)this + 2689) = a3;
        *((_BYTE *)this + 2690) = a4;
        *((_BYTE *)this + 2688) = 1;
        ++*((_DWORD *)this + 536);
        return 0LL;
      }
      if ( CTranscodedImage::_StartAsyncInit(
             this,
             a2,
             (const unsigned __int16 *)this + 306,
             a3,
             ++*((_DWORD *)this + 536),
             *((_WORD *)this + 20) != 0,
             *((_BYTE *)this + 1460),
             (const unsigned __int16 *)this + 598) >= 0 )
        return 0LL;
      **((_BYTE **)this + 269) = 0;
    }
  }
  v14 = 0;
  v15 = 1;
  v60 = 1;
  v16 = 0;
  v63 = 0;
  memset_0(v69, 0, 0x320uLL);
  memset_0(pszPath, 0, 0x208uLL);
  v17 = StringCchCopyW(pszPath, 0x104uLL, a2);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4FD,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v17);
  if ( CMemoryCachedImage::IsSameFile(pszPath, (const unsigned __int16 *)this + 306) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AsyncWallpaperTranscode>::GetImpl'::`2'::impl)
      && PathIsUNCW(pszPath)
      || !PathFileExistsW(pszPath) )
    {
      v14 = -2147467259;
    }
    else
    {
      v15 = 0;
      v60 = 0;
    }
  }
  if ( PathFileExistsW((LPCWSTR)this + 306) )
  {
    TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                            (const WCHAR *)this,
                            (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v69);
    if ( TranscodedImageData >= 0 )
    {
      if ( CMemoryCachedImage::IsSameFile(pszPath, v74) )
      {
        v16 = 1;
        PolicyForWallpaper = ReadPolicyForWallpaper((unsigned __int16 *)v76, 0x104u);
        v20 = PolicyForWallpaper;
        if ( !*((_BYTE *)this + 1460) && !(PolicyForWallpaper | *((unsigned __int16 *)this + 20)) )
        {
          *((_DWORD *)this + 363) = v71;
          *((_DWORD *)this + 364) = v72;
          v15 = 0;
          v60 = 0;
        }
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
          && !v20
          && CMemoryCachedImage::IsRemoteWallpaperPath(pszPath) )
        {
          *((_DWORD *)this + 363) = v71;
          *((_DWORD *)this + 364) = v72;
          *((_BYTE *)this + 1460) = 0;
          v15 = 0;
          v60 = 0;
          v63 = 1;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x525,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)TranscodedImageData);
    }
    v14 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    if ( v15 )
    {
      v22 = L"DiskMiss_WillStatCheck";
      if ( !v16 )
        v22 = L"NoDiskCache";
    }
    else
    {
      v22 = L"DiskHit_FirstLoad";
    }
    v67[0] = (struct IStream *)v22;
    v62 = v15 == 0;
    DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool &,unsigned short const *>(&v62, &v60, v67);
  }
  if ( v14 >= 0 && v15 )
  {
    IsEnabled = 0;
    v24 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v80);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x55D,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v24,
                (__int64)"%ls",
                (const char *)pszPath) < 0 )
      goto LABEL_63;
    v25 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v80, (unsigned __int16 *)v76);
    if ( (int)wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x561,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v25,
                (__int64)"%ls",
                v80) < 0 )
      goto LABEL_63;
    v67[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v67);
    StreamFromParsingName = GetStreamFromParsingName((const unsigned __int16 *)v76, v26, v67);
    v28 = 0;
    if ( StreamFromParsingName < 0 && (pszPath[0] || StreamFromParsingName != -2147024809) )
      v28 = 1;
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x568,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName,
      v28,
      (__int64)"%ls",
      v76);
    if ( StreamFromParsingName >= 0 )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl);
      memset_0(&v68, 0, sizeof(v68));
      FileStat = CMemoryCachedImage::_GetFileStat(v29, v67[0], v30, &v68);
      v32 = retaddr;
      if ( FileStat < 0 )
      {
        v33 = 1393LL;
LABEL_61:
        wil::details::in1diag3::_Log_Hr(
          v32,
          (void *)v33,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)FileStat);
        goto LABEL_62;
      }
      if ( *((_BYTE *)this + 1460) || !v16 || mtime != *(_QWORD *)&v68.mtime || v68.cbSize.QuadPart != LowPart )
      {
LABEL_56:
        if ( !v15 )
          goto LABEL_62;
        CTranscodedImage::TRANSCODED_IMAGE_DATA::Init(
          (CTranscodedImage::TRANSCODED_IMAGE_DATA *)v69,
          (const unsigned __int16 *)this + 598);
        LowPart = v68.cbSize.LowPart;
        mtime = v68.mtime;
        v34 = StringCchCopyW(v74, 0x104uLL, pszPath);
        if ( v34 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x58B,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v34);
        FileStat = StringCchCopyW(v75, 0x80uLL, (unsigned __int16 *)this + 598);
        v32 = retaddr;
        if ( FileStat >= 0 )
          goto LABEL_62;
        v33 = 1420LL;
        goto LABEL_61;
      }
      v15 = 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      {
        v62 = 0;
        v60 = 1;
        DesktopWallpaperTelemetry::WallpaperTranscodeCacheDecision<bool,bool,unsigned short const (&)[18]>(&v60, &v62);
        goto LABEL_56;
      }
    }
LABEL_62:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v67);
LABEL_63:
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_WallpaperTranscodeFallback>::GetImpl'::`2'::impl)
      && v15
      && !IsEnabled
      && PathFileExistsW((LPCWSTR)this + 306)
      && pszPath[0] )
    {
      *((_DWORD *)this + 363) = v71;
      *((_DWORD *)this + 364) = v72;
      v15 = 0;
      DesktopWallpaperTelemetry::WallpaperTranscodeFallbackUsed();
    }
    v14 = 0;
  }
  v35 = *((_WORD *)this + 20);
  v66 = 0.0;
  if ( v14 < 0 )
    goto LABEL_124;
  if ( v15 )
  {
    CTranscodedImage::v_Reset(this);
    PrefetchFile(pszPath, LowPart);
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperTranscodeEnter<unsigned short (&)[260]>(pszPath);
    v14 = CTranscodedImage::_TranscodeFile(this, (char *)pszPath, (char *)this + 612, &v66);
    LODWORD(v67[0]) = v14;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
      DesktopWallpaperTelemetry::WallpaperTranscodeDone<long &>(v67);
    v36 = v14 < 0 && (pszPath[0] || v14 != -2147024809);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x5BC,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v14,
      v36,
      (__int64)"%ls",
      (const char *)pszPath);
    if ( v14 >= 0 )
    {
      v71 = *((_DWORD *)this + 363);
      v72 = *((_DWORD *)this + 364);
      goto LABEL_83;
    }
LABEL_124:
    v37 = v61;
LABEL_125:
    if ( v35 )
    {
      if ( !v37 )
      {
        v55 = CMemoryCachedImage::_SaveFileToDisk(this, (const unsigned __int16 *)this + 306);
        if ( v55 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x60D,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)v55);
      }
    }
    if ( !*((_WORD *)this + 306) && (!v35 || v37) )
    {
      v56 = ParseWallpaperFilenameForAppcompat(pszPath, (unsigned __int16 *)v76);
      v14 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x617,
              (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
              (const char *)v56,
              (__int64)"%ls",
              (const char *)pszPath);
      if ( v14 >= 0 )
      {
        v57 = CTranscodedImage::_CheckSystemWallpaperForBestMatch(this, (WCHAR *)v76, (unsigned __int16 *)v80);
        v14 = wil::details::in1diag3::Log_IfFailedMsg(
                retaddr,
                (void *)0x61B,
                (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                (const char *)v57,
                (__int64)"%ls",
                v76);
        if ( v14 >= 0 )
        {
          LOBYTE(v58) = v37;
          v59 = CMemoryCachedImage::Init((wchar_t *)this, (const unsigned __int16 *)v80, v58, 1);
          return (unsigned int)wil::details::in1diag3::Log_IfFailedMsg(
                                 retaddr,
                                 (void *)0x620,
                                 (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
                                 (const char *)v59,
                                 (__int64)"%ls",
                                 v80);
        }
      }
    }
    return (unsigned int)v14;
  }
LABEL_83:
  v37 = v61;
  LOBYTE(v21) = v61;
  v38 = CMemoryCachedImage::Init((wchar_t *)this, (const unsigned __int16 *)this + 306, v21, 1);
  v14 = wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x5C6,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)v38,
          (__int64)"%ls",
          (const char *)this + 612);
  if ( v14 >= 0 )
  {
    if ( v15 )
    {
      v39 = CTranscodedImage::_SetTranscodedImageData(this, (const struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v69);
      v14 = v39;
      if ( v39 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CB,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v39);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl)
    && v14 >= 0
    && v63 )
  {
    memset_0(v77, 0, sizeof(v77));
    memset_0(v78, 0, 0x100uLL);
    *(_DWORD *)v76 = *((_DWORD *)this + 152);
    v40 = StringCchCopyW(v77, 0x104uLL, pszPath);
    v41 = 128LL;
    if ( v40 >= 0 )
      v40 = StringCchCopyW(v78, 0x80uLL, (unsigned __int16 *)this + 598);
    v42 = retaddr;
    if ( v40 < 0 )
    {
      v43 = 1498LL;
LABEL_94:
      wil::details::in1diag3::_Log_Hr(
        v42,
        (void *)v43,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v40);
      goto LABEL_101;
    }
    v44 = v80;
    v45 = v76;
    v46 = 6LL;
    do
    {
      *(_OWORD *)v44 = *(_OWORD *)v45;
      *((_OWORD *)v44 + 1) = *((_OWORD *)v45 + 1);
      *((_OWORD *)v44 + 2) = *((_OWORD *)v45 + 2);
      *((_OWORD *)v44 + 3) = *((_OWORD *)v45 + 3);
      *((_OWORD *)v44 + 4) = *((_OWORD *)v45 + 4);
      *((_OWORD *)v44 + 5) = *((_OWORD *)v45 + 5);
      *((_OWORD *)v44 + 6) = *((_OWORD *)v45 + 6);
      *((_OWORD *)v44 + 7) = *((_OWORD *)v45 + 7);
      v44 += v41;
      v45 += v41;
      --v46;
    }
    while ( v46 );
    *(_OWORD *)(v44 - 4) = *(_OWORD *)(v45 - 4);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61217928>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61217928>::GetImpl'::`2'::impl);
    if ( !*((_BYTE *)this + 1580) )
    {
      *((_DWORD *)this + 394) = SHTaskPoolGetUniqueContext();
      *((_BYTE *)this + 1580) = 1;
    }
    v40 = Windows::Internal::ComTaskPool::QueueTask<_lambda_8b697f11f38777b09329b6b574197e70_>(
            v47,
            258LL,
            *((unsigned int *)this + 394),
            v80);
    v42 = retaddr;
    if ( v40 < 0 )
    {
      v43 = 1507LL;
      goto LABEL_94;
    }
  }
LABEL_101:
  if ( v14 < 0 )
    goto LABEL_125;
  if ( v66 < 200.0 )
    return (unsigned int)v14;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl) )
  {
    CDesktopWallpaper::s_GetSharedComposition(&v64);
    if ( !v64 )
    {
LABEL_122:
      if ( v65 )
        std::_Ref_count_base::_Decref(v65);
      return (unsigned int)v14;
    }
    *(_OWORD *)v67 = 0LL;
    DefaultDevice = Composition::GetDefaultDevice(v64, v67);
    v53 = retaddr;
    if ( DefaultDevice >= 0 )
    {
      DefaultDevice = CTranscodedImage::CreateHDRSourceImage(this);
      v53 = retaddr;
      if ( DefaultDevice >= 0 )
        goto LABEL_120;
      v54 = 1539LL;
    }
    else
    {
      v54 = 1537LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v53,
      (void *)v54,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)DefaultDevice);
LABEL_120:
    if ( v67[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v67[1]);
    goto LABEL_122;
  }
  if ( !TranscodeCache::HasHDRSidecar((CTranscodedImage *)((char *)this + 612), v48, v4) )
  {
    CDesktopWallpaper::s_GetSharedComposition(&v64);
    if ( v64 )
    {
      *(_OWORD *)v67 = 0LL;
      v49 = Composition::GetDefaultDevice(v64, v67);
      if ( v49 >= 0 )
      {
        HDRSourceImage = CTranscodedImage::CreateHDRSourceImage(this);
        if ( HDRSourceImage < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5F5,
            (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
            (const char *)(unsigned int)HDRSourceImage);
        TranscodeCache::PopulateHDRSidecars((TranscodeCache *)pszPath, (const unsigned __int16 *)this + 306, v51);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5F3,
          (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
          (const char *)(unsigned int)v49);
      }
      if ( v67[1] )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v67[1]);
    }
    goto LABEL_122;
  }
  return (unsigned int)v14;
}
