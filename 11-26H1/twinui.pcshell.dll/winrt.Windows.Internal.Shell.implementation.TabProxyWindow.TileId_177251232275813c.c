/*
 * XREFs of ?TileId@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?CreateWindow@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 *     ?OnTabChanged@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabView@3UI@456@AEBUWindowTabViewPropertyChangedEventArgs@38456@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Construct@$01PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Traits_rfind@U?$char_traits@G@std@@@std@@YA_KQEBG_K101@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
void __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindow::TileId(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindow *this,
        const struct winrt::hstring *a2)
{
  const unsigned __int16 *v3; // rax
  unsigned __int64 v4; // rax
  const void *v5; // rcx
  unsigned __int64 v6; // rax
  const __m128i *v7; // r9
  __m128i *v8; // rcx
  unsigned __int64 v9; // rdi
  __int64 v10; // rax
  __int128 *v11; // rdx
  winrt::impl *v12; // rdx
  char v13; // bl
  winrt::impl *v14; // rcx
  volatile signed __int32 **v15; // rdi
  struct winrt::impl::hstring_header *hstring_on_heap; // rsi
  __int64 v17; // rbx
  __int128 *v18; // rax
  struct winrt::impl::hstring_header *v19; // [rsp+38h] [rbp-31h] BYREF
  __int128 v20; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v21; // [rsp+50h] [rbp-19h]
  unsigned __int64 v22; // [rsp+58h] [rbp-11h]
  _OWORD v23[2]; // [rsp+60h] [rbp-9h] BYREF
  _OWORD v24[2]; // [rsp+80h] [rbp+17h] BYREF

  v3 = winrt::hstring::c_str(a2);
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v4 = std::_WChar_traits<wchar_t>::length((__int64)v3);
  std::wstring::_Construct<1,unsigned short const *>((char **)&v20, v5, v4);
  v6 = std::_WChar_traits<wchar_t>::length((__int64)L":");
  v8 = (__m128i *)&v20;
  if ( v22 > 7 )
  {
    v8 = (__m128i *)v20;
  }
  v9 = -1LL;
  v10 = std::_Traits_rfind<std::char_traits<unsigned short>>(v8, v21, 0xFFFFFFFFFFFFFFFFuLL, v7, v6);
  if ( v10 == -1 )
  {
    memset(v24, 0, sizeof(v24));
    v11 = &v20;
    if ( v22 > 7 )
    {
      v11 = (__int128 *)v20;
    }
    std::wstring::_Construct<2,unsigned short const *>(v24, v11, v21);
    v12 = (winrt::impl *)v24;
    v13 = 1;
    v14 = *(winrt::impl **)&v24[0];
  }
  else
  {
    v17 = v10 + 1;
    memset(v23, 0, sizeof(v23));
    std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset((__int64)&v20, v10 + 1);
    if ( v21 - v17 != -1LL )
    {
      v9 = v21 - v17;
    }
    v18 = &v20;
    if ( v22 > 7 )
    {
      v18 = (__int128 *)v20;
    }
    std::wstring::_Construct<1,unsigned short const *>((char **)v23, (char *)v18 + 2 * v17, v9);
    v12 = (winrt::impl *)v23;
    v13 = 6;
    v14 = *(winrt::impl **)&v23[0];
  }
  v15 = (volatile signed __int32 **)((char *)this + 64);
  if ( *((_QWORD *)v12 + 3) <= 7uLL )
  {
    v14 = v12;
  }
  hstring_on_heap = winrt::impl::create_hstring_on_heap(v14, (winrt::impl *)*((unsigned int *)v12 + 4));
  v19 = hstring_on_heap;
  if ( v15 != (volatile signed __int32 **)&v19 )
  {
    v19 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::close(v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v15);
    *v15 = (volatile signed __int32 *)hstring_on_heap;
  }
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v19);
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  if ( (v13 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v24);
  }
  std::wstring::_Tidy_deallocate((__int64)&v20);
}
