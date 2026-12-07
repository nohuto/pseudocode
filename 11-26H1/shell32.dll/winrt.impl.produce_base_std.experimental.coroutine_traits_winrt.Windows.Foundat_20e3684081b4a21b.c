/*
 * XREFs of ?QueryInterface@?$produce_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@Uhstring@3@Ucollection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ
 *     ?query_interface_common@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z
 */

__int64 __fastcall winrt::impl::produce_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type,winrt::Windows::Foundation::IAsyncInfo,void>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  volatile signed __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r9
  __int64 v8; // rax

  v4 = (volatile signed __int64 *)((a1 - 24) & -(__int64)(a1 != 0));
  v5 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncOperation<bool>>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncOperation<bool>> )
  {
    v5 = a2[1] - 0x2A36A3B8CC71E19BLL;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      v6 = a1 - 8;
      v7 = 16LL;
      goto LABEL_11;
    }
LABEL_14:
    v6 = 0LL;
    goto LABEL_15;
  }
  v8 = *a2 - winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>;
  if ( *a2 == winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo> )
  {
    v8 = a2[1] - 0x46000000000000C0LL;
  }
  if ( v8 || !v4 )
  {
    goto LABEL_14;
  }
  v6 = a1;
  v7 = 24LL;
LABEL_11:
  if ( !a1 )
  {
    v6 = v7;
  }
LABEL_15:
  *a3 = v6;
  if ( !v6 )
  {
    return winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::query_interface_common(
             v4,
             a2,
             a3);
  }
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::hstring,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::AddRef((__int64)v4);
  return 0LL;
}
