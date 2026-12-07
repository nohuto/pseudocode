/*
 * XREFs of ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?Destroy@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::_ReleaseImageServices(CListViewHost *this)
{
  __int64 v2; // rcx
  CListViewHost **v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  int v7[2]; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+2Ch] [rbp-24h]
  unsigned int v9[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v10; // [rsp+38h] [rbp-18h]
  const char *v11; // [rsp+40h] [rbp-10h]
  __int16 v12; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  CListViewHost *v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF

  if ( *((_QWORD *)this + 119) )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      v3 = (CListViewHost **)winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
                               &v15,
                               v2);
      *(_QWORD *)v9 = retaddr;
      v10 = "shell\\shell32\\listviewhost.cpp";
      v11 = "ReleaseImageServices";
      v12 = 4633;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
        1u,
        0LL);
      wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
      v14 = *v3;
      v4 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___(v14, &v14);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4426LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v4);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4635LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)v5);
        wil::details::ReportFeatureError(
          (wil::details *)v5,
          (__int64)v7,
          (struct wil::ThreadErrorContext *)0x7E506B,
          (__int64)v9);
      }
      if ( *(_QWORD *)v7 )
      {
        *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
      }
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 119) + 152LL))(
      *((_QWORD *)this + 119),
      *((unsigned int *)this + 240));
    *((_DWORD *)this + 240) = 0;
    v6 = *((_QWORD *)this + 119);
    *((_QWORD *)this + 119) = 0LL;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}
