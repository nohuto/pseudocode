/*
 * XREFs of ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1801817EC
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x1800BF16C (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1801817A0 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1801F6244 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18048CCB4 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001EA60 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QE.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004CCE0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800BBB74 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800BC410 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BC4C4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z @ 0x18019E3E4 (-SetDefaultImageList@CListViewHost@@AEAAJPEAU_IMAGELIST@@@Z.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x1801EBA58 (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator() @ 0x180489A00 (_lambda_b1205720dc5c2f4bc8700dc9aeab9239_--operator().c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v14; // rbx
  bool v15; // dl
  int v16; // eax
  int v17; // [rsp+20h] [rbp-29h] BYREF
  int v18[2]; // [rsp+28h] [rbp-21h] BYREF
  int v19; // [rsp+34h] [rbp-15h]
  unsigned int v20[2]; // [rsp+38h] [rbp-11h] BYREF
  const char *v21; // [rsp+40h] [rbp-9h]
  const char *v22; // [rsp+48h] [rbp-1h]
  __int16 v23; // [rsp+50h] [rbp+7h]
  CListViewHost *v24; // [rsp+58h] [rbp+Fh]
  char v25; // [rsp+60h] [rbp+17h]
  struct _IMAGELIST *v26; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( !*((_QWORD *)this + 119) )
    return 0LL;
  *((_BYTE *)this + 1028) = 1;
  v24 = this;
  v25 = 1;
  v17 = 0;
  SHComputeDPI(*((HWND *)this + 109), &v17, 0LL);
  PhysicalIconSizeAdjustedForDPI = CListViewHost::GetPhysicalIconSizeAdjustedForDPI(this, v17);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 119) + 80LL))(
         *((_QWORD *)this + 119),
         PhysicalIconSizeAdjustedForDPI);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v26 = 0LL;
    v6 = *((_QWORD *)this + 119);
    v7 = *(__int64 (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v6 + 112LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v8 = v7(v6, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &v26);
    if ( v8 >= 0 )
    {
      v12 = CListViewHost::SetDefaultImageList(this, v26);
      v5 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x11A1,
          (int)"shell\\shell32\\listviewhost.cpp",
          (const char *)(unsigned int)v12);
        v13 = v26;
        if ( v26 )
        {
          v26 = 0LL;
          (*(void (__fastcall **)(struct _IMAGELIST *))(*(_QWORD *)v13 + 16LL))(v13);
        }
        goto LABEL_22;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x119F,
        (int)"shell\\shell32\\listviewhost.cpp",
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
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
      v5 = 0;
      goto LABEL_22;
    }
    v14 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
            &v17,
            this);
    *(_QWORD *)v20 = retaddr;
    v21 = "shell\\shell32\\listviewhost.cpp";
    v22 = "ResizeImageListsPerWorkArea";
    v23 = 4524;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetImpl'::`2'::impl,
      1u,
      0LL);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v18, v15);
    v16 = lambda_b1205720dc5c2f4bc8700dc9aeab9239_::operator()(v14);
    v5 = v16;
    if ( v16 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v16,
        (__int64)v18,
        (struct wil::ThreadErrorContext *)0x7E506B,
        (__int64)v20);
    if ( *(_QWORD *)v18 )
      *(_DWORD *)(*(_QWORD *)v18 + 16LL) = v19;
    if ( v5 >= 0 )
      goto LABEL_9;
    v10 = (unsigned int)v5;
    v11 = 4552LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\shell32\\listviewhost.cpp", (const char *)v10);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x119D,
    (int)"shell\\shell32\\listviewhost.cpp",
    (const char *)(unsigned int)v4);
LABEL_22:
  *((_BYTE *)this + 1028) = 0;
  return (unsigned int)v5;
}
