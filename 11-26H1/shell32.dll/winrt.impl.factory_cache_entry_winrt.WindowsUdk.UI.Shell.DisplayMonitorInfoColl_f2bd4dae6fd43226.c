/*
 * XREFs of ??$call@P6A?AU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIDisplayMonitorInfoCollectionStatics@Shell@UI@WindowsUdk@4@@Z@?$factory_cache_entry@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@UIDisplayMonitorInfoCollectionStatics@2345@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@UDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@2@AEBUIDisplayMonitorInfoCollectionStatics@Shell@UI@WindowsUdk@2@@Z@Z
 * Callers:
 *     ?GetDisplayMonitorInfoForMonitors@@YA?AV?$vector@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@V?$allocator@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@std@@@std@@AEBV?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@2@@Z
 * Callees:
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WINRT_IMPL_InterlockedPushEntrySList
 */

__int64 __fastcall winrt::impl::factory_cache_entry<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection> (*)(winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics const &)>(
        __int64 a1,
        __int64 a2,
        void (__fastcall **a3)(__int64, __int64 *))
{
  void (__fastcall ***v5)(_QWORD, __int64 *, __int64 *); // rcx
  signed int v7; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-58h] BYREF
  __int128 v9; // [rsp+30h] [rbp-50h]
  __int64 v10[4]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11[2]; // [rsp+60h] [rbp-20h] BYREF
  signed __int64 v12; // [rsp+70h] [rbp-10h] BYREF

  v11[0] = (__int64)L"WindowsUdk.UI.Shell.DisplayMonitorInfoCollection";
  v11[1] = 48LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, (__int64)v11);
  v11[0] = 0LL;
  v8 = 0;
  v9 = 0LL;
  winrt::impl::get_runtime_activation_factory_impl<0>(
    &v7,
    v10,
    (__int64)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>,
    (__int64)v11);
  winrt::check_hresult(&v7, v7, &v8);
  v5 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))v11[0];
  v12 = v11[0];
  if ( v11[0] && (v11[0] = 0LL, (**v5)(v5, &winrt::impl::guid_v<winrt::impl::IAgileObject>, v11), v11[0]) )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(v11);
    v11[0] = (__int64)&qword_180728528;
    _InterlockedIncrement64(&qword_180728528);
    if ( !_InterlockedCompareExchange64(
            &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>,
            v12,
            0LL) )
    {
      v12 = 0LL;
      WINRT_IMPL_InterlockedPushEntrySList(&`winrt::impl::get_factory_cache'::`2'::cache, &stru_180728530);
    }
    (*a3)(
      a2,
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfoCollection,winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollectionStatics>);
    _InterlockedDecrement64(&qword_180728528);
  }
  else
  {
    (*a3)(a2, &v12);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  return a2;
}
