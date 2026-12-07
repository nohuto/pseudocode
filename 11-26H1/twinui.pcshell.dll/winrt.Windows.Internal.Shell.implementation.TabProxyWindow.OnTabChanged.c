/*
 * XREFs of ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ApplicationUserModelId@?$consume_Windows_Internal_Tiles_ITile@UITile@Tiles@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?BackupDeveloperModeAsync@?$consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7@UIAppListBackupExtensionStatics7@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateInstanceAsync@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics@UITaskGroupDataSourceAdapterStatics@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@XZ
 *     ?IconFontFamily@?$consume_Windows_Internal_UI_Shell_IWindowTabView@UIWindowTabView@Shell@UI@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RegisterTaskbarGlom@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?SetAndCreateIconFromGlyphAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowIconAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?SetWindowThumbnailAsync@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA?AUfire_and_forget@6@XZ
 *     ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 *     ?UpdateTileGuid@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::OnTabChanged(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        const struct winrt::Windows::Internal::UI::Shell::WindowTabView *a2,
        __int64 **a3)
{
  int v5; // edi
  __int64 *v6; // rcx
  signed int v7; // eax
  char v8; // dl
  __int64 **v9; // rax
  _QWORD *v10; // rax
  __int64 **v11; // rax
  char v12; // bl
  __int64 *v13; // rcx
  signed int v14; // eax
  volatile signed __int32 *v15; // r12
  unsigned int v16; // edi
  unsigned int v17; // r15d
  signed int v18; // eax
  int v19; // edi
  __int64 (__fastcall *v20)(volatile signed __int32 *, _QWORD, volatile signed __int32 **); // rbx
  signed int v21; // eax
  const wchar_t **v22; // rax
  __int64 **v23; // rax
  winrt::hstring *v24; // rax
  const WCHAR *v25; // rax
  const wchar_t **v26; // rax
  __int64 **v27; // rax
  const struct winrt::hstring *v28; // rax
  __int64 **v29; // rax
  const struct winrt::hstring *v30; // rax
  volatile signed __int32 *v31; // [rsp+20h] [rbp-69h] BYREF
  volatile signed __int32 *v32; // [rsp+28h] [rbp-61h] BYREF
  __int64 v33; // [rsp+30h] [rbp-59h] BYREF
  __int128 v34; // [rsp+38h] [rbp-51h]
  volatile signed __int32 *v35; // [rsp+48h] [rbp-41h] BYREF
  __int64 v36; // [rsp+50h] [rbp-39h] BYREF
  volatile signed __int32 *v37; // [rsp+58h] [rbp-31h] BYREF
  __int64 v38; // [rsp+60h] [rbp-29h] BYREF
  volatile signed __int32 *v39; // [rsp+68h] [rbp-21h] BYREF
  __int64 v40; // [rsp+70h] [rbp-19h] BYREF
  volatile signed __int32 *v41; // [rsp+78h] [rbp-11h] BYREF
  unsigned int v42; // [rsp+80h] [rbp-9h] BYREF
  __int128 v43; // [rsp+88h] [rbp-1h]
  _QWORD v44[9]; // [rsp+98h] [rbp+Fh] BYREF
  unsigned int v45; // [rsp+100h] [rbp+77h] BYREF
  volatile signed __int32 *v46; // [rsp+108h] [rbp+7Fh] BYREF

  v5 = 0;
  v45 = 0;
  v6 = *a3;
  LODWORD(v33) = 0;
  v34 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, unsigned int *))(*v6 + 56))(v6, &v45);
  winrt::check_hresult((signed int *)&v46, v7, (unsigned int *)&v33);
  if ( (_BYTE)v45 && *((_BYTE *)this + 184) )
  {
    v9 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                       a3,
                       &v32);
    v45 = 1;
    v10 = winrt::impl::consume_Windows_Internal_Tiles_ITile<winrt::Windows::Internal::Tiles::ITile>::ApplicationUserModelId(
            v9,
            &v35);
    v5 = 3;
    v45 = 3;
    if ( !*v10
      || (v11 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                              a3,
                              &v31),
          v45 = 7,
          v5 = 15,
          v12 = 0,
          !*winrt::impl::consume_Windows_Internal_UI_Shell_IWindowTabView<winrt::Windows::Internal::UI::Shell::IWindowTabView>::IconFontFamily(
              v11,
              &v46)) )
    {
      v12 = 1;
    }
    if ( (v5 & 8) != 0 )
    {
      v5 &= ~8u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v46);
    }
    if ( (v5 & 4) != 0 )
    {
      v5 &= ~4u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v31);
    }
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
    }
    if ( (v5 & 1) != 0 )
    {
      v5 &= ~1u;
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v32);
    }
    if ( v12 )
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowIconAsync((__int64)this, &v45);
    }
    else
    {
      winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetAndCreateIconFromGlyphAsync(
        (__int64)this,
        &v45);
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::__private_IsEnabledPreCheck(
    `wil::Feature<__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand>::GetImpl'::`2'::impl,
    v8);
  if ( winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::GetResults((__int64 *)a3) )
  {
    winrt::Windows::Internal::Shell::implementation::TabProxyWindow::SetWindowThumbnailAsync((__int64)this, &v45);
  }
  v46 = 0LL;
  v13 = *a3;
  LODWORD(v33) = 0;
  v34 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64 *, volatile signed __int32 **))(*v13 + 72))(v13, &v46);
  winrt::check_hresult((signed int *)&v45, v14, (unsigned int *)&v33);
  v15 = v46;
  v41 = v46;
  v16 = v5 | 0x10;
  v17 = 0;
  LODWORD(v46) = 0;
  LODWORD(v33) = 0;
  v34 = 0LL;
  v18 = (*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)v41 + 56LL))(
          v41,
          &v46);
  winrt::check_hresult((signed int *)&v45, v18, (unsigned int *)&v33);
  while ( v17 != (_DWORD)v46 )
  {
    v31 = 0LL;
    v19 = v16 | 0x40;
    v45 = v19;
    v42 = 0;
    v43 = 0LL;
    v20 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, volatile signed __int32 **))(*(_QWORD *)v15 + 48LL);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
    v21 = v20(v15, v17, &v31);
    winrt::check_hresult((signed int *)&v35, v21, &v42);
    v45 = v19 & 0xFFFFFFBF;
    v16 = v19 & 0xFFFFFF9F | 0x20;
    v22 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v31, v44);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(
           *v22,
           (size_t)v22[1],
           L"Title",
           _mm_srli_si128(*(__m128i *)&off_1807A3C40, 8).m128i_i64[0]) )
    {
      v23 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                          a3,
                          &v36);
      v24 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_System_UserProfile_IAppListBackupExtensionStatics7<winrt::WindowsUdk::System::UserProfile::IAppListBackupExtensionStatics7>::BackupDeveloperModeAsync(
                                v23,
                                &v32);
      v25 = winrt::hstring::c_str(v24);
      SetWindowTextW(*((HWND *)this + 4), v25);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v32);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v36);
    }
    else
    {
      v26 = (const wchar_t **)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v31, &v33);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(
             *v26,
             (size_t)v26[1],
             L"TreatAsSecondaryTileId",
             _mm_srli_si128(*(__m128i *)&off_1807A3C50, 8).m128i_i64[0]) )
      {
        v27 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                            a3,
                            &v38);
        v28 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                               v27,
                                               &v37);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(this, v28);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v37);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v38);
        v29 = (__int64 **)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroupDataSourceAdapterStatics<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupDataSourceAdapterStatics>::CreateInstanceAsync(
                            a3,
                            &v40);
        v30 = (const struct winrt::hstring *)winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
                                               v29,
                                               &v39);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterTaskbarGlom(this, v30);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v40);
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow::UpdateTileGuid(this);
      }
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v31);
    ++v17;
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
}
