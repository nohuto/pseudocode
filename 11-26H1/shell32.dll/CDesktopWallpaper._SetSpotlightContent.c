/*
 * XREFs of ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1RelatedContentData@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBA_NXZ
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     __security_check_cookie
 *     SaveAndEmitDesktopSpotlightIconShown
 *     SaveWallpaperPosition
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopWallpaper::_SetSpotlightContent(
        CFileSource ***this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  CFileSource ***v6; // r14
  __int64 v7; // rcx
  char v8; // r13
  int v9; // eax
  int refreshed; // ebx
  wchar_t *v11; // rbx
  int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rdx
  int v18; // esi
  char **v19; // rbx
  RelatedContentData *v20; // rdi
  char IsEnabled; // al
  CDesktopWallpaper *v22; // rcx
  unsigned __int16 *v23; // rdx
  __int64 v24; // rax
  CDesktopWallpaper *v25; // rbx
  bool IsDefaultSpotlightImageCollection; // al
  CFileSource ***v27; // rcx
  __int64 v28; // rdx
  int MonitorDevicePathCount; // edi
  __int64 v30; // rdx
  char v32; // r15
  unsigned int v33; // r14d
  int v34; // edi
  unsigned __int16 *v35; // r14
  int MonitorDevicePathAt; // esi
  __int64 v37; // rdx
  __int64 v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+30h] [rbp-D0h]
  unsigned int v40[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v41; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v42; // [rsp+90h] [rbp-70h] BYREF
  BYTE *v43; // [rsp+98h] [rbp-68h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  int v46[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h]
  __int64 v48; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v49; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v50; // [rsp+D0h] [rbp-30h]
  RelatedContentData *v51[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-18h]
  struct tagRECT v53; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v54; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v50 = a4;
  v49 = a3;
  v6 = this;
  v41 = (unsigned __int16 *)this;
  v8 = 0;
  if ( !lstrcmpW(a4, L"1") )
  {
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
           (__int64)&v43,
           g_hinst,
           0xCA31u);
    refreshed = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2704LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v9);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v43);
      return (unsigned int)refreshed;
    }
    *(_QWORD *)v40 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
    {
      v11 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
      v12 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
              (__int64)v40);
      if ( v12 < 0 )
      {
        v13 = 2709LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v12);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v40);
        refreshed = v12;
        goto LABEL_28;
      }
    }
    else
    {
      v11 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
      v12 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
              (__int64)v40);
      if ( v12 < 0 )
      {
        v13 = 2714LL;
        goto LABEL_7;
      }
    }
    SaveAndEmitDesktopSpotlightIconShown((char *)v11);
    *(_QWORD *)&v53.left = 0LL;
    *(_QWORD *)&v53.right = 0LL;
    v54 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v53,
            g_hinst,
            0xCA34u);
    refreshed = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2718LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v14);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v53);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v40);
      goto LABEL_28;
    }
    *(_QWORD *)v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v46,
            g_hinst,
            0xCA50u);
    refreshed = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2720LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v15);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v46);
      goto LABEL_12;
    }
    v41 = 0LL;
    v16 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
            (__int64)&v41);
    refreshed = v16;
    if ( v16 < 0 )
    {
      v17 = 2722LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v16);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v41);
      goto LABEL_15;
    }
    v16 = CDesktopWallpaper::SetWallpaper(v6 + 4, 0LL, v41);
    refreshed = v16;
    if ( v16 < 0 )
    {
      v17 = 2723LL;
      goto LABEL_18;
    }
    *(_OWORD *)v51 = 0LL;
    v52 = 0LL;
    LOBYTE(v39) = 0;
    LOBYTE(v38) = 0;
    v18 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)v6,
            v43,
            *(BYTE **)&v53.left,
            *(BYTE **)v40,
            *(unsigned __int16 **)v46,
            v38,
            v39,
            v50,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v51,
            0LL);
    v19 = (char **)v51[0];
    if ( v51[0] )
    {
      v20 = v51[1];
      if ( v51[0] != v51[1] )
      {
        do
        {
          RelatedContentData::~RelatedContentData(v19);
          v19 += 8;
        }
        while ( v19 != (char **)v20 );
        v19 = (char **)v51[0];
      }
      std::_Deallocate<16>(v19, (const struct std::nothrow_t *)((v52 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2724LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v46);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v53);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v40);
      refreshed = v18;
      goto LABEL_28;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v46);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v53);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v43);
    goto LABEL_30;
  }
  if ( !a2 )
  {
    goto LABEL_87;
  }
  v24 = -1LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  if ( !v7 || !a3 )
  {
    goto LABEL_87;
  }
  do
  {
    ++v24;
  }
  while ( a3[v24] );
  if ( !v24 )
  {
LABEL_87:
    DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
    refreshed = -2147024809;
    v28 = 2731LL;
    goto LABEL_88;
  }
  v25 = (CDesktopWallpaper *)(v6 + 4);
  IsDefaultSpotlightImageCollection = CDesktopWallpaper::_IsDefaultSpotlightImageCollection((CDesktopWallpaper *)v7, a2);
  v27 = v6 + 4;
  if ( IsDefaultSpotlightImageCollection )
  {
    refreshed = CDesktopWallpaper::SetWallpaper(v27, 0LL, a2);
    if ( refreshed < 0 )
    {
      v28 = 2737LL;
      goto LABEL_88;
    }
LABEL_78:
    refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot((CDesktopWallpaper *)v6, v50);
    if ( refreshed >= 0 )
    {
LABEL_30:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
      v40[0] = 0;
      v22 = (CDesktopWallpaper *)(v6 + 4);
      if ( IsEnabled )
      {
        if ( (int)CDesktopWallpaper::GetPosition(v22, (enum DESKTOP_WALLPAPER_POSITION *)v40) >= 0 )
        {
          v43 = 0LL;
          v44 = 0LL;
          v45 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (void **)&v43,
                      HKEY_CURRENT_USER,
                      L"Control Panel\\Desktop",
                      L"Wallpaper") >= 0
            && v43
            && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v43)
            && !IsDesktopSpotlightImage(v23) )
          {
            SaveWallpaperPosition(v40[0]);
          }
          if ( v40[0] != 4 )
          {
            CDesktopWallpaper::SetPosition((__int64)(v6 + 4), 4u);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v43);
        }
      }
      else if ( (int)CDesktopWallpaper::GetPosition(v22, (enum DESKTOP_WALLPAPER_POSITION *)v40) >= 0 && v40[0] != 4 )
      {
        CDesktopWallpaper::SetPosition((__int64)(v6 + 4), 4u);
      }
      return 0LL;
    }
    v28 = 2801LL;
LABEL_88:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v28,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  v40[0] = 0;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v27, v40);
  if ( MonitorDevicePathCount < 0 )
  {
    v30 = 2742LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)MonitorDevicePathCount);
    return (unsigned int)MonitorDevicePathCount;
  }
  v32 = 0;
  v33 = 0;
  if ( v40[0] )
  {
    do
    {
      v42 = 0LL;
      MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathAt(v25, v33, &v42);
      if ( MonitorDevicePathCount < 0 )
      {
        v30 = 2748LL;
        goto LABEL_52;
      }
      v53 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v25, (char *)v42, &v53) )
      {
        if ( v53.right - v53.left >= (unsigned int)(v53.bottom - v53.top) )
        {
          v8 = 1;
        }
        else
        {
          v32 = 1;
        }
      }
      ++v33;
    }
    while ( v33 < v40[0] );
    if ( v8 )
    {
      if ( v32 )
      {
        goto LABEL_68;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v25, 0LL, a2);
      if ( refreshed < 0 )
      {
        v28 = 2769LL;
        goto LABEL_88;
      }
    }
    else
    {
      if ( !v32 )
      {
        goto LABEL_68;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v25, 0LL, v49);
      if ( refreshed < 0 )
      {
        v28 = 2774LL;
        goto LABEL_88;
      }
    }
    goto LABEL_77;
  }
LABEL_68:
  MonitorDevicePathCount = CDesktopWallpaper::SetWallpaper((CFileSource ***)v25, 0LL, a2);
  if ( MonitorDevicePathCount < 0 )
  {
    v30 = 2779LL;
    goto LABEL_52;
  }
  v34 = 0;
  if ( !v40[0] )
  {
LABEL_77:
    v6 = (CFileSource ***)v41;
    goto LABEL_78;
  }
  v35 = v49;
  while ( 1 )
  {
    v42 = 0LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v25, v34, &v42);
    if ( MonitorDevicePathAt < 0 )
    {
      break;
    }
    v53 = 0LL;
    if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v25, (char *)v42, &v53)
      && v53.right - v53.left < (unsigned int)(v53.bottom - v53.top) )
    {
      MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper((CFileSource ***)v25, (char *)v42, v35);
      if ( MonitorDevicePathAt < 0 )
      {
        v37 = 2794LL;
        goto LABEL_82;
      }
    }
    if ( ++v34 >= v40[0] )
    {
      goto LABEL_77;
    }
  }
  v37 = 2784LL;
LABEL_82:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v37,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)MonitorDevicePathAt);
  return (unsigned int)MonitorDevicePathAt;
}
