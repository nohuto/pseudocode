/*
 * XREFs of ?MoveNext@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x1801AD430
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::MoveNext(
        __int64 a1,
        bool *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // zf
  __int64 v8; // rax
  __int64 *v10; // rdx
  __int64 v11; // [rsp+0h] [rbp-58h] BYREF
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+28h] [rbp-30h]
  _BYTE pExceptionObject[32]; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v15; // [rsp+60h] [rbp+8h]

  v3 = a1 + 8;
  if ( !a1 )
    v3 = 24LL;
  if ( *(_BYTE *)(*(_QWORD *)v3 + 24LL) )
  {
    v12 = 0;
    v13 = 0LL;
    winrt::hresult_error::hresult_error(pExceptionObject, winrt::impl::error_illegal_method_call, &v12);
    try
    {
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      v10 = &v11;
      *((_DWORD *)v10 + 24) = *(_DWORD *)winrt::to_hresult(v10 + 12);
      return v15;
    }
  }
  v4 = a1 + 24;
  if ( !a1 )
    v4 = 40LL;
  v5 = *(_QWORD *)v4;
  v6 = a1 + 16;
  if ( !a1 )
    v6 = 32LL;
  v7 = *(_QWORD *)v6 == v5;
  if ( *(_QWORD *)v6 != v5 )
  {
    v8 = *(_QWORD *)v6 + 8LL;
    *(_QWORD *)v6 = v8;
    v7 = v8 == v5;
  }
  *a2 = !v7;
  return 0LL;
}
