/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z @ 0x18024E6CC
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1801C99B0 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180019D64 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A148 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x18006C4C4 (-GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z.c)
 *     ?EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z @ 0x18024E8F4 (-EnsureWicDecodableImageStream@@YAJPEAUIStream@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QEAA_NXZ @ 0x180503EC0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DibWallpaperFix@@@details@wil@@QE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CWallpaperRenderer::s_ValidateImageFile(const unsigned __int16 *a1)
{
  __int64 v2; // rdx
  int StreamFromParsingName; // eax
  int v4; // ebx
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  struct IStream *v12; // [rsp+30h] [rbp-29h] BYREF
  int v13[2]; // [rsp+38h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-19h] BYREF
  struct IStream *v15; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v16[80]; // [rsp+50h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v16, (__int64)"CWallpaperRenderer::s_ValidateImageFile");
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  StreamFromParsingName = GetStreamFromParsingName(a1, v2, &v15);
  v4 = StreamFromParsingName;
  v5 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v6 = 7561LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v5,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName);
    goto LABEL_18;
  }
  ppv = 0LL;
  StreamFromParsingName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            &ppv);
  v4 = StreamFromParsingName;
  v5 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v6 = 7565LL;
    goto LABEL_5;
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DibWallpaperFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DibWallpaperFix>::GetImpl'::`2'::impl) )
  {
    *(_QWORD *)v13 = 0LL;
    v10 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
            ppv,
            v15,
            0LL,
            0LL,
            v13);
    v4 = v10;
    if ( v10 >= 0 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DA9,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v7 = EnsureWicDecodableImageStream(v15, &v12);
  v4 = v7;
  v8 = retaddr;
  if ( v7 >= 0 )
  {
    *(_QWORD *)v13 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           v12,
           0LL,
           0LL,
           v13);
    v4 = v7;
    v8 = retaddr;
    if ( v7 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      goto LABEL_13;
    }
    v9 = 7579LL;
  }
  else
  {
    v9 = 7575LL;
  }
  wil::details::in1diag3::_Log_Hr(
    v8,
    (void *)v9,
    (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
    (const char *)(unsigned int)v7);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
LABEL_17:
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_18:
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DB1,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v16);
  return v4 >= 0;
}
