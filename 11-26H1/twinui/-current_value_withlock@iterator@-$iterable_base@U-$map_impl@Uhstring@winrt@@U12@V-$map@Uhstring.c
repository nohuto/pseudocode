/*
 * XREFs of ?current_value_withlock@iterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@U12@V?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@AEBA?AU?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@XZ @ 0x18032FA38
 * Callers:
 *     ?GetMany@iterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@U12@V?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@QEAAIU?$array_view@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@3@@Z @ 0x18032ACE8 (-GetMany@iterator@-$iterable_base@U-$map_impl@Uhstring@winrt@@U12@V-$map@Uhstring@winrt@@U12@U-$.c)
 *     ?get_Current@?$produce@Uiterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@U12@V?$map@Uhstring@winrt@@U12@U?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@U12@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x18032FF20 (-get_Current@-$produce@Uiterator@-$iterable_base@U-$map_impl@Uhstring@winrt@@U12@V-$map@Uhstring.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1801FE9BC (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0?$heap_implements@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@Uhstring@2@0@Z @ 0x1803248E8 (--0-$heap_implements@U-$key_value_pair@U-$IKeyValuePair@Uhstring@winrt@@U12@@Collections@Foundat.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 *__fastcall winrt::iterable_base<winrt::impl::map_impl<winrt::hstring,winrt::hstring,std::map<winrt::hstring,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>,winrt::impl::collection_version>::iterator::current_value_withlock(
        __int64 a1,
        unsigned __int64 *a2)
{
  __int64 v3; // rax
  winrt::impl **v4; // rbx
  winrt::impl **v5; // rdi
  _QWORD *v6; // rsi
  volatile signed __int32 **v7; // rbx
  volatile signed __int32 **v8; // rax
  _QWORD *v9; // rax
  char v11; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 *v12; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v13; // [rsp+70h] [rbp+18h]
  unsigned __int64 **v14; // [rsp+78h] [rbp+20h]

  v12 = a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = (winrt::impl **)(v3 + 40);
  v5 = (winrt::impl **)(v3 + 32);
  v6 = operator new(0x28uLL);
  v13 = v6;
  v14 = &v12;
  v7 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v12, v4);
  v8 = (volatile signed __int32 **)winrt::hstring::hstring((winrt::hstring *)&v11, v5);
  v9 = winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>>::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,winrt::hstring>>>(
         v6,
         v8,
         v7);
  *a2 = (unsigned __int64)(v9 + 2) & -(__int64)(v9 != 0LL);
  return a2;
}
