/*
 * XREFs of ?IsTargetAppWindow@CopilotHotkeyManager@@SA_NPEAUHWND__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?EnumWindowsCallback@CopilotHotkeyManager@@SAHPEAUHWND__@@_J@Z
 *     ?FindMessageWindow@CopilotHotkeyManager@@QEAA_NPEAUFastpathWindowProperty@@@Z
 * Callees:
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?TryGetAppUserModelForProcess@CopilotHotkeyManager@@SA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@K@Z
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CopilotHotkeyManager::IsTargetAppWindow(HWND a1, _QWORD *a2)
{
  bool v3; // si
  char *v4; // rdi
  _QWORD *v5; // rax
  signed __int64 v6; // rdi
  int v7; // ecx
  int v8; // edx
  DWORD v10; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[40]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v12; // [rsp+50h] [rbp-18h]

  v12 = a2;
  v3 = 0;
  v10 = 0;
  if ( GetWindowThreadProcessId(a1, &v10) )
  {
    CopilotHotkeyManager::TryGetAppUserModelForProcess((__int64)v11, v10);
    if ( v11[32] )
    {
      v4 = (char *)a2;
      if ( a2[3] > 7uLL )
      {
        v4 = (char *)*a2;
      }
      v5 = (_QWORD *)std::optional<std::wstring>::value((__int64)v11);
      if ( v5[3] > 7uLL )
      {
        v5 = (_QWORD *)*v5;
      }
      v6 = v4 - (char *)v5;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v5 + v6);
        v8 = *(unsigned __int16 *)v5 - v7;
        if ( v8 )
        {
          break;
        }
        v5 = (_QWORD *)((char *)v5 + 2);
      }
      while ( v7 );
      v3 = v8 == 0;
    }
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v11);
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return v3;
}
