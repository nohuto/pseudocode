/*
 * XREFs of ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x18023362C
 * Callers:
 *     SaveFlyoutPosition @ 0x180233070 (SaveFlyoutPosition.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z @ 0x180062D44 (-precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x1801B5884 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     memcpy_s_2 @ 0x1801F8530 (memcpy_s_2.c)
 */

struct winrt::impl::shared_hstring_header **__fastcall winrt::operator+(
        struct winrt::impl::shared_hstring_header **a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 *v4; // r9
  __int64 v5; // r14
  winrt::impl *v6; // rcx
  rsize_t v7; // rbx
  struct winrt::impl::shared_hstring_header *v8; // rdi
  void *Source; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+28h] [rbp-50h]
  void *v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h]

  Source = a1;
  winrt::hstring::operator std::basic_string_view<unsigned short>(a3, &v12);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v4, &Source);
  v5 = v13;
  v6 = (winrt::impl *)(unsigned int)(v11 + v13);
  if ( (_DWORD)v6 )
  {
    v7 = 2 * v11;
    v8 = winrt::impl::precreate_hstring_on_heap(v6);
    memcpy_s_2(*((void *const *)v8 + 2), v7, Source, v7);
    memcpy_s_2((void *const)(v7 + *((_QWORD *)v8 + 2)), 2 * v5, v12, 2 * v5);
    Source = 0LL;
    *a1 = v8;
    winrt::handle_type<winrt::impl::hstring_traits>::close(&Source);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
