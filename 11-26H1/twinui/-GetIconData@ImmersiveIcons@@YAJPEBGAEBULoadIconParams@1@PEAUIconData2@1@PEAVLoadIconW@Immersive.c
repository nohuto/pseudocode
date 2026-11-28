/*
 * XREFs of ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037DF10
 * Callers:
 *     ?_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x1803803B8 (-_LoadImmersiveIcon@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAPEAUHBITMAP__@@PEAUIconData2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001A480 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001D8D4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18005CBE4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800918B0 (--1-$ComPtr@UIUriRuntimeClass@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z @ 0x18009E7C0 (-ConvertMsAppXUriToMsResourceUri@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@PEAPEAG@Z.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A3F54 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800C1284 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ImmersiveIcons::GetPackageFullNameForAppsFolderItem @ 0x1800C6670 (ImmersiveIcons--GetPackageFullNameForAppsFolderItem.c)
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z @ 0x1800F29A4 (-GetContrastForParams@ImmersiveIcons@@YA-AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800F2A04 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemLightTheme@@@details@wil@@QEAAX_NW4.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800F8E50 (--$GetAsUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800F9734 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z @ 0x1800FC8F8 (-ConvertFileUriToFilePath@TileUtils@@YAJPEBGPEAPEAG@Z.c)
 *     ??0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z @ 0x1800FF8DC (--0HStringReference@Wrappers@WRL@Microsoft@@QEAA@PEBGI@Z.c)
 *     ??$As@UIResourceCandidate@@@?$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIResourceCandidate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18010179C (--$As@UIResourceCandidate@@@-$ComPtr@UIResourceCandidate2@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x180102EFC (-HasFileUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x180102FA0 (-HasMsAppXUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18011C450 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18012D45C (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017C360 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x180334B60 (-HasMsAppDataUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z @ 0x180334BC0 (-HasMsResourceUriScheme@Common@ShellMRTHelper@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x180336480 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z @ 0x180339848 (-TryFallbackToFilePath@Common@ShellMRTHelper@@YAJPEAUHSTRING__@@00PEAPEAU3@@Z.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY05$$CBG$$QEAJ@Z @ 0x18037C2B8 (--$ImmersiveIcons_FileAccess@PEBGAEAY05$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY06$$CBG$$QEAJ@Z @ 0x18037C34C (--$ImmersiveIcons_FileAccess@PEBGAEAY06$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY08$$CBG$$QEAJ@Z @ 0x18037C3E0 (--$ImmersiveIcons_FileAccess@PEBGAEAY08$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$Q.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0M@$$CBG$$QEAJ@Z @ 0x18037C474 (--$ImmersiveIcons_FileAccess@PEBGAEAY0M@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$.c)
 *     ??$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBGAEAY0N@$$CBG$$QEAJ@Z @ 0x18037C508 (--$ImmersiveIcons_FileAccess@PEBGAEAY0N@$$CBGJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$.c)
 *     ??$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG0AEAPEBG$$QEAH$$QEAJ@Z @ 0x18037C6F8 (--$ImmersiveIcons_MrtResolution@PEBGPEBGAEAPEBGHJ@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAA.c)
 *     ??$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z @ 0x18037C7D0 (--$ImmersiveIcons_ResourceInit@PEBG@LoadIconW@ImmersiveIconsLoggingTelemetry@@QEAAX$$QEAPEBG@Z.c)
 *     ?CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z @ 0x18037D010 (-CensorFilePath@LoggingUtil@@YAPEBGPEBG@Z.c)
 *     ?InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037F1B8 (-InitResourceContextForAllThemes@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@P.c)
 *     ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037F3E0 (-InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18037FE60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60999485@@@details@wil@@QEAA_NXZ @ 0x1803804F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60999485@@@details@wil@@QEAA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ImmersiveIcons::GetIconData(
        WCHAR *this,
        ImmersiveIcons *a2,
        const struct ImmersiveIcons::LoadIconParams *a3,
        struct ImmersiveIcons::IconData2 *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int As; // eax
  __int64 v11; // rdx
  int v12; // eax
  LPCWSTR v13; // r15
  HSTRING v14; // rdx
  HSTRING v15; // rdx
  unsigned __int16 **v16; // r8
  int v17; // eax
  int v18; // r15d
  __int64 v19; // rdx
  const unsigned __int16 *v20; // rdx
  __int64 v21; // r8
  HRESULT v22; // eax
  int PackageFullNameForAppsFolderItem; // eax
  LPVOID v24; // rbx
  __int64 (__fastcall *v25)(LPVOID, LPCWSTR, PCWSTR, _QWORD, LPCWSTR *); // rdi
  int v26; // eax
  const unsigned __int16 *v27; // rdx
  __int64 v28; // r8
  BOOL IsRelativeW; // eax
  const unsigned __int16 *v30; // rdx
  __int64 v31; // r8
  const unsigned __int16 *v32; // rdx
  __int64 v33; // r8
  HRESULT Instance; // eax
  int v35; // eax
  __int64 v36; // rdx
  HSTRING v37; // rbx
  __int64 (__fastcall *v38)(HSTRING, GUID *, _QWORD); // rdi
  int v39; // eax
  __int64 (__fastcall ***v40)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v41)(_QWORD, GUID *, __int64 *); // rdi
  int v42; // eax
  HSTRING v43; // rdx
  HSTRING v44; // rdx
  unsigned __int16 **v45; // r8
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  HSTRING v50; // rbx
  __int64 (__fastcall *v51)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **); // rdi
  int v52; // eax
  __int64 v53; // r8
  int v54; // r12d
  __int64 v55; // rdx
  struct ImmersiveIconsLoggingTelemetry::LoadIconW *v56; // r9
  int inited; // eax
  __int64 v58; // rbx
  int (__fastcall *v59)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v60; // eax
  __int64 *v61; // rcx
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, GUID *, __int64 *); // rdi
  __int64 v64; // rbx
  const WCHAR *v65; // rax
  int v66; // eax
  __int64 v67; // rbx
  int (__fastcall *v68)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)); // rdi
  int v69; // eax
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, GUID *, __int64 *); // rdi
  int v72; // r12d
  int ContrastForParams; // eax
  __int64 v74; // r8
  int v75; // r13d
  int v76; // eax
  __int64 v77; // rbx
  __int64 (__fastcall *v78)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, const WCHAR **); // rdi
  int v79; // eax
  int v80; // eax
  __int64 v81; // rbx
  __int64 (__fastcall *v82)(__int64, GUID *, __int64 *); // rdi
  __int64 v83; // rbx
  __int64 (__fastcall *v84)(__int64, GUID *, __int64 *); // rdi
  const wchar_t *v85; // r12
  __int64 v86; // rbx
  __int64 (__fastcall *v87)(__int64, GUID *, __int64 *); // rdi
  bool v88; // r13
  __int64 v89; // rbx
  __int64 (__fastcall *v90)(__int64, LPCWSTR *); // rdi
  int v91; // eax
  __int64 v92; // rdx
  int v93; // ebx
  const unsigned __int16 *v94; // rdx
  ShellMRTHelper::Common *v95; // rbx
  HSTRING_HEADER *v96; // rax
  ShellMRTHelper::Common *v97; // rcx
  int v98; // eax
  __int64 v99; // rdx
  __int64 v100; // r9
  const WCHAR *StringRawBuffer; // rax
  char *v102; // rax
  const unsigned __int16 *v103; // rdx
  __int64 v104; // r8
  HSTRING v105; // rcx
  HSTRING_HEADER *v106; // rbx
  __int64 v108; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING v109; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v111; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v112; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v113)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  struct ImmersiveIcons::LoadIconParams *v114; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v115; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR sourceString; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v117[2]; // [rsp+78h] [rbp-88h]
  __int64 v118; // [rsp+80h] [rbp-80h]
  LPCWSTR v119; // [rsp+88h] [rbp-78h] BYREF
  __int64 v120; // [rsp+90h] [rbp-70h]
  __int64 v121; // [rsp+98h] [rbp-68h]
  LPCWSTR pszPath; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v123[2]; // [rsp+A8h] [rbp-58h]
  __int64 v124; // [rsp+B0h] [rbp-50h]
  HSTRING__ v125[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v126; // [rsp+D0h] [rbp-30h]
  LPVOID v127; // [rsp+E0h] [rbp-20h] BYREF
  ImmersiveIcons *v128; // [rsp+E8h] [rbp-18h] BYREF
  WCHAR *v129; // [rsp+F0h] [rbp-10h] BYREF
  __int64 (__fastcall ***v130)(_QWORD, GUID *, __int64 *); // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall ***v131)(_QWORD, GUID *, __int64 *); // [rsp+100h] [rbp+0h] BYREF
  void *ppv; // [rsp+108h] [rbp+8h] BYREF
  const WCHAR *v133; // [rsp+110h] [rbp+10h] BYREF
  __int64 v134; // [rsp+118h] [rbp+18h] BYREF
  __int64 v135; // [rsp+120h] [rbp+20h]
  __int64 v136; // [rsp+128h] [rbp+28h]
  __int64 v137; // [rsp+130h] [rbp+30h] BYREF
  __int64 v138; // [rsp+138h] [rbp+38h]
  __int64 v139; // [rsp+140h] [rbp+40h]
  __int64 v140; // [rsp+148h] [rbp+48h] BYREF
  __int64 v141; // [rsp+150h] [rbp+50h]
  __int64 v142; // [rsp+158h] [rbp+58h]
  __int64 v143; // [rsp+160h] [rbp+60h] BYREF
  __int64 v144; // [rsp+168h] [rbp+68h]
  __int64 v145; // [rsp+170h] [rbp+70h]
  const wchar_t *v146; // [rsp+178h] [rbp+78h] BYREF
  const WCHAR *v147; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v148[5]; // [rsp+188h] [rbp+88h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1B0h] [rbp+B0h] BYREF
  HSTRING v150; // [rsp+1C8h] [rbp+C8h]
  HSTRING_HEADER v151; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v128 = a2;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v8 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0x4000u, this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_163;
  }
  v108 = 0LL;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v108);
  As = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &v108,
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))ppv,
         1u,
         (__int64)&unk_18045E2C0,
         4u);
  v9 = As;
  if ( As < 0 )
  {
    v11 = 281LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)As);
LABEL_6:
    Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v108);
    goto LABEL_163;
  }
  LODWORD(v126) = 4;
  *(_OWORD *)&v125[0].unused = PKEY_Tile_Background;
  As = wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
         &v108,
         (__int128 *)&v125[0].unused,
         (ULONG *)a3 + 3);
  v9 = As;
  if ( As < 0 )
  {
    v11 = 283LL;
    goto LABEL_5;
  }
  pszPath = 0LL;
  *(_QWORD *)v123 = 0LL;
  v124 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  *(_QWORD *)v123 = -1LL;
  v124 = -1LL;
  *(_OWORD *)&v125[0].unused = PKEY_Tile_SmallLogoPath;
  LODWORD(v126) = 2;
  v12 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
          &v108,
          (__int128 *)&v125[0].unused,
          (unsigned __int16 **)&pszPath);
  v9 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v12);
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    goto LABEL_6;
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
  v13 = pszPath;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, pszPath, v123[0]);
  v119 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
    && a4 )
  {
    v115 = v13;
    ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_ResourceInit<unsigned short const *>((__int64)a4, &v115);
  }
  if ( ShellMRTHelper::Common::HasFileUriScheme((ShellMRTHelper::Common *)v150, v14) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v119);
    v120 = -1LL;
    v121 = -1LL;
    v17 = TileUtils::ConvertFileUriToFilePath(v13, (unsigned __int16 *)&v119, v16);
    v18 = 0;
    v9 = v17;
    if ( v17 < 0 )
    {
      v19 = 313LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v17);
LABEL_26:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v119);
      v150 = 0LL;
      goto LABEL_11;
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
      && a4 )
    {
      LODWORD(string) = 0;
      v115 = LoggingUtil::CensorFilePath(v119, v20);
      ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[6],long>(
        (__int64)a4,
        &v115,
        v21,
        (int *)&string);
    }
  }
  else
  {
    if ( ShellMRTHelper::Common::HasMsAppDataUriScheme((ShellMRTHelper::Common *)v150, v15) )
    {
      v127 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
      v22 = CoCreateInstance(
              &GUID_a8ca4495_65ab_4333_9ff9_4feb6fbf5169,
              0LL,
              1u,
              &GUID_428bb582_2a87_4ea0_b529_30067cc4a4d7,
              &v127);
      v9 = v22;
      if ( v22 >= 0 )
      {
        sourceString = 0LL;
        *(_QWORD *)v117 = 0LL;
        v118 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        *(_QWORD *)v117 = -1LL;
        v118 = -1LL;
        PackageFullNameForAppsFolderItem = ImmersiveIcons::GetPackageFullNameForAppsFolderItem(
                                             (CallerIdentity *)this,
                                             (__int64)&v108,
                                             &sourceString);
        v9 = PackageFullNameForAppsFolderItem;
        if ( PackageFullNameForAppsFolderItem >= 0 )
        {
          v24 = v127;
          v25 = *(__int64 (__fastcall **)(LPVOID, LPCWSTR, PCWSTR, _QWORD, LPCWSTR *))(*(_QWORD *)v127 + 48LL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v119);
          v120 = -1LL;
          v121 = -1LL;
          v26 = v25(v24, v13, sourceString, 0LL, &v119);
          v18 = 0;
          v9 = v26;
          if ( v26 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x14B,
              (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v26);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
            goto LABEL_26;
          }
          if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
            && a4 )
          {
            LODWORD(string) = 0;
            v115 = LoggingUtil::CensorFilePath(v119, v27);
            ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[12],long>(
              (__int64)a4,
              &v115,
              v28,
              (int *)&string);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
          goto LABEL_41;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x149,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)PackageFullNameForAppsFolderItem);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x146,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v127);
      goto LABEL_26;
    }
    IsRelativeW = PathIsRelativeW(v13);
    v18 = 0;
    if ( !IsRelativeW )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v119,
              (__int64 *)&pszPath);
      v9 = v17;
      if ( v17 < 0 )
      {
        v19 = 345LL;
        goto LABEL_18;
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
        && a4 )
      {
        LODWORD(string) = 0;
        v115 = LoggingUtil::CensorFilePath(v119, v30);
        ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[9],long>(
          (__int64)a4,
          &v115,
          v31,
          (int *)&string);
      }
    }
  }
LABEL_41:
  if ( !v119 || !*v119 )
  {
    v109 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
    Instance = CoCreateInstance(
                 &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
                 0LL,
                 1u,
                 &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
                 (LPVOID *)&v109);
    v9 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16A,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)Instance);
LABEL_51:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
      goto LABEL_26;
    }
    sourceString = 0LL;
    *(_QWORD *)v117 = 0LL;
    v118 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    *(_QWORD *)v117 = -1LL;
    v118 = -1LL;
    v35 = ImmersiveIcons::GetPackageFullNameForAppsFolderItem((CallerIdentity *)this, (__int64)&v108, &sourceString);
    v9 = v35;
    if ( v35 < 0 )
    {
      v36 = 365LL;
LABEL_54:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v35);
LABEL_55:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      goto LABEL_51;
    }
    v35 = (*(__int64 (__fastcall **)(HSTRING, PCWSTR))(*(_QWORD *)v109 + 40LL))(v109, sourceString);
    v9 = v35;
    if ( v35 < 0 )
    {
      v36 = 367LL;
      goto LABEL_54;
    }
    v37 = v109;
    v113 = 0LL;
    v38 = *(__int64 (__fastcall **)(HSTRING, GUID *, _QWORD))(*(_QWORD *)v109 + 56LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v113);
    v39 = v38(v37, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v113);
    v9 = v39;
    if ( v39 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x172,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v39);
LABEL_60:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v113);
      goto LABEL_55;
    }
    v40 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v113;
    v112 = 0LL;
    v41 = **v113;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v112);
    v42 = v41(v40, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v112);
    v9 = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x175,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v42);
LABEL_63:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v112);
      goto LABEL_60;
    }
    memset(v125, 0, sizeof(v125));
    v126 = 0LL;
    if ( ShellMRTHelper::Common::HasMsAppXUriScheme((ShellMRTHelper::Common *)v150, v43) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v125);
      *(_QWORD *)&v125[2].unused = -1LL;
      v126 = -1LL;
      v46 = ShellMRTHelper::Common::ConvertMsAppXUriToMsResourceUri(
              (ShellMRTHelper::Common *)v150,
              (struct Windows::Foundation::IUriRuntimeClass *)v125,
              v45);
      v9 = v46;
      if ( v46 < 0 )
      {
        v47 = 380LL;
LABEL_67:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v47,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v46);
LABEL_68:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v125);
        goto LABEL_63;
      }
    }
    else if ( ShellMRTHelper::Common::HasMsResourceUriScheme((ShellMRTHelper::Common *)v150, v44) )
    {
      v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v125,
              (__int64 *)&pszPath);
      v9 = v46;
      if ( v46 < 0 )
      {
        v47 = 387LL;
        goto LABEL_67;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&pszPath);
      v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v125,
              (__int64)L"Files\\",
              *(_QWORD *)v123 + 7LL);
      v9 = v46;
      if ( v46 < 0 )
      {
        v47 = 394LL;
        goto LABEL_67;
      }
      v46 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              v125,
              (__int64)&pszPath,
              v48,
              v49);
      v9 = v46;
      if ( v46 < 0 )
      {
        v47 = 395LL;
        goto LABEL_67;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(v125);
    }
    v50 = v109;
    v114 = 0LL;
    v51 = *(__int64 (__fastcall **)(HSTRING, GUID *, struct ImmersiveIcons::LoadIconParams **))(*(_QWORD *)v109 + 72LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v114);
    v52 = v51(v50, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v114);
    v9 = v52;
    if ( v52 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x192,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v52);
LABEL_79:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v114);
      goto LABEL_68;
    }
    v111 = 0LL;
    v54 = 0;
    LODWORD(string) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
      1u,
      v53);
    if ( *((_DWORD *)a2 + 11) == 1 && *((_DWORD *)a2 + 10) != 1 && *((_DWORD *)a2 + 9) != 2 )
    {
      inited = ImmersiveIcons::InitResourceContextForLightTheme(a2, v114, a4, v56);
      v9 = inited;
      if ( inited < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1A6,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)inited);
LABEL_85:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v114);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v125);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v112);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v113);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v119);
        v150 = 0LL;
        goto LABEL_11;
      }
      v58 = v112;
      v130 = 0LL;
      v59 = *(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v112 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v130);
      if ( v59(v58, v114, *(_QWORD *)&v125[0].unused, &v130) >= 0 )
      {
        v129 = 0LL;
        v60 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v130, (__int64 *)&v129);
        v9 = v60;
        if ( v60 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1AC,
            (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v60);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
          v61 = (__int64 *)&v130;
LABEL_89:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v61);
LABEL_90:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v114);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v125);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v112);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v113);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
          goto LABEL_26;
        }
        v62 = (__int64)v129;
        v140 = 0LL;
        v141 = 0LL;
        v142 = 0LL;
        v63 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v129 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v140);
        v141 = -1LL;
        v142 = -1LL;
        if ( (int)v63(v62, (GUID *)L"AlternateForm", &v140) >= 0
          && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (__int64)&v140,
               (const WCHAR *)L"lightunplated",
               -1) == 2 )
        {
          v64 = (__int64)v129;
          v18 = 1;
          v54 = 2;
          LODWORD(string) = 2;
          v65 = v111;
          if ( v111 != v129 )
          {
            if ( v129 )
            {
              (*(void (__fastcall **)(WCHAR *))(*(_QWORD *)v129 + 8LL))(v129);
              v65 = v111;
            }
            v115 = v65;
            v111 = (const WCHAR *)v64;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v115);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v140);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v129);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v130);
    }
    if ( v111 )
      goto LABEL_107;
    v66 = ImmersiveIcons::InitResourceContextForAllThemes(a2, v114, a4, v56);
    v9 = v66;
    if ( v66 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BE,
        (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
        (const char *)(unsigned int)v66);
      goto LABEL_90;
    }
    v67 = v112;
    v131 = 0LL;
    v68 = *(int (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v112 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v131);
    if ( v68(v67, v114, *(_QWORD *)&v125[0].unused, &v131) >= 0 )
    {
      v69 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(&v131, (__int64 *)&v111);
      v9 = v69;
      if ( v69 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1C3,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v69);
        v61 = (__int64 *)&v131;
        goto LABEL_89;
      }
      v70 = (__int64)v111;
      v143 = 0LL;
      v144 = 0LL;
      v145 = 0LL;
      v71 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v111 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v143);
      v144 = -1LL;
      v145 = -1LL;
      v72 = v71(v70, (GUID *)L"AlternateForm", &v143);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v143);
      v54 = (v72 >> 31) + 2;
      LODWORD(string) = v54;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v131);
    if ( v111 )
    {
LABEL_107:
      ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)a2, v55);
      v75 = ContrastForParams;
      if ( v54 == 1 && !ContrastForParams )
      {
        v115 = 0LL;
        v76 = (*(__int64 (__fastcall **)(struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)v114 + 112LL))(
                v114,
                *((unsigned __int16 *)v128 + 8));
        if ( v76 >= 0 )
        {
          v77 = v112;
          v78 = *(__int64 (__fastcall **)(__int64, struct ImmersiveIcons::LoadIconParams *, _QWORD, const WCHAR **))(*(_QWORD *)v112 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v115);
          v79 = v78(v77, v114, *(_QWORD *)&v125[0].unused, &v115);
          if ( v79 >= 0 )
          {
            v80 = Microsoft::WRL::ComPtr<IResourceCandidate2>::As<IResourceCandidate>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v115,
                    (__int64 *)&v111);
            v9 = v80;
            if ( v80 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x1D5,
                (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
                (const char *)(unsigned int)v80);
              v61 = (__int64 *)&v115;
              goto LABEL_89;
            }
            v81 = (__int64)v111;
            memset(&v151, 0, sizeof(v151));
            v82 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v111 + 64LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v151);
            *(_QWORD *)&v151.Reserved.Reserved2[8] = -1LL;
            *(_QWORD *)&v151.Reserved.Reserved2[16] = -1LL;
            LODWORD(v81) = v82(v81, (GUID *)L"AlternateForm", (__int64 *)&v151);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v151);
            LODWORD(string) = ((int)v81 >> 31) + 2;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1D3,
              (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
              (const char *)(unsigned int)v79);
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1D2,
            (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
            (const char *)(unsigned int)v76);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v115);
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemLightTheme>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_SystemLightTheme>::GetImpl'::`2'::impl,
        1u,
        v74);
      v83 = (__int64)v111;
      v134 = 0LL;
      v135 = 0LL;
      v136 = 0LL;
      v84 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v111 + 64LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v134);
      v135 = -1LL;
      v136 = -1LL;
      v85 = L"dark";
      if ( (int)v84(v83, (GUID *)L"Theme", &v134) >= 0 )
      {
        if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
               (__int64)&v134,
               (const WCHAR *)L"dark",
               -1) == 2 )
        {
          v18 = 2;
        }
        else if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                    (__int64)&v134,
                    (const WCHAR *)L"light",
                    -1) == 2 )
        {
          v18 = 1;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v134);
      v137 = 0LL;
      v138 = 0LL;
      v139 = 0LL;
      v88 = 0;
      if ( v75 )
      {
        v86 = (__int64)v111;
        v87 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v111 + 64LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v137);
        v138 = -1LL;
        v139 = -1LL;
        if ( (int)v87(v86, (GUID *)L"Contrast", &v137) >= 0 )
          v88 = 1;
      }
      v89 = (__int64)v111;
      v90 = *(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v111 + 32LL);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v119);
      v120 = -1LL;
      v121 = -1LL;
      v91 = v90(v89, &v119);
      v9 = v91;
      if ( v91 < 0 )
      {
        v92 = 495LL;
LABEL_128:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v92,
          (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
          (const char *)(unsigned int)v91);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v137);
        goto LABEL_85;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v119);
      v91 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v119);
      v9 = v91;
      if ( v91 < 0 )
      {
        v92 = 499LL;
        goto LABEL_128;
      }
      v93 = (int)string;
      *(_DWORD *)a3 = (_DWORD)string;
      *((_DWORD *)a3 + 1) = v18;
      *((_BYTE *)a3 + 8) = v88;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
        && a4 )
      {
        if ( v18 != 2 )
        {
          v85 = L"light";
          if ( v18 != 1 )
            v85 = L"unknown";
        }
        LODWORD(string) = 0;
        v146 = v85;
        LODWORD(v128) = v93;
        v147 = LoggingUtil::CensorFilePath(v119, v94);
        v133 = *(const WCHAR **)&v125[0].unused;
        ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_MrtResolution<unsigned short const *,unsigned short const *,unsigned short const * &,int,long>(
          (__int64)a4,
          &v133,
          &v147,
          (const WCHAR **)&v146,
          (unsigned int *)&v128,
          (int *)&string);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v137);
LABEL_150:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v114);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v125);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v112);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v113);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v109);
      goto LABEL_151;
    }
    WindowsDeleteString(0LL);
    v95 = (ShellMRTHelper::Common *)v150;
    string = 0LL;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    v96 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v151, sourceString, v117[0]);
    v98 = ShellMRTHelper::Common::TryFallbackToFilePath(v97, (HSTRING)v96[1].Reserved.Reserved1, v95, &string);
    v9 = v98;
    if ( v98 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( !PathFileExistsW(StringRawBuffer) )
      {
        v9 = -2147024893;
        v99 = 527LL;
        v100 = 2147942403LL;
        goto LABEL_141;
      }
      v102 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v98 = StringCchCopyW((char *)a3 + 16, 260LL, v102);
      v9 = v98;
      if ( v98 >= 0 )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
          && a4 )
        {
          LODWORD(v128) = 0;
          v133 = LoggingUtil::CensorFilePath((LPCWSTR)a3 + 8, v103);
          ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[13],long>(
            (__int64)a4,
            &v133,
            v104,
            (int *)&v128);
        }
        v105 = string;
        *(_QWORD *)a3 = 0LL;
        *((_BYTE *)a3 + 8) = 0;
        WindowsDeleteString(v105);
        goto LABEL_150;
      }
      v99 = 528LL;
    }
    else
    {
      v99 = 526LL;
    }
    v100 = (unsigned int)v98;
LABEL_141:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v99,
      (int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)v100);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v111);
    goto LABEL_79;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ReplaceChars(&v119);
  v17 = StringCchCopyW((char *)a3 + 16, 260LL, (char *)v119);
  v9 = v17;
  if ( v17 < 0 )
  {
    v19 = 551LL;
    goto LABEL_18;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_60999485>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60999485>::GetImpl'::`2'::impl)
    && a4 )
  {
    LODWORD(string) = 0;
    v115 = LoggingUtil::CensorFilePath((LPCWSTR)a3 + 8, v32);
    ImmersiveIconsLoggingTelemetry::LoadIconW::ImmersiveIcons_FileAccess<unsigned short const *,unsigned short const (&)[7],long>(
      (__int64)a4,
      &v115,
      v33,
      (int *)&string);
  }
  *(_QWORD *)a3 = 0LL;
  *((_BYTE *)a3 + 8) = 0;
LABEL_151:
  if ( !*(_DWORD *)a3 )
  {
    sourceString = 0LL;
    *(_QWORD *)v117 = 0LL;
    v118 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    LODWORD(v126) = 19;
    *(_OWORD *)&v125[0].unused = PKEY_AppUserModel_ParentID;
    *(_QWORD *)v117 = -1LL;
    v118 = -1LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                &v108,
                (__int128 *)&v125[0].unused,
                (unsigned __int16 **)&sourceString) >= 0 )
    {
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&sourceString,
             (const WCHAR *)L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge",
             -1) != 2 )
      {
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738>::ReportUsage(
          &`wil::Feature<__WilFeatureTraits_Feature_Servicing_UnplateMicrosoftEdgeTiles_25482738>::GetImpl'::`2'::impl,
          1LL);
        v148[0] = L"Microsoft.MicrosoftEdge.Stable_8wekyb3d8bbwe!App";
        v106 = (HSTRING_HEADER *)v148;
        v148[1] = L"Microsoft.MicrosoftEdge.Beta_8wekyb3d8bbwe!App";
        v148[2] = L"Microsoft.MicrosoftEdge.Dev_8wekyb3d8bbwe!App";
        v148[3] = L"Microsoft.MicrosoftEdge.Canary_8wekyb3d8bbwe!App";
        v148[4] = L"Microsoft.MicrosoftEdge.Internal_8wekyb3d8bbwe!App";
        while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                  (__int64)&sourceString,
                  (const WCHAR *)v106->Reserved.Reserved1,
                  -1) != 2 )
        {
          v106 = (HSTRING_HEADER *)((char *)v106 + 8);
          if ( v106 == &hstringHeader )
            goto LABEL_159;
        }
      }
      *(_DWORD *)a3 = 3;
LABEL_159:
      if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (__int64)&sourceString,
             (const WCHAR *)L"Microsoft.YourPhone_8wekyb3d8bbwe!App",
             -1) == 2 )
        *(_DWORD *)a3 = 3;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v119);
  v150 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>(&v108);
  v9 = 0;
LABEL_163:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return v9;
}
