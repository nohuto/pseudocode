/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_dc5ee939ebd205298f9c06d961a4c3f8_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  CListViewHost **v7; // rbx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  int v11[2]; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+44h] [rbp-3Ch]
  unsigned int v13[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v14; // [rsp+50h] [rbp-30h]
  const char *v15; // [rsp+58h] [rbp-28h]
  __int16 v16; // [rsp+60h] [rbp-20h]
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v18; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]

  v4 = 0;
  v18 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v18) >= 0 )
  {
    v5 = *((_QWORD *)this + 112);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    v17 = 0LL;
    v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 19);
    if ( v6 && (**v6)(v6, &GUID_ca9a60fb_ec04_4b21_ae64_e8271f479bec, &v17) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 224LL))(v17);
      if ( (*(int (__fastcall **)(__int64, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v17 + 104LL))(
             v17,
             v18,
             a2->item.pszText,
             0LL) < 0 )
      {
        v4 = 0;
        LODWORD(v10) = a2->item.iItem;
        HIDWORD(v10) = a2->item.iGroup;
        (*(void (__fastcall **)(_QWORD, __int64, LPWSTR, _QWORD))(**((_QWORD **)this + 114) + 440LL))(
          *((_QWORD *)this + 114),
          v10,
          a2->item.pszText,
          0LL);
      }
      else
      {
        v4 = 1;
        SetFocus(*((HWND *)this + 108));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          v7 = (CListViewHost **)winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
                                   &v10,
                                   (__int64)this);
          *(_QWORD *)v13 = retaddr;
          v14 = "shell\\shell32\\listviewhost.cpp";
          v15 = "EndLabelEdit";
          v16 = 2749;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11);
          v8 = lambda_dc5ee939ebd205298f9c06d961a4c3f8_::operator()(v7);
          if ( v8 < 0 )
          {
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v8,
              (__int64)v11,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v13);
          }
          if ( *(_QWORD *)v11 )
          {
            *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
          }
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v17);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v18);
  return v4;
}
