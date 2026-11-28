/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z @ 0x140089AD0
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140093D74 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400528F8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x140089F18 (-GetTiToken@@YAHPEAPEAX@Z.c)
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z @ 0x14008A280 (-UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z.c)
 *     WPP_SF_DS @ 0x14008A730 (WPP_SF_DS.c)
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z @ 0x1400A6C6C (-PrepareSetupExecution@@YAXPEAGKPEAK@Z.c)
 *     ?SetSetupExitCode@@YAXPEAK@Z @ 0x1400A6F60 (-SetSetupExitCode@@YAXPEAK@Z.c)
 *     _alloca_probe @ 0x1400AA2F0 (_alloca_probe.c)
 */

__int64 __fastcall ExecuteSetup(void *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edx
  const char *v4; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v6; // ax
  __int16 v7; // cx
  const wchar_t *v8; // r9
  int v9; // ebx
  DWORD v10; // eax
  int v11; // ebx
  DWORD v12; // eax
  DWORD v13; // r9d
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD LastError; // eax
  unsigned int v18; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hHandle[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v23; // [rsp+88h] [rbp-78h]
  __int64 v24; // [rsp+90h] [rbp-70h] BYREF
  int v25; // [rsp+A0h] [rbp-60h] BYREF
  const char *v26; // [rsp+A8h] [rbp-58h]
  const wchar_t *v27; // [rsp+B0h] [rbp-50h]
  const char *v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+DCh] [rbp-24h]
  __int16 v30; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v32[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  hKey = 0LL;
  memset_0(&v25, 0, 0x68uLL);
  v23 = 0LL;
  v2 = 0LL;
  hObject = (HANDLE)-1LL;
  v24 = -1LL;
  *(_OWORD *)hHandle = 0LL;
  do
    UpdateRegistryItem((struct _REG_CHANGE *)(&WinlogonSetupChanges + 3 * v2++));
  while ( v2 != 6 );
  PrepareSetupExecution(Data, v3, &ExitCode);
  if ( dword_1400E1714 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs();
  if ( dword_1400E1700 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v4 = (const char *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v6 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
    v7 = 0x8000;
  else
    v7 = v6;
  if ( ((AsyncKeyState | v7) & 0x8000u) != 0 )
  {
    v8 = L"-d";
    if ( v7 >= 0 )
      v8 = (const wchar_t *)&pPassword;
    StringCchPrintfW(v32, 0x400uLL, L"ntsd %s %s", v8, Data);
    v4 = (const char *)v32;
  }
  memset_0(&v25, 0, 0x68uLL);
  v25 = 104;
  v30 = 5;
  v26 = v4;
  v27 = L"winsta0\\Default";
  v28 = v4;
  v29 = 1;
  if ( !(unsigned int)GetTiToken(&hObject) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids, v4);
    }
    GetLastError();
  }
  v9 = CreateProcessInternalW(hObject, 0LL, v4, 0LL, 0LL, 0, 1024, a1, 0LL, &v25, hHandle, &v24);
  CloseHandle(hObject);
  if ( v9 )
  {
    ExitCode = 0;
    CloseHandle(hHandle[1]);
    v11 = g_fWinPEMode != 0 ? 864000000 : -1;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids);
    }
    v12 = WaitForSingleObject(hHandle[0], v11);
    if ( v12 == 258 )
    {
      v18 = 1460;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xDu,
          (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
          v11);
      }
      goto LABEL_45;
    }
    if ( v12 == -1 )
    {
      LastError = GetLastError();
      v18 = LastError;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_45;
      }
      v15 = 14;
      v13 = LastError;
    }
    else
    {
      GetExitCodeProcess(hHandle[0], &ExitCode);
      v13 = ExitCode;
      v18 = ExitCode;
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_45;
      }
      v15 = 15;
    }
    WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids, v13);
LABEL_45:
    CloseHandle(hHandle[0]);
    goto LABEL_46;
  }
  v10 = GetLastError();
  v18 = v10;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      (unsigned int)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
      v10,
      (__int64)v4);
  }
LABEL_46:
  SetSetupExitCode(&v18);
  return v18;
}
