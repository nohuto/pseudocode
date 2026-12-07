/*
 * XREFs of ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 * Callers:
 *     WinMain
 * Callees:
 *     ??$ExecuteSetup@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ?CreateEnvironment@@YAKPEAPEAX@Z
 *     ?ExecuteSetup@@YAKPEAX@Z
 *     ?IsSetupInProgress@@YAHXZ
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetSetupShutdownActionWorker@@YAXPEAH0PEAW4_SHUTDOWN_ACTION@@@Z
 *     ?SetupBasicEnvironment@@YAKPEAPEAX@Z
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     SetRespecializeFlag
 *     SetSetupType
 *     WmsgSendMessage
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall WinLogonSetup(int *a1, int *a2, enum _SHUTDOWN_ACTION *a3)
{
  DWORD LastError; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF
  PWSTR Environment; // [rsp+48h] [rbp+10h] BYREF

  Environment = 0LL;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x35u,
      (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
      g_fExecuteSetup);
  }
  *a2 = 0;
  if ( CreateEnvironment(&Environment) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
    }
    Environment = 0LL;
  }
  else
  {
    SetupBasicEnvironment(&Environment);
  }
  if ( !g_fWinPEMode && !IsSetupInProgress() )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids);
    }
    if ( !(unsigned int)ThemeWatchForStart()
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x38u,
        (__int64)&WPP_e25ce5c1f13d397c62a815dac922a6d2_Traceguids,
        LastError);
    }
  }
  dword_1400E1070 = 1;
  RecordBlackboxInfo(L"ExecuteSetup", 1, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  v11 = ExecuteSetup((__int64)Environment);
  v7 = v11;
  RecordBlackboxInfo(L"ExecuteSetup", 0, (struct _WLSM_GLOBAL_CONTEXT *)&xGlobalContext);
  WinlogonProvider::ExecuteSetup<unsigned long &>((int *)&v11);
  dword_1400E1070 = 0;
  v8 = CSession::TerminateAtJob((RTL_SRWLOCK *)qword_1400E08B0);
  if ( v8
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x70u, (__int64)&WPP_68a24a18864b33aa5af3ab87679ca2d3_Traceguids, v8);
  }
  if ( v7 )
  {
    if ( dword_1400E1714 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( !qword_1400E1728 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    SetRespecializeFlag(dword_1400E1710);
    SetSetupType(dword_1400E1700);
  }
  SetSetupShutdownActionWorker(a1, a2, a3);
  if ( !*a1 )
  {
    v11 = 0;
    WmsgSendMessage(0, 1361, v9, (RPC_STATUS *)&v11);
  }
  RtlDestroyEnvironment(Environment);
  return v7;
}
