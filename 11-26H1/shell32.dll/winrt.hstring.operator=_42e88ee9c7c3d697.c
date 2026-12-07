/*
 * XREFs of ??4hstring@winrt@@QEAAAEAU01@QEBG@Z
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@PEBQEBG@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z
 *     ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ
 * Callees:
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

volatile signed __int32 **__fastcall winrt::hstring::operator=(volatile signed __int32 **a1, winrt::impl *a2)
{
  winrt::hstring *v3; // rax
  volatile signed __int32 *v4; // rdx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = winrt::hstring::hstring((winrt::hstring *)&v6, a2);
  if ( a1 != (volatile signed __int32 **)v3 )
  {
    v4 = *(volatile signed __int32 **)v3;
    *(_QWORD *)v3 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach(a1, v4);
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v6);
  return a1;
}
