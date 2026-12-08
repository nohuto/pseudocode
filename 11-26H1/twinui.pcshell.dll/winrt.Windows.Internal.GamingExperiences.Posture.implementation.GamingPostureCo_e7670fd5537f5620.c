/*
 * XREFs of ?HasGamingAppCapability@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NAEBUhstring@7@@Z
 * Callers:
 *     ?HasGamingAppCapability@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAXPEA_N@Z
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::CheckConfigurationPrerequisitesAsync$_ResumeCoro$1
 *     winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureController::TryLaunchGamingAppAsync$_ResumeCoro$1
 * Callees:
 *     ??0PackageManagerInternal@Internal@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?AppSpecifiedId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFromAppUserModelId@AppInfo@ApplicationModel@Windows@winrt@@SA@AEBUhstring@param@4@@Z
 *     ?Package@?$consume_Windows_ApplicationModel_IAppInfo2@UAppInfo@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?reset@?$unique_any_array_ptr@PEAXU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=15
char __fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::HasGamingAppCapability(
        const struct winrt::hstring *a1)
{
  const struct winrt::hstring *v1; // rdi
  __int64 **v2; // rax
  __int64 **v3; // rax
  const unsigned __int16 *v4; // rax
  unsigned int EffectivePackageStatusForUserSid; // eax
  signed int v6; // eax
  const char *v7; // r9
  struct IUnknown *v8; // rax
  __int64 **v9; // rax
  __int64 **v10; // rax
  volatile signed __int32 **v11; // rax
  volatile signed __int32 *v12; // rdx
  const unsigned __int16 *v13; // rax
  int ApplicationCapabilities; // eax
  const char *v15; // r9
  unsigned int v16; // edi
  unsigned int i; // esi
  unsigned int CapabilitySidCount; // [rsp+20h] [rbp-E8h]
  int CapabilitySidCounta; // [rsp+20h] [rbp-E8h]
  volatile signed __int32 *v21; // [rsp+60h] [rbp-A8h] BYREF
  struct IUnknown v22; // [rsp+68h] [rbp-A0h] BYREF
  DWORD CapabilityGroupSidCount; // [rsp+70h] [rbp-98h] BYREF
  char v24; // [rsp+74h] [rbp-94h]
  struct IUnknown v25; // [rsp+78h] [rbp-90h] BYREF
  struct IUnknown v26; // [rsp+80h] [rbp-88h] BYREF
  DWORD v27; // [rsp+88h] [rbp-80h] BYREF
  char v28; // [rsp+8Ch] [rbp-7Ch]
  PSID *CapabilitySids; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v32; // [rsp+A8h] [rbp-60h]
  PSID *CapabilityGroupSids[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v35; // [rsp+C8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  const struct winrt::hstring *v37; // [rsp+110h] [rbp+8h] BYREF
  int v38; // [rsp+118h] [rbp+10h] BYREF
  struct IUnknown v39; // [rsp+120h] [rbp+18h] BYREF
  __int64 (__fastcall ***v40)(_QWORD, void *, _QWORD **); // [rsp+128h] [rbp+20h] BYREF

  v37 = a1;
  try
  {
    v1 = a1;
    v34 = *(_QWORD *)a1;
    winrt::Windows::ApplicationModel::AppInfo::GetFromAppUserModelId((const struct winrt::param::hstring *)&v40, &v34);
    v2 = (__int64 **)winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
                       &v40,
                       &v22);
    v3 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                       v2,
                       &v26);
    winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(v3, &v21);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v26);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v22);
    v38 = 0;
    v4 = winrt::hstring::c_str((winrt::hstring *)&v21);
    EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid(0LL, (__int64)v4, (__int64)&v38);
    if ( EffectivePackageStatusForUserSid )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        521LL,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        (const char *)EffectivePackageStatusForUserSid,
        CapabilitySidCount);
    }
    if ( (v38 & 0x400800) != 0 )
    {
      try
      {
        winrt::Windows::Management::Deployment::Internal::PackageManagerInternal::PackageManagerInternal(&v25);
        LODWORD(v34) = 0;
        v35 = 0LL;
        v6 = (*((__int64 (__fastcall **)(IUnknownVtbl *, volatile signed __int32 *))v25.lpVtbl->QueryInterface + 33))(
               v25.lpVtbl,
               v21);
        winrt::check_hresult((signed int *)&v39, v6, (unsigned int *)&v34);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x213,
          (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
          v7);
        v1 = v37;
      }
      v34 = *(_QWORD *)v1;
      v8 = (struct IUnknown *)winrt::Windows::ApplicationModel::AppInfo::GetFromAppUserModelId(
                                (const struct winrt::param::hstring *)&v37,
                                &v34);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v40, v8);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v37);
      v9 = (__int64 **)winrt::impl::consume_Windows_ApplicationModel_IAppInfo2<winrt::Windows::ApplicationModel::AppInfo>::Package(
                         &v40,
                         &v25);
      v10 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                          v9,
                          &v39);
      v11 = (volatile signed __int32 **)winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::AppSpecifiedId(
                                          v10,
                                          &v37);
      if ( &v21 != v11 )
      {
        v12 = *v11;
        *v11 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v21, v12);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v39);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
    }
    v31 = 0LL;
    v32 = 0LL;
    v22.lpVtbl = (IUnknownVtbl *)&v31;
    CapabilityGroupSidCount = 0;
    v24 = 1;
    wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v31);
    v13 = winrt::hstring::c_str((winrt::hstring *)&v21);
    ApplicationCapabilities = QueryApplicationCapabilitiesEx(
                                (__int64)v13,
                                0LL,
                                0LL,
                                0LL,
                                0LL,
                                (__int64)&v31,
                                (__int64)&CapabilityGroupSidCount,
                                0LL,
                                0LL,
                                0LL,
                                0LL);
    if ( ApplicationCapabilities < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        545LL,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        (const char *)(unsigned int)ApplicationCapabilities,
        CapabilitySidCounta);
    }
    if ( v24 )
    {
      v22.lpVtbl->AddRef = (ULONG (__cdecl *)(IUnknown *))CapabilityGroupSidCount;
    }
    CapabilityGroupSids[0] = 0LL;
    CapabilityGroupSids[1] = 0LL;
    CapabilitySids = 0LL;
    v30 = 0LL;
    v26.lpVtbl = (IUnknownVtbl *)&CapabilitySids;
    v27 = 0;
    v28 = 1;
    wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&CapabilitySids);
    v22.lpVtbl = (IUnknownVtbl *)CapabilityGroupSids;
    CapabilityGroupSidCount = 0;
    v24 = 1;
    wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)CapabilityGroupSids);
    if ( !DeriveCapabilitySidsFromName(
            L"Microsoft.appCategory.gamingHome_8wekyb3d8bbwe",
            CapabilityGroupSids,
            &CapabilityGroupSidCount,
            &CapabilitySids,
            &v27) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x229,
        (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
        v15);
    }
    if ( v24 )
    {
      v22.lpVtbl->AddRef = (ULONG (__cdecl *)(IUnknown *))CapabilityGroupSidCount;
    }
    if ( v28 )
    {
      v26.lpVtbl->AddRef = (ULONG (__cdecl *)(IUnknown *))v27;
    }
    v16 = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x237,
      (__int64)"pcshell\\twinui\\gamingposture\\lib\\gamingpostureconfiguration.cpp",
      v15);
    return 0;
  }
  while ( v16 < v32 )
  {
    for ( i = 0; i < v30; ++i )
    {
      if ( EqualSid(*(PSID *)(v31 + 8LL * v16), CapabilitySids[i]) )
      {
        wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&CapabilitySids);
        wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)CapabilityGroupSids);
        wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v31);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
        return 1;
      }
    }
    ++v16;
  }
  wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&CapabilitySids);
  wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)CapabilityGroupSids);
  wil::unique_any_array_ptr<void *,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>,unsigned __int64>::reset((__int64)&v31);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v21);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
  return 0;
}
