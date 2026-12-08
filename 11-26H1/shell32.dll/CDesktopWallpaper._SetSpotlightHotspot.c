/*
 * XREFs of ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CDesktopWallpaper::_SetSpotlightHotspot(
        __int64 a1,
        BYTE *a2,
        BYTE *a3,
        BYTE *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 *lpString1,
        unsigned __int16 *a9,
        _WORD *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  WCHAR *v21; // r9
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  int v24; // eax
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rdx
  char v28; // bl
  HRESULT v29; // eax
  unsigned __int16 *v31[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v32; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v33[3]; // [rsp+70h] [rbp-90h] BYREF
  LPCVOID *p_dwItem1; // [rsp+88h] [rbp-78h] BYREF
  LPITEMIDLIST ppidl; // [rsp+90h] [rbp-70h] BYREF
  char v36; // [rsp+98h] [rbp-68h]
  HKEY v37; // [rsp+A0h] [rbp-60h] BYREF
  LPCVOID dwItem1; // [rsp+A8h] [rbp-58h] BYREF
  volatile signed __int32 *v39[42]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v32 = a5;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v39,
    (__int64)"SettingSpotlightHotspotActivity");
  v39[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)v39,
    lpString1);
  memset(v33, 0, sizeof(v33));
  v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v33,
          g_hinst,
          0xCA30u);
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = 2861LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_52;
  }
  v21 = (WCHAR *)&pszStart;
  if ( v33[0] )
  {
    v21 = v33[0];
  }
  v18 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0LL,
          (BYTE *)v21);
  v19 = v18;
  if ( v18 < 0 )
  {
    v20 = 2862LL;
    goto LABEL_7;
  }
  v37 = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v37);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0,
          0LL,
          0,
          0x20006u,
          0LL,
          phkResult,
          0LL);
  if ( Key )
  {
    v19 = wil::details::in1diag3::Return_Win32(
            retaddr,
            2866LL,
            (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
            (const char *)Key);
LABEL_10:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v37);
    goto LABEL_52;
  }
  v24 = SHRegSetString(v37, 0LL, 0LL, a2);
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2869LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v24);
    goto LABEL_10;
  }
  v24 = SHRegSetString(v37, 0LL, L"InfoTip", a3);
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2870LL;
    goto LABEL_13;
  }
  v24 = SHRegSetString(v37, L"DefaultIcon", 0LL, a4);
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2871LL;
    goto LABEL_13;
  }
  v24 = SHRegSetDWORD(v37, L"ShellFolder", L"Attributes", 0);
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2875LL;
    goto LABEL_13;
  }
  v24 = SHRegSetDWORD(v37, L"ShellFolder", L"RestrictedAttributes", 4);
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2877LL;
    goto LABEL_13;
  }
  v24 = SHRegSetString(v37, L"shell", 0LL, (BYTE *)L"SpotlightClick,SpotlightNext,SpotlightLike,SpotlightDislike");
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2883LL;
    goto LABEL_13;
  }
  v24 = SHRegSetString(v37, L"shell\\SpotlightClick", L"contentId", (BYTE *)lpString1);
  v19 = v24;
  if ( v24 < 0 )
  {
    v25 = 2884LL;
    goto LABEL_13;
  }
  if ( a9 )
  {
    v24 = SHRegSetString(v37, L"shell\\SpotlightClick", L"itemPath", (BYTE *)a9);
    v19 = v24;
    if ( v24 < 0 )
    {
      v25 = 2887LL;
      goto LABEL_13;
    }
  }
  memset(v31, 0, sizeof(v31));
  if ( lstrcmpW(lpString1, L"1") )
  {
    if ( a10 && *a10 )
    {
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v31,
              a10,
              0xFFFFFFFFFFFFFFFFuLL);
      v19 = v26;
      if ( v26 < 0 )
      {
        v27 = 2900LL;
        goto LABEL_32;
      }
    }
    else
    {
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v31,
              g_hinst,
              0xCA3Au);
      v19 = v26;
      if ( v26 < 0 )
      {
        v27 = 2896LL;
        goto LABEL_32;
      }
    }
  }
  else
  {
    v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v31,
            g_hinst,
            0xCA3Eu);
    v19 = v26;
    if ( v26 < 0 )
    {
      v27 = 2892LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v26);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v31);
      goto LABEL_10;
    }
  }
  v26 = SHRegSetString(v37, L"shell\\SpotlightClick", 0LL, (BYTE *)v31[0]);
  v19 = v26;
  if ( v26 < 0 )
  {
    v27 = 2902LL;
    goto LABEL_32;
  }
  v26 = SHRegSetString(v37, L"shell\\SpotlightClick", L"Action", (BYTE *)L"onClick");
  v19 = v26;
  if ( v26 < 0 )
  {
    v27 = 2903LL;
    goto LABEL_32;
  }
  v26 = SHRegSetString(v37, L"shell\\SpotlightClick", L"EdgeUri", (BYTE *)v32);
  v19 = v26;
  if ( v26 < 0 )
  {
    v27 = 2904LL;
    goto LABEL_32;
  }
  v26 = SHRegSetString(
          v37,
          L"shell\\SpotlightClick\\command",
          L"DelegateExecute",
          (BYTE *)L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
  v19 = v26;
  if ( v26 < 0 )
  {
    v27 = 2905LL;
    goto LABEL_32;
  }
  v28 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::GetImpl'::`2'::impl,
    1u,
    3u);
  dwItem1 = 0LL;
  p_dwItem1 = &dwItem1;
  ppidl = 0LL;
  v36 = 1;
  v29 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  if ( v29 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2980LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v29);
    v28 = 0;
  }
  wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&p_dwItem1);
  if ( v28 )
  {
    SHChangeNotify(2, 0x3000u, dwItem1, 0LL);
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v39,
    0);
  wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&dwItem1,
    0LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v31);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v37);
  v19 = 0;
LABEL_52:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v33);
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity(v39);
  return v19;
}
