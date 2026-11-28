/*
 * XREFs of ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1801845C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$create_and_initialize@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@PEAU?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@3@@impl@winrt@@YAPEAUiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@1@$$QEAPEAU?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@01@@Z @ 0x180184678 (--$create_and_initialize@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@PEBQ.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::First(
        unsigned __int64 a1,
        __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  __int128 v8; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = a1 + 8;
  if ( !a1 )
    v3 = 24LL;
  if ( *(_BYTE *)v3 )
  {
    v7 = 0;
    v8 = 0LL;
    winrt::hresult_error::hresult_error(pExceptionObject, winrt::impl::error_illegal_method_call, &v7);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
  v4 = a1 + 9;
  if ( !a1 )
    v4 = 25LL;
  try
  {
    v10 = (a1 - 16) & ((unsigned __int128)-(__int128)a1 >> 64) & -(__int64)(v4 != 0);
    v5 = winrt::impl::create_and_initialize<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *> *>(&v10);
    *a2 = (v5 + 16) & -(__int64)(v5 != 0);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v10);
  }
  return result;
}
