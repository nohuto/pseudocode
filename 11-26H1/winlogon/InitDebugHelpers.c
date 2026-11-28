/*
 * XREFs of InitDebugHelpers @ 0x14003E564
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 */

__int64 __fastcall InitDebugHelpers(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v2; // rbx
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF
  __int64 SystemInformation; // [rsp+70h] [rbp+18h] BYREF
  HANDLE Type; // [rsp+78h] [rbp+20h] BYREF
  int Data; // [rsp+80h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+30h] BYREF

  SystemInformation = a1;
  LOWORD(SystemInformation) = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  if ( (_BYTE)SystemInformation || NtCurrentPeb()->BeingDebugged )
  {
    SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)MyUnhandledExceptionFilter);
    hKey = 0LL;
    if ( RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
           0,
           0x20019u,
           &hKey) )
    {
      goto LABEL_8;
    }
    v1 = 1;
    Data = 0;
    LODWORD(Type) = 0;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"NoDebugThread", 0LL, (LPDWORD)&Type, (LPBYTE)&Data, &cbData) && (_DWORD)Type == 4 )
      v1 = Data == 0;
    RegCloseKey(hKey);
    if ( v1 )
    {
LABEL_8:
      Type = 0LL;
      v2 = NtSystemDebugControl(SysDbgRegisterForUmBreakInfo, 0LL, 0, 0LL, 0, 0LL);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x15u,
          (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
          v2);
      }
      CreateTimerQueueTimer(&Type, 0LL, WlpPeriodicBreak, (PVOID)(((v2 >> 63) & 1) - 1), 0xEA60u, 0xEA60u, 0);
    }
  }
  return 0LL;
}
