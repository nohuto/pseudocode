/*
 * XREFs of ?GamingAccessibilityNexusChordPressed@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callers:
 *     ?GamingAccessibilityNexusChordPressed@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@WBA@E$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEB_W1PEAK@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     EnumerateAndIssueToXInputDevice
 */

// Hidden C++ exception states: #wind=1
void __fastcall _GamingAccessibilityNexusChordPressed__QIXamlMultitaskingViewController__XamlAllUpViewController__UE_AAAXPE_AAUISwitchItem_Multitasking_ComposableShell_Internal_Windows___Z(
        HKEY a1,
        const wchar_t *a2,
        const wchar_t *a3)
{
  LSTATUS DWORD; // eax
  struct IApplicationView *v6; // rdx
  HWND WindowForView; // rax
  signed int v8; // eax
  ApplicationViewHelpers *v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+50h] [rbp+18h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0;
  DWORD = SHRegGetDWORD(a1, a2, a3, &v11);
  if ( DWORD >= 0 )
  {
    if ( v11 )
    {
      if ( !*((_BYTE *)a1 + 224) )
      {
        *((_BYTE *)a1 + 224) = 1;
      }
      AppViewDataSourceHelpers::TryGetApplicationViewForItem(v9, (__int64)a2);
      if ( v9[0] )
      {
        WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                                (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v9[0],
                                v6);
        dwProcessId = 0;
        GetWindowThreadProcessId(WindowForView, &dwProcessId);
        v8 = EnumerateAndIssueToXInputDevice(dwProcessId);
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            148LL,
            (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
            (const char *)(unsigned int)v8);
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v9);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      128LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\xamlallupviewcontroller.cpp",
      (const char *)(unsigned int)DWORD);
  }
}
