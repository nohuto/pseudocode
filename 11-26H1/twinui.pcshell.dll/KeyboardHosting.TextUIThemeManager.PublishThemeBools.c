/*
 * XREFs of ?PublishThemeBools@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBV?$optional@UBoolPair@Snapshot@TextUIThemeManager@KeyboardHosting@@@std@@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
char __fastcall KeyboardHosting::TextUIThemeManager::PublishThemeBools(_QWORD *a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  char result; // al
  __int64 v8; // rax
  __int64 v9; // rax
  const WCHAR *v10; // rbx
  const WCHAR *v11; // r8
  _QWORD *v12; // rdx
  int v13; // eax
  _QWORD *v14; // rdx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // rdx
  int v19; // eax
  _QWORD *v20; // rdx
  _QWORD v21[3]; // [rsp+20h] [rbp-49h] BYREF
  unsigned __int64 v22; // [rsp+38h] [rbp-31h]
  _QWORD v23[3]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int64 v24; // [rsp+58h] [rbp-11h]
  _BYTE v25[32]; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v26[32]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  result = a4[2];
  if ( !a3[2] )
  {
    if ( a3[2] == result )
    {
      return result;
    }
LABEL_10:
    v8 = std::wstring::wstring((__int64)v25, (__int64)L"HasBorder");
    std::operator+<unsigned short>((__int64)v23, (__int64)L"KeyboardTheme_Dark_", v8);
    std::wstring::_Tidy_deallocate((__int64)v25);
    v9 = std::wstring::wstring((__int64)v26, (__int64)L"HasBorder");
    std::operator+<unsigned short>((__int64)v21, (__int64)L"KeyboardTheme_Light_", v9);
    std::wstring::_Tidy_deallocate((__int64)v26);
    if ( a3[2] )
    {
      v10 = L"1";
      v11 = L"1";
      if ( !a3[1] )
      {
        v11 = L"0";
      }
      v12 = v21;
      if ( v22 > 7 )
      {
        v12 = (_QWORD *)v21[0];
      }
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v12, v11);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          425LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v13);
      }
      if ( !*a3 )
      {
        v10 = L"0";
      }
      v14 = v23;
      if ( v24 > 7 )
      {
        v14 = (_QWORD *)v23[0];
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v14, v10);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
        goto LABEL_33;
      }
      v17 = 426LL;
    }
    else
    {
      if ( !a4[2] )
      {
        goto LABEL_33;
      }
      v18 = v21;
      if ( v22 > 7 )
      {
        v18 = (_QWORD *)v21[0];
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v18, &pvData);
      if ( v19 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          430LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
          (const char *)(unsigned int)v19);
      }
      v20 = v23;
      if ( v24 > 7 )
      {
        v20 = (_QWORD *)v23[0];
      }
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(*(_QWORD *)*a1 + 8LL))(*a1, v20, &pvData);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
        goto LABEL_33;
      }
      v17 = 431LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      v17,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
      (const char *)(unsigned int)v15);
LABEL_33:
    std::wstring::_Tidy_deallocate((__int64)v21);
    return std::wstring::_Tidy_deallocate((__int64)v23);
  }
  if ( !result )
  {
    goto LABEL_10;
  }
  result = *a3 == *a4 && a3[1] == a4[1];
  if ( !result )
  {
    goto LABEL_10;
  }
  return result;
}
