/*
 * XREFs of ?_ApplyBoost@CForegroundLaunch@@AEAAXPEAUtagPROCESSINFO@@W4ForegroundPriorityClass@ForegroundBoost@@@Z
 * Callers:
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 *     ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 * Callees:
 *     ?RequestLLP@CForegroundLaunch@@QEAAXW4LLP_REQUEST_REASON_INTERNAL@@@Z
 *     Feature_AutoLLPOnFgLaunchBoost__private_IsEnabledDeviceUsageNoInline
 *     Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall CForegroundLaunch::_ApplyBoost(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  __int64 IOWinsta; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // si
  int v13; // ebx
  __int64 UserSessionState; // rax
  _QWORD v15[2]; // [rsp+50h] [rbp-18h] BYREF

  v6 = 1;
  ForegroundBoost::SetForegroundPriority(a2, a3, 1LL);
  if ( a3 == 1 )
  {
    if ( (unsigned int)Feature_SignalBAMUserInitiatedProcessLaunched__private_IsEnabledDeviceUsageNoInline() )
    {
      IOWinsta = tagWINDOWSTATION::GetIOWinsta();
      if ( IOWinsta )
      {
        if ( (*(_DWORD *)(IOWinsta + 228) & 1) != 0 )
        {
          v15[0] = *(_QWORD *)a2;
          v15[1] = 5LL;
          PsSetProcessesWindowState(1LL, (__int64)v15);
        }
      }
    }
    if ( (unsigned int)Feature_AutoLLPOnFgLaunchBoost__private_IsEnabledDeviceUsageNoInline() )
    {
      v8 = tagWINDOWSTATION::GetIOWinsta();
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 228) & 4) != 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v6 = 0;
          }
          v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v13 = *(_DWORD *)(a2 + 56);
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10, v11);
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v6,
              v12,
              *(void **)(UserSessionState + 70528),
              4u,
              2u,
              0x48u,
              (GUID *)&WPP_fccffa71cbfc365b9671b9aae1bdebb6_Traceguids,
              v13);
          }
          CForegroundLaunch::RequestLLP(a1, 2);
        }
      }
    }
  }
}
