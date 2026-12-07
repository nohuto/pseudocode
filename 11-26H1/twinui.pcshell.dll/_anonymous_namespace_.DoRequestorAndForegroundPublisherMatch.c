/*
 * XREFs of _anonymous_namespace_::DoRequestorAndForegroundPublisherMatch
 * Callers:
 *     _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetFilePublisher
 *     _anonymous_namespace_::TryGetProcessPublisher
 */

// Hidden C++ exception states: #wind=3
char __fastcall anonymous_namespace_::DoRequestorAndForegroundPublisherMatch(_QWORD *a1)
{
  HWND ForegroundWindow; // rax
  HANDLE v3; // rax
  const wchar_t *v4; // r8
  const wchar_t *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v8; // rcx
  void *v9[2]; // [rsp+20h] [rbp-29h] BYREF
  __int128 v10; // [rsp+30h] [rbp-19h] BYREF
  DWORD dwProcessId[4]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+50h] [rbp+7h] BYREF
  __int64 v13; // [rsp+60h] [rbp+17h]
  unsigned __int64 v14; // [rsp+68h] [rbp+1Fh]
  _QWORD v15[2]; // [rsp+70h] [rbp+27h] BYREF
  size_t v16; // [rsp+80h] [rbp+37h]
  unsigned __int64 v17; // [rsp+88h] [rbp+3Fh]

  v9[1] = a1;
  dwProcessId[0] = 0;
  ForegroundWindow = GetForegroundWindow();
  GetWindowThreadProcessId(ForegroundWindow, dwProcessId);
  v9[0] = 0LL;
  v3 = OpenProcess(0x1000u, 0, dwProcessId[0]);
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    v9,
    v3);
  if ( v9[0] )
  {
    v12 = *PinRequestContext::RequestorImagePath(*a1, &v10);
    anonymous_namespace_::TryGetFilePublisher((__int64)v15, (LPCWSTR *)&v12);
    anonymous_namespace_::TryGetProcessPublisher((__int64)&v12, (__int64)v9[0]);
    if ( v16 )
    {
      v4 = (const wchar_t *)&v12;
      if ( v14 > 7 )
      {
        v4 = (const wchar_t *)v12;
      }
      v5 = (const wchar_t *)v15;
      if ( v17 > 7 )
      {
        v5 = (const wchar_t *)v15[0];
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v5, v16, v4, v13) )
      {
        std::wstring::_Tidy_deallocate((__int64)&v12);
        std::wstring::_Tidy_deallocate((__int64)v15);
        wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v9);
        v6 = (std::_Ref_count_base *)a1[1];
        if ( v6 )
        {
          std::_Ref_count_base::_Decref(v6);
        }
        return 1;
      }
    }
    std::wstring::_Tidy_deallocate((__int64)&v12);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v9);
  v8 = (std::_Ref_count_base *)a1[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return 0;
}
