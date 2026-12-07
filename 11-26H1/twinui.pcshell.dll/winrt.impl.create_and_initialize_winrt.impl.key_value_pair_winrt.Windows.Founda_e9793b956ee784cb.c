/*
 * XREFs of ??$create_and_initialize@U?$key_value_pair@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBIAEBUhstring@3@@impl@winrt@@YAPEAU?$key_value_pair@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@01@AEBIAEBUhstring@1@@Z
 * Callers:
 *     ?current_value_withlock@iterator@?$iterable_base@U?$map_impl@IUhstring@winrt@@V?$map@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@AEBA?AU?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@3@XZ
 * Callees:
 *     ??0?$atomic@_K@std@@QEAA@_K@Z
 *     ??0?$producers_base@U?$key_value_pair@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@V?$tuple@U?$IKeyValuePair@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 *__fastcall winrt::impl::create_and_initialize<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>,unsigned int const &,winrt::hstring const &>(
        unsigned int *a1,
        const struct winrt::hstring *a2)
{
  volatile signed __int32 *v4; // rsi
  volatile signed __int32 **v5; // rbx
  __int64 v6; // r8
  volatile signed __int32 *v7; // r9
  __int64 v8; // rdx
  int v9; // r8d
  __int64 v10; // r9
  char v12; // [rsp+50h] [rbp+18h] BYREF
  volatile signed __int32 *v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = (volatile signed __int32 *)operator new(40LL);
  v13 = v4;
  v5 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v12, a2);
  v6 = *a1;
  v7 = *v5;
  *v5 = 0LL;
  winrt::impl::producers_base<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>,std::tuple<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>>::producers_base<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>,std::tuple<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>>(
    (_QWORD *)v4 + 2,
    v8,
    v6,
    (__int64)v7);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  std::atomic<unsigned __int64>::atomic<unsigned __int64>((_QWORD *)v4 + 1, 1LL);
  *(_QWORD *)v4 = &winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>::`vftable';
  *((_DWORD *)v4 + 6) = v9;
  v13 = 0LL;
  *((_QWORD *)v4 + 4) = v10;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  *(_QWORD *)v4 = &winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<unsigned int,winrt::hstring>>::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
  return v4;
}
