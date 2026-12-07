/*
 * XREFs of PopInvokeWin32Callout
 * Callers:
 *     PopAdaptivePowerSettingCallback
 *     PopBroadcastSessionInfo
 *     PopControlMonitor
 *     PopDispatchStateCallout
 *     PopEventCalloutDispatch
 *     PopLidSwitchChangeCallback
 *     PopPowerRequestCallbackDisplayRequired
 *     PopSendSessionInfo
 *     PopUserPresentSetWorker
 *     PoSessionBuiltinPanelState
 *     PoSessionEngagementUpdate
 *     PoSessionPowerControl
 * Callees:
 *     HalSystemVectorDispatchEntry
 *     memset_0
 *     PopDiagTraceWin32kCalloutEnd
 *     PopDiagTraceWin32kCalloutStart
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopIsStateTransitionBlockingThread
 *     PsGetNextSession
 *     PsGetSessionId
 *     ZwPowerInformation
 */

__int64 __fastcall PopInvokeWin32Callout(int a1, __int128 *a2, int a3, int *a4)
{
  bool IsStateTransitionBlockingThread; // bl
  __int64 v9; // rax
  int *v10; // r9
  int v11; // r8d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 *NextSession; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int v17; // edi
  __int64 v18; // r15
  __int64 v19; // rbx
  int InputBuffer; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v22[4]; // [rsp+34h] [rbp-25h] BYREF
  __int64 v23; // [rsp+38h] [rbp-21h]
  char v24; // [rsp+88h] [rbp+2Fh]
  int SessionId; // [rsp+D0h] [rbp+77h] BYREF
  __int64 OutputBuffer; // [rsp+D8h] [rbp+7Fh] BYREF

  SessionId = 0;
  memset_0(&InputBuffer, 0, 0x60uLL);
  OutputBuffer = 0LL;
  IsStateTransitionBlockingThread = PopIsStateTransitionBlockingThread();
  PopDiagTraceWin32kCalloutStart(a1, (__int64)a2, a3, a4 != 0LL, a4);
  if ( IsStateTransitionBlockingThread )
  {
    v9 = OutputBuffer;
  }
  else
  {
    memset_0(v22, 0, 0x5CuLL);
    InputBuffer = 21;
    if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, &OutputBuffer, 8u) < 0
      || (v9 = OutputBuffer) == 0 )
    {
      v9 = 0LL;
      OutputBuffer = 0LL;
    }
  }
  if ( !a3 )
  {
    v10 = 0LL;
    v11 = 0;
LABEL_12:
    v17 = PopInvokeWin32CalloutWithWatchdog(a1, a2, v11, v10, v9);
    goto LABEL_17;
  }
  if ( a3 == 1 )
  {
    v10 = a4;
    v11 = 1;
    goto LABEL_12;
  }
  NextSession = PsGetNextSession(0LL);
  if ( !NextSession )
  {
    v9 = OutputBuffer;
    v11 = 2;
    v10 = 0LL;
    goto LABEL_12;
  }
  v17 = 0;
  v18 = HalSystemVectorDispatchEntry(v13, v12, v15, v16);
  do
  {
    if ( *(_QWORD *)(NextSession[93] + 160) == v18 )
    {
      SessionId = PsGetSessionId((__int64)NextSession);
      v17 = PopInvokeWin32CalloutWithWatchdog(a1, a2, 1, &SessionId, OutputBuffer);
    }
    NextSession = PsGetNextSession(NextSession);
  }
  while ( NextSession );
LABEL_17:
  v19 = OutputBuffer;
  if ( OutputBuffer )
  {
    memset_0(&InputBuffer, 0, 0x60uLL);
    InputBuffer = 21;
    v23 = v19;
    v24 = 1;
    ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
  }
  PopDiagTraceWin32kCalloutEnd(a1, (__int64)a2, v17);
  return v17;
}
