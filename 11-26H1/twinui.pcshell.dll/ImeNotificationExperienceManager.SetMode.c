/*
 * XREFs of ?SetMode@ImeNotificationExperienceManager@@UEAAJW4ImeMode@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?UnscaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall ImeNotificationExperienceManager::SetMode(__int64 a1, int a2)
{
  HSTRING *v3; // rsi
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v7; // ebx
  HWND ForegroundWindow; // rax
  HMONITOR v9; // r14
  HMONITOR v10; // r8
  LONG v11; // ecx
  int v12; // r14d
  WCHAR *v13; // rdi
  unsigned __int64 v14; // rbx
  unsigned int v15; // eax
  UINT32 v16; // edx
  HRESULT v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  PCWSTR sourceString[3]; // [rsp+40h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  HSTRING string; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = (HSTRING *)(a1 + 48);
  if ( *(_DWORD *)(a1 + 88) == 2 )
  {
    v4 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 48));
    if ( (v4 & 0x80000000) != 0 )
    {
      v5 = 188LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
        (const char *)v4);
      return v4;
    }
  }
  v7 = 0;
  if ( a2 == 1 || a2 == 2 )
  {
    v7 = 1041;
  }
  ForegroundWindow = GetForegroundWindow();
  v9 = MonitorFromWindow(ForegroundWindow, 2u);
  memset(&mi, 0, sizeof(mi));
  mi.cbSize = 40;
  if ( !GetMonitorInfoW(v9, &mi) )
  {
    v4 = -2147467259;
    v5 = 206LL;
    goto LABEL_4;
  }
  v11 = mi.rcMonitor.right - mi.rcMonitor.left;
  if ( mi.rcMonitor.right - mi.rcMonitor.left >= mi.rcMonitor.bottom - mi.rcMonitor.top )
  {
    v11 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  }
  v12 = ExperienceManagerUtils::UnscaleByPerMonitorDPI(
          (ExperienceManagerUtils *)(unsigned int)(int)((double)v11 * 0.15),
          (ExperienceManagerUtils *)v9,
          v10);
  if ( (double)v12 / 18.0 < 1.0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      104LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  memset(sourceString, 0, sizeof(sourceString));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (wchar_t **)sourceString,
    L"%s %ld %ld %ld %ld",
    L"Windows.Internal.ShellExperience.ImeStatusNotification",
    18LL,
    v12,
    v7,
    a2);
  string = 0LL;
  v13 = (WCHAR *)sourceString[0];
  v14 = -1LL;
  do
  {
    ++v14;
  }
  while ( sourceString[0][v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
    JUMPOUT(0x1801A8F17LL);
  }
  v15 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v14);
  v16 = v15 - 1;
  if ( (unsigned int)v14 < v15 )
  {
    v16 = v14;
  }
  v17 = WindowsCreateStringReference(v13, v16, &hstringHeader, &string);
  if ( v17 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v17);
    __debugbreak();
  }
  v18 = CSingleViewShellExperience::SetArgs(v3, string);
  v4 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      219LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
      (const char *)(unsigned int)v18);
    if ( v13 )
    {
      CoTaskMemFree(v13);
    }
    return v4;
  }
  v19 = CSingleViewShellExperience::Show(
          (__int64)v3,
          (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
  v4 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      220LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
      (const char *)(unsigned int)v19);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
    return v4;
  }
  if ( (unsigned int)dword_180927F50 > 5 && tlgKeywordOn((__int64)&dword_180927F50, 0x400000000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v20,
      byte_18083BEE2,
      0LL);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)sourceString);
  return 0LL;
}
