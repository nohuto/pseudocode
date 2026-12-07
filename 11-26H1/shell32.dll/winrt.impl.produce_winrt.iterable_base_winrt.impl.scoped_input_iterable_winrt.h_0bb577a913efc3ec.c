/*
 * XREFs of ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 *     _CxxThrowException_0
 *     memset_0
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::GetMany(
        __int64 a1,
        unsigned int a2,
        volatile signed __int32 **a3,
        _DWORD *a4)
{
  volatile signed __int32 **v5; // rdi
  signed __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // r15
  __int64 v10; // rsi
  winrt::impl **v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // r14d
  __int64 v15; // r15
  winrt::impl **v16; // r13
  __int64 result; // rax
  int v18; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-70h] BYREF
  __int128 v20; // [rsp+30h] [rbp-68h]
  _BYTE pExceptionObject[88]; // [rsp+40h] [rbp-58h] BYREF

  v5 = a3;
  v7 = 8LL * a2;
  memset_0(a3, 0, v7);
  v8 = a1 + 8;
  if ( !a1 )
  {
    v8 = 24LL;
  }
  try
  {
    if ( *(_BYTE *)(*(_QWORD *)v8 + 24LL) )
    {
      v19 = 0;
      v20 = 0LL;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call, &v19);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    v9 = v7 >> 3;
    v10 = a1 + 16;
    if ( !a1 )
    {
      v10 = 32LL;
    }
    v11 = *(winrt::impl ***)v10;
    v12 = a1 + 24;
    if ( !a1 )
    {
      v12 = 40LL;
    }
    v13 = (__int64)(*(_QWORD *)v12 - (_QWORD)v11) >> 3;
    if ( (unsigned int)v9 >= (unsigned int)v13 )
    {
      v9 = (unsigned int)v13;
    }
    v14 = v9;
    v15 = v9;
    v16 = &v11[v15];
    while ( v11 != v16 )
    {
      winrt::hstring::operator=(v5++, *v11++);
    }
    *(_QWORD *)v10 += v15 * 8;
    *a4 = v14;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v18);
  }
  return result;
}
