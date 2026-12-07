/*
 * XREFs of ?ExecuteSetup@@YAKPEAX@Z
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 * Callees:
 *     ?GetTiToken@@YAHPEAPEAX@Z
 *     ?PrepareSetupExecution@@YAXPEAGKPEAK@Z
 *     ?SetSetupExitCode@@YAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateRegistryItem@@YAXPEAU_REG_CHANGE@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DS
 *     WPP_SF_S
 */

__int64 __fastcall ExecuteSetup(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  const char *v4; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v6; // ax
  __int16 v7; // cx
  const wchar_t *v8; // r9
  int ProcessInternalW; // ebx
  DWORD v10; // eax
  int v11; // ebx
  DWORD v12; // eax
  DWORD v13; // r9d
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  DWORD LastError; // eax
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+30h] [rbp-D0h]
  unsigned int v20; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+64h] [rbp-9Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hObject; // [rsp+70h] [rbp-90h] BYREF
  HANDLE hHandle[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  int v27; // [rsp+A0h] [rbp-60h] BYREF
  const char *v28; // [rsp+A8h] [rbp-58h]
  const wchar_t *v29; // [rsp+B0h] [rbp-50h]
  const char *v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+DCh] [rbp-24h]
  __int16 v32; // [rsp+E0h] [rbp-20h]
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v34[1024]; // [rsp+910h] [rbp+810h] BYREF

  memset_0(Data, 0, sizeof(Data));
  hKey = 0LL;
  memset_0(&v27, 0, 0x68uLL);
  v25 = 0LL;
  v2 = 0LL;
  hObject = (HANDLE)-1LL;
  v26 = -1LL;
  *(_OWORD *)hHandle = 0LL;
  do
  {
    UpdateRegistryItem((struct _REG_CHANGE *)(&WinlogonSetupChanges + 3 * v2++));
  }
  while ( v2 != 6 );
  PrepareSetupExecution(Data, v3, &ExitCode);
  if ( dword_1400E1714 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  if ( dword_1400E1700 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
    {
      RegDeleteValueW(hKey, L"AutoAdminLogon");
    }
  }
  v4 = (const char *)Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v6 = GetAsyncKeyState(161);
  if ( WinlogonDebugSetup )
  {
    v7 = 0x8000;
  }
  else
  {
    v7 = v6;
  }
  if ( ((AsyncKeyState | v7) & 0x8000u) != 0 )
  {
    v8 = L"-d";
    if ( v7 >= 0 )
    {
      v8 = (const wchar_t *)&pPassword;
    }
    StringCchPrintfW(v34, 0x400uLL, L"ntsd %s %s", v8, Data);
    v4 = (const char *)v34;
  }
  memset_0(&v27, 0, 0x68uLL);
  v27 = 104;
  v32 = 5;
  v28 = v4;
  v29 = L"winsta0\\Default";
  v30 = v4;
  v31 = 1;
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
  LODWORD(v19) = 1024;
  LODWORD(v18) = 0;
  ProcessInternalW = CreateProcessInternalW(
                       (__int64)hObject,
                       0LL,
                       (__int64)v4,
                       0LL,
                       0LL,
                       v18,
                       v19,
                       a1,
                       0LL,
                       (__int64)&v27,
                       (__int64)hHandle,
                       (__int64)&v26);
  CloseHandle(hObject);
  if ( ProcessInternalW )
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
      v20 = 1460;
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
      v20 = LastError;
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
      v20 = ExitCode;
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
  v20 = v10;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_DS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      (__int64)&WPP_8be5cbcfd434398dac5215b396888e3e_Traceguids,
      v10,
      v4);
  }
LABEL_46:
  SetSetupExitCode(&v20);
  return v20;
}
