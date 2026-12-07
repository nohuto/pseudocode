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
  __int64 v8; // r8
  char v9; // r13
  int v10; // eax
  int refreshed; // ebx
  __int64 v12; // r8
  wchar_t *v13; // rbx
  int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  int v21; // esi
  char **v22; // rbx
  RelatedContentData *v23; // rdi
  char IsEnabled; // al
  CDesktopWallpaper *v25; // rcx
  unsigned __int16 *v26; // rdx
  __int64 v27; // rax
  CDesktopWallpaper *v28; // rbx
  bool IsDefaultSpotlightImageCollection; // al
  CFileSource ***v30; // rcx
  __int64 v31; // rdx
  int MonitorDevicePathCount; // edi
  __int64 v33; // rdx
  char v35; // r15
  unsigned int v36; // r14d
  int v37; // edi
  unsigned __int16 *v38; // r14
  int MonitorDevicePathAt; // esi
  __int64 v40; // rdx
  __int64 v41; // [rsp+28h] [rbp-D8h]
  __int64 v42; // [rsp+30h] [rbp-D0h]
  unsigned int v43[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v44; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v45; // [rsp+90h] [rbp-70h] BYREF
  BYTE *v46; // [rsp+98h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A0h] [rbp-60h]
  __int64 v48; // [rsp+A8h] [rbp-58h]
  int v49[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-48h]
  __int64 v51; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v52; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *v53; // [rsp+D0h] [rbp-30h]
  RelatedContentData *v54[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v55; // [rsp+E8h] [rbp-18h]
  struct tagRECT v56; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v57; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v53 = a4;
  v52 = a3;
  v6 = this;
  v44 = (unsigned __int16 *)this;
  v9 = 0;
  if ( !lstrcmpW(a4, L"1") )
  {
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v46,
            g_hinst,
            0xCA31u);
    refreshed = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2704LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v10);
LABEL_28:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
      return (unsigned int)refreshed;
    }
    *(_QWORD *)v43 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
    {
      v13 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
      v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
              (__int64)v43,
              v12);
      if ( v14 < 0 )
      {
        v15 = 2709LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v14);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v43);
        refreshed = v14;
        goto LABEL_28;
      }
    }
    else
    {
      v13 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
      v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
              (__int64)v43,
              v12);
      if ( v14 < 0 )
      {
        v15 = 2714LL;
        goto LABEL_7;
      }
    }
    SaveAndEmitDesktopSpotlightIconShown((char *)v13);
    *(_QWORD *)&v56.left = 0LL;
    *(_QWORD *)&v56.right = 0LL;
    v57 = 0LL;
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v56,
            g_hinst,
            0xCA34u);
    refreshed = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2718LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v16);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v56);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v43);
      goto LABEL_28;
    }
    *(_QWORD *)v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v49,
            g_hinst,
            0xCA50u);
    refreshed = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2720LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v17);
