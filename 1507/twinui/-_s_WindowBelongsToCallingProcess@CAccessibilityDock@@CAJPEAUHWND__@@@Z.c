/*
 * XREFs of ?_s_WindowBelongsToCallingProcess@CAccessibilityDock@@CAJPEAUHWND__@@@Z @ 0x1801C20E0
 * Callers:
 *     ?ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z @ 0x1801C0EB0 (-ReserveDockingSpace@CAccessibilityDock@@UEAAJPEAUHWND__@@PEAUHMONITOR__@@I@Z.c)
 *     ?UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z @ 0x1801C1CC0 (-UndockWindow@CAccessibilityDock@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z @ 0x1800634E0 (-GetCallingProcessId@CallerIdentity@@YAJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAK@Z.c)
 */

__int64 __fastcall CAccessibilityDock::_s_WindowBelongsToCallingProcess(HWND hWnd)
{
  __int64 result; // rax
  DWORD v3; // [rsp+38h] [rbp+10h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp+18h] BYREF

  result = CallerIdentity::GetCallingProcessId(0LL, &v3);
  if ( (int)result >= 0 )
  {
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    return dwProcessId != v3 ? 0x80070005 : 0;
  }
  return result;
}
