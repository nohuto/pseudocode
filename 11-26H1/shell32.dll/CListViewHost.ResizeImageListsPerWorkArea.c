/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator()
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::ResizeImageListsPerWorkArea(CListViewHost *this)
{
  unsigned int PhysicalIconSizeAdjustedForDPI; // eax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, GUID *, struct _IMAGELIST **); // rbx
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  struct _IMAGELIST *v13; // rcx
  CListViewHost **v14; // rbx
  int v15; // eax
  __int64 v16; // [rsp+20h] [rbp-29h] BYREF
  int v17[2]; // [rsp+28h] [rbp-21h] BYREF
  int v18; // [rsp+34h] [rbp-15h]
  unsigned int v19[2]; // [rsp+38h] [rbp-11h] BYREF
  const char *v20; // [rsp+40h] [rbp-9h]
  const char *v21; // [rsp+48h] [rbp-1h]
  __int16 v22; // [rsp+50h] [rbp+7h]
  CListViewHost *v23; // [rsp+58h] [rbp+Fh]
  char v24; // [rsp+60h] [rbp+17h]
  struct _IMAGELIST *v25; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( !*((_QWORD *)this + 119) )
  {
    return 0LL;
  }
  *((_BYTE *)this + 1028) = 1;
  v23 = this;
  v24 = 1;
  LODWORD(v16) = 0;
  SHComputeDPI(*((HWND *)this + 109), (int *)&v16, 0LL);
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, v16);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 119) + 80LL))(
         *((_QWORD *)this + 119),
         PhysicalIconSizeAdjustedForDPI);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v25 = 0LL;
    v6 = *((_QWORD *)this + 119);
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v6 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v8 = v7(v6, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v25);
    if ( v8 >= 0 )
    {
      v12 = CListViewHost::SetDefaultImageList(this, v25);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          4513LL,
          (__int64)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v12);
        v13 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(struct _IMAGELIST *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        goto LABEL_22;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4511LL,
        (__int64)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v8);
      v9 = CListViewHost::SetDefaultImageList(this, 0LL);
      v5 = v9;
      if ( v9 < 0 )
      {
        v10 = (unsigned int)v9;
        v11 = 4518LL;
        goto LABEL_8;
      }
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v5 = 0;
      goto LABEL_22;
    }
    v14 = (CListViewHost **)winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
                              &v16,
                              (__int64)this);
    *(_QWORD *)v19 = retaddr;
    v20 = "shell\\shell32\\listviewhost.cpp";
    v21 = "ResizeImageListsPerWorkArea";
    v22 = 4524;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      0LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17);
    v15 = lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator()(v14);
    v5 = v15;
    if ( v15 < 0 )
    {
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v15,
        (__int64)v17,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (__int64)v19);
    }
    if ( *(_QWORD *)v17 )
    {
      *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
    }
    if ( v5 >= 0 )
    {
      goto LABEL_9;
    }
    v10 = (unsigned int)v5;
    v11 = 4552LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, v11, (__int64)"shell\\shell32\\listviewhost.cpp", (const char *)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4509LL,
    (__int64)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  *((_BYTE *)this + 1028) = 0;
  return (unsigned int)v5;
}
