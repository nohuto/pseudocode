/*
 * XREFs of ?PublishThemeDwords@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UDwordPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DwordToString@KeyboardHosting@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
char __fastcall KeyboardHosting::TextUIThemeManager::PublishThemeDwords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char result; // al
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD *, _QWORD *); // r14
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  int v15; // eax
  __int64 v16; // rdi
  __int64 (__fastcall *v17)(__int64, _QWORD *, _QWORD *); // rsi
  _QWORD *v18; // rax
  _QWORD *v19; // rdx
  int v20; // eax
  _QWORD *v21; // rdx
  int v22; // eax
  _QWORD *v23; // rdx
  int v24; // eax
  _QWORD v25[3]; // [rsp+20h] [rbp-59h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-41h]
  _QWORD v27[3]; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-21h]
  _BYTE v29[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v30[32]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  result = *(_BYTE *)(a4 + 8);
  if ( *(_BYTE *)(a3 + 8) )
  {
    if ( result )
    {
      result = *(_DWORD *)a3 == *(_DWORD *)a4 && *(_DWORD *)(a3 + 4) == *(_DWORD *)(a4 + 4);
      if ( result )
      {
        return result;
      }
    }
  }
  else if ( *(_BYTE *)(a3 + 8) == result )
  {
    return result;
  }
  v9 = std::wstring::wstring((__int64)v29, a2);
  std::operator+<unsigned short>((__int64)v27, (__int64)L"KeyboardTheme_Dark_", v9);
  std::wstring::_Tidy_deallocate((__int64)v29);
  v10 = std::wstring::wstring((__int64)v30, a2);
  std::operator+<unsigned short>((__int64)v25, (__int64)L"KeyboardTheme_Light_", v10);
  std::wstring::_Tidy_deallocate((__int64)v30);
  if ( *(_BYTE *)(a3 + 8) )
  {
    v11 = *a1;
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)*a1 + 8LL);
    v13 = (_QWORD *)KeyboardHosting::DwordToString((__int64)v29, *(_DWORD *)(a3 + 4));
    if ( v13[3] > 7uLL )
    {
      v13 = (_QWORD *)*v13;
    }
    v14 = v25;
    if ( v26 > 7 )
    {
      v14 = (_QWORD *)v25[0];
    }
    v15 = v12(v11, v14, v13);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        400LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v15);
    }
    std::wstring::_Tidy_deallocate((__int64)v29);
    v16 = *a1;
    v17 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)*a1 + 8LL);
    v18 = (_QWORD *)KeyboardHosting::DwordToString((__int64)v29, *(_DWORD *)a3);
    if ( v18[3] > 7uLL )
    {
      v18 = (_QWORD *)*v18;
    }
    v19 = v27;
    if ( v28 > 7 )
    {
      v19 = (_QWORD *)v27[0];
    }
    v20 = v17(v16, v19, v18);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        401LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v20);
    }
    std::wstring::_Tidy_deallocate((__int64)v29);
  }
  else if ( *(_BYTE *)(a4 + 8) )
  {
    v21 = v25;
    if ( v26 > 7 )
    {
      v21 = (_QWORD *)v25[0];
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v21, &pvData);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        405LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v22);
    }
    v23 = v27;
    if ( v28 > 7 )
    {
      v23 = (_QWORD *)v27[0];
    }
    v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v23, &pvData);
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        406LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v24);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v25);
  return std::wstring::_Tidy_deallocate((__int64)v27);
}
