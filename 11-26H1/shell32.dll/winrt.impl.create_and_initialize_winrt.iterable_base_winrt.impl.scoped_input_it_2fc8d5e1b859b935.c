/*
 * XREFs of ??$create_and_initialize@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@PEAU?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@3@@impl@winrt@@YAPEAUiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@1@$$QEAPEAU?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@01@@Z
 * Callers:
 *     ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??0?$producers_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@V?$tuple@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *winrt::impl::create_and_initialize<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *> *>()
{
  _QWORD *v0; // rax
  _QWORD *v1; // r8
  __int64 v2; // r9

  v0 = operator new(0x30uLL);
  if ( !v0 )
  {
    return 0LL;
  }
  winrt::impl::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>::producers_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,std::tuple<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>(v0 + 2);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v1[1] = 1LL;
  *v1 = &winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator::`vftable';
  v1[3] = 0LL;
  v1[4] = *(_QWORD *)(v2 + 32);
  v1[5] = *(_QWORD *)(v2 + 40);
  if ( v2 )
  {
    v1[3] = v2;
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  }
  *v1 = &winrt::impl::heap_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator>::`vftable';
  return v1;
}
