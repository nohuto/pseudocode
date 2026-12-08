/*
 * XREFs of ?PublishThemeStrings@TextUIThemeManager@KeyboardHosting@@AEAAXPEBGAEBUStringPair@Snapshot@12@1@Z
 * Callers:
 *     ?RefreshFromRegistryAndPublish@TextUIThemeManager@KeyboardHosting@@QEAA?AUTextUIThemeRefreshResult@2@XZ
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall KeyboardHosting::TextUIThemeManager::PublishThemeStrings(
        KeyboardHosting::TextUIThemeManager *this,
        const unsigned __int16 *a2,
        const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *a3,
        const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *a4)
{
  const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *v8; // r8
  const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *v9; // rcx
  const wchar_t *v10; // r8
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  _QWORD *v14; // rdx
  int v15; // eax
  _QWORD *v16; // rdx
  int v17; // eax
  _QWORD v18[4]; // [rsp+20h] [rbp-59h] BYREF
  _QWORD v19[4]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v20[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v21[32]; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v8 = a4;
  if ( *((_QWORD *)a4 + 3) > 7uLL )
  {
    v8 = *(const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair **)a4;
  }
  v9 = a3;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    v9 = *(const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair **)a3;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(
          (const wchar_t *)v9,
          *((_QWORD *)a3 + 2),
          (const wchar_t *)v8,
          *((_QWORD *)a4 + 2)) )
  {
    goto LABEL_11;
  }
  v10 = (const wchar_t *)((char *)a4 + 32);
  v11 = (const wchar_t *)((char *)a3 + 32);
  if ( *((_QWORD *)a4 + 7) > 7uLL )
  {
    v10 = *(const wchar_t **)v10;
  }
  if ( *((_QWORD *)a3 + 7) > 7uLL )
  {
    v11 = *(const wchar_t **)v11;
  }
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(v11, *((_QWORD *)a3 + 6), v10, *((_QWORD *)a4 + 6)) )
  {
LABEL_11:
    v12 = std::wstring::wstring((__int64)v20, (__int64)a2);
    std::operator+<unsigned short>((__int64)v19, (__int64)L"KeyboardTheme_Dark_", v12);
    std::wstring::_Tidy_deallocate((__int64)v20);
    v13 = std::wstring::wstring((__int64)v21, (__int64)a2);
    std::operator+<unsigned short>((__int64)v18, (__int64)L"KeyboardTheme_Light_", v13);
    std::wstring::_Tidy_deallocate((__int64)v21);
    v14 = v18;
    if ( v18[3] > 7uLL )
    {
      v14 = (_QWORD *)v18[0];
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, v14);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        381LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v15);
    }
    if ( *((_QWORD *)a3 + 3) > 7uLL )
    {
      a3 = *(const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair **)a3;
    }
    v16 = v19;
    if ( v19[3] > 7uLL )
    {
      v16 = (_QWORD *)v19[0];
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const struct KeyboardHosting::TextUIThemeManager::Snapshot::StringPair *))(**(_QWORD **)this + 8LL))(
            *(_QWORD *)this,
            v16,
            a3);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        382LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuithememanager.cpp",
        (const char *)(unsigned int)v17);
    }
    std::wstring::_Tidy_deallocate((__int64)v18);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
}