LABEL_15:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v49);
      goto LABEL_12;
    }
    v44 = 0LL;
    v19 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
            (__int64)&v44,
            v18);
    refreshed = v19;
    if ( v19 < 0 )
    {
      v20 = 2722LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v19);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
      goto LABEL_15;
    }
    v19 = CDesktopWallpaper::SetWallpaper(v6 + 4, 0LL, v44);
    refreshed = v19;
    if ( v19 < 0 )
    {
      v20 = 2723LL;
      goto LABEL_18;
    }
    *(_OWORD *)v54 = 0LL;
    v55 = 0LL;
    LOBYTE(v42) = 0;
    LOBYTE(v41) = 0;
    v21 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)v6,
            v46,
            *(BYTE **)&v56.left,
            *(BYTE **)v43,
            *(unsigned __int16 **)v49,
            v41,
            v42,
            v53,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v54,
            0LL);
    v22 = (char **)v54[0];
    if ( v54[0] )
    {
      v23 = v54[1];
      if ( v54[0] != v54[1] )
      {
        do
        {
          RelatedContentData::~RelatedContentData(v22);
          v22 += 8;
        }
        while ( v22 != (char **)v23 );
        v22 = (char **)v54[0];
      }
      std::_Deallocate<16>(v22, (const struct std::nothrow_t *)((v55 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2724LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v21);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v49);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v56);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v43);
      refreshed = v21;
      goto LABEL_28;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v49);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v56);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
    goto LABEL_30;
  }
  if ( !a2 )
  {
    goto LABEL_87;
  }
  v27 = -1LL;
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
    ++v27;
  }
  while ( a3[v27] );
  if ( !v27 )
  {
LABEL_87:
    DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
    refreshed = -2147024809;
    v31 = 2731LL;
    goto LABEL_88;
  }
  v28 = (CDesktopWallpaper *)(v6 + 4);
  IsDefaultSpotlightImageCollection = CDesktopWallpaper::_IsDefaultSpotlightImageCollection(
                                        (CDesktopWallpaper *)v7,
                                        a2,
                                        v8);
  v30 = v6 + 4;
  if ( IsDefaultSpotlightImageCollection )
  {
    refreshed = CDesktopWallpaper::SetWallpaper(v30, 0LL, a2);
    if ( refreshed < 0 )
    {
      v31 = 2737LL;
      goto LABEL_88;
    }
LABEL_78:
    refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot((CDesktopWallpaper *)v6, v53);
    if ( refreshed >= 0 )
    {
LABEL_30:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
      v43[0] = 0;
      v25 = (CDesktopWallpaper *)(v6 + 4);
      if ( IsEnabled )
      {
        if ( (int)CDesktopWallpaper::GetPosition(v25, (enum DESKTOP_WALLPAPER_POSITION *)v43) >= 0 )
        {
          v46 = 0LL;
          v47 = 0LL;
          v48 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (void **)&v46,
                      HKEY_CURRENT_USER,
                      L"Control Panel\\Desktop",
                      L"Wallpaper") >= 0
            && v46
            && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(&v46)
            && !IsDesktopSpotlightImage(v26) )
          {
            SaveWallpaperPosition(v43[0]);
          }
          if ( v43[0] != 4 )
          {
            CDesktopWallpaper::SetPosition((__int64)(v6 + 4), 4u);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
        }
      }
      else if ( (int)CDesktopWallpaper::GetPosition(v25, (enum DESKTOP_WALLPAPER_POSITION *)v43) >= 0 && v43[0] != 4 )
      {
        CDesktopWallpaper::SetPosition((__int64)(v6 + 4), 4u);
      }
      return 0LL;
    }
    v31 = 2801LL;
LABEL_88:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v31,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  v43[0] = 0;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v30, v43);
  if ( MonitorDevicePathCount < 0 )
  {
    v33 = 2742LL;
LABEL_52:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)MonitorDevicePathCount);
    return (unsigned int)MonitorDevicePathCount;
  }
  v35 = 0;
  v36 = 0;
  if ( v43[0] )
  {
    do
    {
      v45 = 0LL;
      MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathAt(v28, v36, &v45);
      if ( MonitorDevicePathCount < 0 )
      {
        v33 = 2748LL;
        goto LABEL_52;
      }
      v56 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v28, (char *)v45, &v56) )
      {
        if ( v56.right - v56.left >= (unsigned int)(v56.bottom - v56.top) )
        {
          v9 = 1;
        }
        else
        {
          v35 = 1;
        }
      }
      ++v36;
    }
    while ( v36 < v43[0] );
    if ( v9 )
    {
      if ( v35 )
      {
        goto LABEL_68;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v28, 0LL, a2);
      if ( refreshed < 0 )
      {
        v31 = 2769LL;
        goto LABEL_88;
      }
    }
    else
    {
      if ( !v35 )
      {
        goto LABEL_68;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v28, 0LL, v52);
      if ( refreshed < 0 )
      {
        v31 = 2774LL;
        goto LABEL_88;
      }
    }
    goto LABEL_77;
  }
LABEL_68:
  MonitorDevicePathCount = CDesktopWallpaper::SetWallpaper((CFileSource ***)v28, 0LL, a2);
  if ( MonitorDevicePathCount < 0 )
  {
    v33 = 2779LL;
    goto LABEL_52;
  }
  v37 = 0;
  if ( !v43[0] )
  {
LABEL_77:
    v6 = (CFileSource ***)v44;
    goto LABEL_78;
  }
  v38 = v52;
  while ( 1 )
  {
    v45 = 0LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v28, v37, &v45);
    if ( MonitorDevicePathAt < 0 )
    {
      break;
    }
    v56 = 0LL;
    if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v28, (char *)v45, &v56)
      && v56.right - v56.left < (unsigned int)(v56.bottom - v56.top) )
    {
      MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper((CFileSource ***)v28, (char *)v45, v38);
      if ( MonitorDevicePathAt < 0 )
      {
        v40 = 2794LL;
        goto LABEL_82;
      }
    }
    if ( ++v37 >= v43[0] )
    {
      goto LABEL_77;
    }
  }
  v40 = 2784LL;
LABEL_82:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v40,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)MonitorDevicePathAt);
  return (unsigned int)MonitorDevicePathAt;
}
