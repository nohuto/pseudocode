/*
 * XREFs of ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 * Callers:
 *     SaveFlyoutPosition
 * Callees:
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z
 *     memcpy_s_2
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
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&Source);
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
