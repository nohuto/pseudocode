/*
 * XREFs of _anonymous_namespace_::TryGetPackagedAppTileLogo
 * Callers:
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 *     _anonymous_namespace_::TryGetTargetDisplayInformation
 * Callees:
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0LogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@QEAA@XZ
 *     ??1?$ComPtr@UIPackage@StateRepository@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?CreateForPackageFullName@MRTHelper@UnifiedTile@Shell@WindowsInternal@winrt@@SA@AEBUUser@System@Windows@5@AEBUhstring@param@5@@Z
 *     ?CreateFromStream@RandomAccessStreamReference@Streams@Storage@Windows@winrt@@SA@AEBUIRandomAccessStream@2345@@Z
 *     ?CreateTileImageResource@?$consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper@UIMRTHelper@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@AEBUguid@3@_KAEBUhstring@param@3@_N@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsOriginalSizePreferred@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?IsUnplated@?$consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions@UILogoOptions@LogoLoading@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?TryGetAppsFolderItem@@YA?AU?$com_ptr@UIShellItem@@@winrt@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UIViewOptions@KeyboardHosting@Shell@Internal@Windows@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetLogoTileScaleFactor
 *     _anonymous_namespace_::GetLogoTileTheme
 *     _anonymous_namespace_::TryLoadLogoImageStream
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall anonymous_namespace_::TryGetPackagedAppTileLogo(__int64 a1, __int128 *a2, _OWORD *a3)
{
  void **v4; // rax
  void **v5; // rax
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rdx
  void (__fastcall ***v9)(_QWORD, __int64 *, __int64 **); // rcx
  unsigned int LogoTileTheme; // eax
  signed int v11; // eax
  signed int v12; // eax
  const struct winrt::Windows::Storage::Streams::IRandomAccessStream *v13; // rax
  __int64 v14; // rcx
  __int64 v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  IUnknownVtbl *lpVtbl; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v21; // [rsp+80h] [rbp-80h] BYREF
  __int64 v22[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v23[4]; // [rsp+B8h] [rbp-48h] BYREF
  struct IUnknown v24; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 *v27; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v28; // [rsp+F8h] [rbp-8h] BYREF

  *(_QWORD *)&v17.vt = a1;
  *(_OWORD *)&v17.vt = *a3;
  v21 = *a2;
  TryGetAppsFolderItem(&v18, (SecondaryTileIdentifierHelpers **)&v21, &v17);
  if ( v18 )
  {
    v26 = 0LL;
    v28 = 0LL;
    v27 = 0LL;
    if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v26, v18, 1u, (__int64)&unk_1808048F8, 2u) >= 0 )
    {
      v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v28);
      *(_OWORD *)&v17.vt = PKEY_Tile_SmallLogoPath;
      *((_DWORD *)&v17.decVal + 4) = 2;
      if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                  &v26,
                  (__int128 *)&v17,
                  (PWSTR *)v4) >= 0 )
      {
        v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
        *(_OWORD *)&v17.vt = PKEY_AppUserModel_PackageFullName;
        *((_DWORD *)&v17.decVal + 4) = 21;
        if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsString<_tagpropertykey>(
                    &v26,
                    (__int128 *)&v17,
                    (PWSTR *)v5) >= 0 )
        {
          winrt::param::hstring::hstring((winrt::param::hstring *)v22, v27);
          v16[0] = 0LL;
          winrt::WindowsInternal::Shell::UnifiedTile::MRTHelper::CreateForPackageFullName(
            (const struct winrt::Windows::System::User *)&v21,
            (const struct winrt::param::hstring *)v16,
            v22);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v16);
          winrt::param::hstring::hstring((winrt::param::hstring *)v23, v28);
          *(_OWORD *)&v17.vt = 0LL;
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IMRTHelper<winrt::WindowsInternal::Shell::UnifiedTile::IMRTHelper>::CreateTileImageResource(
            (__int64 **)&v21,
            v20,
            (__int128 *)&v17,
            v6,
            v23);
          winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::LogoOptions::LogoOptions(&v24);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsUnplated(
            &v24,
            v7);
          winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_LogoLoading_ILogoOptions<winrt::WindowsInternal::Shell::UnifiedTile::LogoLoading::ILogoOptions>::IsOriginalSizePreferred(
            &v24,
            v8);
          LogoTileTheme = anonymous_namespace_::GetLogoTileTheme(v9);
          *(_DWORD *)&v17.vt = 0;
          *(_OWORD *)&v17.decVal.Lo32 = 0LL;
          v11 = (*((__int64 (__fastcall **)(IUnknownVtbl *, _QWORD))v24.lpVtbl->QueryInterface + 15))(
                  v24.lpVtbl,
                  LogoTileTheme);
          winrt::check_hresult((signed int *)&v25, v11, (unsigned int *)&v17.vt);
          anonymous_namespace_::GetLogoTileScaleFactor();
          *(_DWORD *)&v17.vt = 0;
          *(_OWORD *)&v17.decVal.Lo32 = 0LL;
          v12 = (*((__int64 (__fastcall **)(IUnknownVtbl *))v24.lpVtbl->QueryInterface + 7))(v24.lpVtbl);
          winrt::check_hresult((signed int *)&v25, v12, (unsigned int *)&v17.vt);
          lpVtbl = v24.lpVtbl;
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&lpVtbl);
          v16[0] = v20[0];
          Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v16);
          anonymous_namespace_::TryLoadLogoImageStream(
            (winrt *)&v25,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v16,
            (winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&lpVtbl);
          if ( v25 )
          {
            v13 = winrt::Windows::Storage::Streams::RandomAccessStreamReference::CreateFromStream(
                    (const struct winrt::Windows::Storage::Streams::IRandomAccessStream *)&v17,
                    &v25);
            v14 = *(_QWORD *)v13;
            *(_QWORD *)v13 = 0LL;
            *(_QWORD *)a1 = v14;
            *(_BYTE *)(a1 + 8) = 1;
            *(_BYTE *)(a1 + 16) = 1;
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v17);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
            Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v26);
            winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v18);
            return a1;
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)v20);
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v21);
        }
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage>::~ComPtr<Windows::Internal::StateRepository::IPackage>(&v26);
  }
  if ( v18 )
  {
    winrt::com_ptr<Windows::Internal::Shell::KeyboardHosting::IViewOptions>::unconditional_release_ref((__int64 *)&v18);
  }
  *(_BYTE *)(a1 + 16) = 0;
  return a1;
}
