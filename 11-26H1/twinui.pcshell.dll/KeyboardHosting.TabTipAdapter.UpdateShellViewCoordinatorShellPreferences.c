/*
 * XREFs of ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 * Callers:
 *     ?OnShellViewCoordinatorShowRequested@TabTipAdapter@KeyboardHosting@@QEAA_NW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@AEBUShowShellViewRequestedEventArgs@Shell@7WindowsUdk@winrt@@@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     ?UpdateViewCoordinatorShellPreferences@TouchKeyboardExperienceManager2@@EEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@PEBG1@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(
        KeyboardHosting::TabTipAdapter *a1,
        int a2,
        winrt::hstring *a3,
        winrt::hstring *a4)
{
  wchar_t *v7; // rdx
  HSTRING Reserved1; // rbx
  int *v9; // rax
  HSTRING_HEADER *v10; // rax
  int v11; // eax
  HSTRING v12; // rbx
  int *v13; // rax
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  int v17[2]; // [rsp+20h] [rbp-99h] BYREF
  _OWORD v18[2]; // [rsp+28h] [rbp-91h] BYREF
  int v19[2]; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v20; // [rsp+60h] [rbp-59h]
  int v21[2]; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v22; // [rsp+80h] [rbp-39h]
  _QWORD Src[4]; // [rsp+88h] [rbp-31h] BYREF
  HSTRING_HEADER v24; // [rsp+A8h] [rbp-11h] BYREF
  HSTRING_HEADER v25; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v18[0] = 0LL;
  v18[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18[0]) = 0;
  switch ( a2 )
  {
    case 12:
      v7 = L"PrimaryOnScreenInput";
      break;
    case 13:
      v7 = L"VoiceTyping";
      break;
    case 14:
      v7 = L"EmojiAndMore";
      break;
    case 19:
      v7 = L"SmartActions";
      break;
    case 28:
      v7 = L"PrimaryOnScreenInputForSecureDesktop";
      break;
    default:
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0xCBF,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        "Unsupported ShellView",
        *(const char **)v17);
  }
  std::wstring::operator=((void **)v18, v7);
  std::wstring::wstring((__int64)Src, (__int64)L"ShellViewShowRequest_");
  std::wstring::append(Src, v18);
  std::operator+<unsigned short>((char *)v21, (__int64)Src, (__int64)L"_TelemetryId");
  std::operator+<unsigned short>((char *)v19, (__int64)Src, (__int64)L"_Context");
  *(_QWORD *)v17 = winrt::hstring::c_str(a3);
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)v17)[1].Reserved.Reserved1;
  v9 = v21;
  if ( v22 > 7 )
  {
    v9 = *(int **)v21;
  }
  *(_QWORD *)v17 = v9;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)v17);
  v11 = KeyboardHosting::TabTipAdapter::SetShellPreference(a1, (HSTRING)v10[1].Reserved.Reserved1, Reserved1);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3272LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v11);
  }
  *(_QWORD *)v17 = winrt::hstring::c_str(a4);
  v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, (const WCHAR **)v17)[1].Reserved.Reserved1;
  v13 = v19;
  if ( v20 > 7 )
  {
    v13 = *(int **)v19;
  }
  *(_QWORD *)v17 = v13;
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const WCHAR **)v17);
  v15 = KeyboardHosting::TabTipAdapter::SetShellPreference(a1, (HSTRING)v14[1].Reserved.Reserved1, v12);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3273LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  std::wstring::_Tidy_deallocate((__int64)v21);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return std::wstring::_Tidy_deallocate((__int64)v18);
}
