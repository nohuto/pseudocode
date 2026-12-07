/*
 * XREFs of ?UpdateInvocationMethodShellPreference@InvocationMethodTracker@KeyboardHosting@@QEAAXAEAUIShellPreferenceSink@2@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@1@Z
 * Callers:
 *     ?PublishInvocationMethod@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const wchar_t **__fastcall KeyboardHosting::InvocationMethodTracker::UpdateInvocationMethodShellPreference(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        char a5)
{
  const wchar_t **result; // rax
  _QWORD *v7; // r8
  int v8; // eax
  const wchar_t *v9[2]; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  result = KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShow(a1, v9, a3, a4, a5);
  if ( v9[1] )
  {
    std::wstring::wstring((__int64)v10, (__int64)v9);
    v7 = v10;
    if ( v10[3] > 7uLL )
    {
      v7 = (_QWORD *)v10[0];
    }
    v8 = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD *))(*(_QWORD *)a2 + 8LL))(
           a2,
           L"InvocationMethod",
           v7);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        98LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\invocationmethodtracker.cpp",
        (const char *)(unsigned int)v8);
    }
    return (const wchar_t **)std::wstring::_Tidy_deallocate((__int64)v10);
  }
  return result;
}
