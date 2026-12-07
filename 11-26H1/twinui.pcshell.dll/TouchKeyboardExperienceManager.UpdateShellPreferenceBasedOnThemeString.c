/*
 * XREFs of ?UpdateShellPreferenceBasedOnThemeString@TouchKeyboardExperienceManager@@AEAAXQEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?OnTabtipRegistryChanged@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall TouchKeyboardExperienceManager::UpdateShellPreferenceBasedOnThemeString(
        __int64 a1,
        const WCHAR *a2,
        void **a3)
{
  LPCWSTR v6; // rdx
  PVOID *pvData; // rax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rax
  KeyboardHosting::TabTipAdapter *v11; // rdi
  HSTRING Reserved1; // rbx
  const WCHAR *v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  DWORD pcbData; // [rsp+40h] [rbp-59h] BYREF
  const WCHAR *v18; // [rsp+48h] [rbp-51h] BYREF
  PVOID v19[4]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v20[4]; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER v21; // [rsp+90h] [rbp-9h] BYREF
  HSTRING_HEADER v22; // [rsp+B0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  pcbData = 0;
  std::wstring::wstring((__int64)v19);
  if ( RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", v6, 2u, 0LL, 0LL, &pcbData) || !pcbData )
  {
    goto LABEL_9;
  }
  std::wstring::resize((char *)v19, (unsigned __int64)pcbData >> 1);
  pvData = v19;
  if ( v19[3] > (PVOID)7 )
  {
    pvData = (PVOID *)v19[0];
  }
  if ( RegGetValueW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", a2, 2u, 0LL, pvData, &pcbData) )
  {
LABEL_9:
    if ( !a3[2] )
    {
      return std::wstring::_Tidy_deallocate((__int64)v19);
    }
    std::wstring::operator=(a3, (void *)&::pvData);
  }
  else
  {
    std::wstring::resize((char *)v19, (unsigned __int64)pcbData >> 1);
    if ( !v19[2] )
    {
      return std::wstring::_Tidy_deallocate((__int64)v19);
    }
    LOBYTE(v8) = std::wstring::compare((const wchar_t *)v19, (const wchar_t *)a3);
    if ( !v8 )
    {
      return std::wstring::_Tidy_deallocate((__int64)v19);
    }
    std::wstring::operator=((char *)a3, (char *)v19, v9);
  }
  v10 = std::wstring::wstring((__int64)&v21, (__int64)a2);
  std::operator+<unsigned short>((__int64)v20, (__int64)L"KeyboardTheme_", v10);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  v11 = *(KeyboardHosting::TabTipAdapter **)(a1 + 576);
  if ( (unsigned __int64)a3[3] > 7 )
  {
    a3 = (void **)*a3;
  }
  v18 = (const WCHAR *)a3;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v18)[1].Reserved.Reserved1;
  v13 = (const WCHAR *)v20;
  if ( v20[3] > 7uLL )
  {
    v13 = (const WCHAR *)v20[0];
  }
  v18 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v18);
  v15 = KeyboardHosting::TabTipAdapter::SetShellPreference(v11, (HSTRING)v14[1].Reserved.Reserved1, Reserved1);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4771LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v20);
  return std::wstring::_Tidy_deallocate((__int64)v19);
}
