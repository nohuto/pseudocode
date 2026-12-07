/*
 * XREFs of ?GetAppId@TouchKeyboardExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 *     ?GetCurrentInputAppId@TouchKeyboardExperienceManager@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TouchKeyboardExperienceManager::GetAppId(TouchKeyboardExperienceManager *this, HSTRING *a2)
{
  winrt::impl *CurrentInputAppId; // rax
  winrt::impl *v4; // rcx
  struct winrt::impl::hstring_header *v5; // rdx
  volatile signed __int32 *v6; // rax
  winrt::impl *hstring_on_heap; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF

  CurrentInputAppId = (winrt::impl *)TouchKeyboardExperienceManager::GetCurrentInputAppId((__int64)this - 200, v9);
  v4 = CurrentInputAppId;
  if ( *((_QWORD *)CurrentInputAppId + 3) > 7uLL )
  {
    v4 = *(winrt::impl **)CurrentInputAppId;
  }
  hstring_on_heap = winrt::impl::create_hstring_on_heap(v4, (winrt::impl *)*((unsigned int *)CurrentInputAppId + 4));
  std::wstring::_Tidy_deallocate((__int64)v9);
  v6 = (volatile signed __int32 *)winrt::impl::duplicate_hstring(hstring_on_heap, v5);
  winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)a2, v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&hstring_on_heap);
  return 0LL;
}
