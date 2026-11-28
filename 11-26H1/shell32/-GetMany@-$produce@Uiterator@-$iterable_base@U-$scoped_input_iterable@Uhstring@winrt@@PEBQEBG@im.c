/*
 * XREFs of ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x180506B50
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x1804FA4DC (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     _CxxThrowException_0 @ 0x1805CBA74 (_CxxThrowException_0.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,unsigned short const * const *>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::GetMany(
        __int64 a1,
        unsigned int a2,
        void **a3,
        _DWORD *a4)
{
  void **v5; // rdi
  signed __int64 v7; // r15
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // r15
  __int64 v11; // rsi
  winrt::impl **v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // r14d
  __int64 v16; // r15
  winrt::impl **v17; // r13
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-78h] BYREF
  unsigned int v20; // [rsp+28h] [rbp-70h] BYREF
  __int128 v21; // [rsp+30h] [rbp-68h]
  _BYTE pExceptionObject[88]; // [rsp+40h] [rbp-58h] BYREF

  v5 = a3;
  v7 = 8LL * a2;
  memset_0(a3, 0, v7);
  v9 = a1 + 8;
  if ( !a1 )
    v9 = 24LL;
  try
  {
    if ( *(_BYTE *)(*(_QWORD *)v9 + 24LL) )
    {
      v20 = 0;
      v21 = 0LL;
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call, &v20);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    v10 = v7 >> 3;
    v11 = a1 + 16;
    if ( !a1 )
      v11 = 32LL;
    v12 = *(winrt::impl ***)v11;
    v13 = a1 + 24;
    if ( !a1 )
      v13 = 40LL;
    v14 = (__int64)(*(_QWORD *)v13 - (_QWORD)v12) >> 3;
    if ( (unsigned int)v10 >= (unsigned int)v14 )
      v10 = (unsigned int)v14;
    v15 = v10;
    v16 = v10;
    v17 = &v12[v16];
    while ( v12 != v17 )
      winrt::hstring::operator=(v5++, *v12++, v8);
    *(_QWORD *)v11 += v16 * 8;
    *a4 = v15;
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v19);
  }
  return result;
}
