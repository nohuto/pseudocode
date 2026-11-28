/*
 * XREFs of ?_IsFirstToSetEvent@@YAKPEBGAEAH@Z @ 0x140044ABC
 * Callers:
 *     ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140033FFC (-Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007C760 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_S @ 0x14000C970 (WPP_SF_S.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14000D0C0 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall _IsFirstToSetEvent(LPCWSTR lpName, int *a2)
{
  HANDLE EventW; // r14
  wchar_t *v5; // rbx
  wchar_t *v6; // rax
  HANDLE MutexW; // rax
  void *v8; // r15
  DWORD LastError; // eax
  DWORD v10; // ebx
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  DWORD v13; // eax
  int v14; // r14d
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  DWORD v17; // eax
  BOOL v18; // r12d
  DWORD v19; // eax
  CMachine *v20; // rcx
  unsigned __int16 v21; // dx
  int v22; // r9d
  DWORD v23; // eax
  int v25; // [rsp+38h] [rbp-260h]
  wchar_t Str[264]; // [rsp+50h] [rbp-248h] BYREF

  EventW = 0LL;
  v25 = 0;
  memset_0(Str, 0, 0x208uLL);
  *a2 = 0;
  if ( (int)StringCchPrintfW(Str, 0x104uLL, L"Global\\WinLogon-%hs-%ls", "_IsFirstToSetEvent", lpName) < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x54u,
      (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
      (const char *)Str);
  }
  v5 = wcschr(Str, 0x5Cu);
  while ( 1 )
  {
    v6 = wcsrchr(Str, 0x5Cu);
    if ( v5 == v6 )
      break;
    *v6 = 95;
  }
  MutexW = CreateMutexW(0LL, 0, (LPCWSTR)Str);
  v8 = MutexW;
  if ( !MutexW )
  {
    LastError = GetLastError();
    v10 = LastError;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_55;
    }
    v12 = 85;
    goto LABEL_14;
  }
  v13 = WaitForSingleObject(MutexW, 0x493E0u);
  v14 = v13;
  if ( v13 )
  {
    if ( v13 == 258 )
    {
      v10 = 258;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_31;
      }
      v16 = 87;
    }
    else
    {
      if ( v13 == -1 )
      {
        v17 = GetLastError();
        v10 = v17;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x56u,
            (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
            v17);
        }
        goto LABEL_31;
      }
      v10 = 1;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_31:
        MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", v14, v10);
        EventW = 0LL;
        goto LABEL_55;
      }
      v16 = 88;
    }
    WPP_SF_(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    goto LABEL_31;
  }
  v25 = 1;
  EventW = CreateEventW(0LL, 1, 0, lpName);
  if ( !EventW )
  {
    LastError = GetLastError();
    v10 = LastError;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_55;
    }
    v12 = 89;
LABEL_14:
    WPP_SF_d(*((_QWORD *)v11 + 2), v12, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, LastError);
LABEL_55:
    v18 = 0;
    goto LABEL_56;
  }
  v18 = GetLastError() == 183;
  v19 = WaitForSingleObject(EventW, 0);
  if ( v19 == -1 )
  {
    v10 = GetLastError();
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v21 = 90;
      v22 = -1;
LABEL_42:
      WPP_SF_d(*((_QWORD *)v20 + 2), v21, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v22);
      goto LABEL_56;
    }
    goto LABEL_56;
  }
  if ( v19 != 258 )
  {
LABEL_54:
    v10 = 0;
    goto LABEL_56;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Bu, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
  }
  if ( SetEvent(EventW) )
  {
    *a2 = 1;
    goto LABEL_54;
  }
  v23 = GetLastError();
  v10 = v23;
  v20 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v21 = 92;
    v22 = v23;
    goto LABEL_42;
  }
LABEL_56:
  if ( v18 )
    CloseHandle(EventW);
  if ( v25 )
    ReleaseMutex(v8);
  if ( v8 )
    CloseHandle(v8);
  return v10;
}
