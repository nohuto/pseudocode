/*
 * XREFs of PopNotifyConsoleUserPresent
 * Callers:
 *     NtSetThreadExecutionState
 *     PopSetSystemAwayMode
 *     PopUserPresentSetWorker
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     memset_0
 *     PopDiagTraceNotifyConsoleUserPresent
 *     PopDiagTraceWin32kCalloutStart
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopIsStateTransitionBlockingThread
 *     RtlGetActiveConsoleId
 *     TtmIsEnabled
 *     TtmNotifyConsoleUserPresent
 *     ZwPowerInformation
 */

char __fastcall PopNotifyConsoleUserPresent(char a1, unsigned int a2)
{
  ULONG ActiveConsoleId; // eax
  bool IsStateTransitionBlockingThread; // bl
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // r14
  int v9; // ebx
  char v10; // di
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-C4h]
  __int64 OutputBuffer; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+48h] [rbp-B8h] BYREF
  int v17; // [rsp+50h] [rbp-B0h] BYREF
  __int128 *v18; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v20; // [rsp+70h] [rbp-90h]
  __int128 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  int InputBuffer; // [rsp+A0h] [rbp-60h] BYREF
  char v24[4]; // [rsp+A4h] [rbp-5Ch] BYREF
  __int64 v25; // [rsp+A8h] [rbp-58h]
  char v26; // [rsp+F8h] [rbp-8h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+100h] [rbp+0h] BYREF
  int *v28; // [rsp+110h] [rbp+10h]
  __int64 v29; // [rsp+118h] [rbp+18h]
  int *v30; // [rsp+120h] [rbp+20h]
  __int64 v31; // [rsp+128h] [rbp+28h]

  LOBYTE(v14) = 0;
  v13 = 0;
  LODWORD(v22) = 0;
  ActiveConsoleId = -1;
  v19 = 0LL;
  v12 = -1;
  v20 = 0LL;
  v21 = 0LL;
  if ( PsWin32CalloutsEstablished )
  {
    ActiveConsoleId = RtlGetActiveConsoleId();
    v12 = ActiveConsoleId;
    if ( ActiveConsoleId == -1 )
    {
      v10 = 2;
    }
    else
    {
      if ( TtmIsEnabled() )
      {
        TtmNotifyConsoleUserPresent(v12, a2);
      }
      else
      {
        BYTE4(v20) = 0;
        LOBYTE(v13) = a1;
        v14 = a2;
        LODWORD(v20) = 1;
        *(_QWORD *)&v21 = &v13;
        DWORD2(v21) = 0;
        DWORD2(v20) = 8;
        v22 = 0LL;
        memset_0(&InputBuffer, 0, 0x60uLL);
        OutputBuffer = 0LL;
        IsStateTransitionBlockingThread = PopIsStateTransitionBlockingThread();
        PopDiagTraceWin32kCalloutStart(5, (__int64)&v19, 1u, 1, (int *)&v12);
        if ( IsStateTransitionBlockingThread )
        {
          v6 = OutputBuffer;
        }
        else
        {
          memset_0(v24, 0, 0x5CuLL);
          InputBuffer = 21;
          if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, &OutputBuffer, 8u) < 0
            || (v6 = OutputBuffer) == 0 )
          {
            v6 = 0LL;
            OutputBuffer = 0LL;
          }
        }
        v7 = PopInvokeWin32CalloutWithWatchdog(5, &v19, 1, (int *)&v12, v6);
        v8 = OutputBuffer;
        v9 = v7;
        if ( OutputBuffer )
        {
          memset_0(&InputBuffer, 0, 0x60uLL);
          InputBuffer = 21;
          v25 = v8;
          v26 = 1;
          ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
        }
        v18 = &v19;
        v17 = 0;
        v16 = v9;
        if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_WIN32_INFO_CALLOUT_END) )
        {
          UserData.Ptr = (ULONGLONG)&v18;
          *(_QWORD *)&UserData.Size = 8LL;
          v28 = &v16;
          v29 = 4LL;
          v30 = &v17;
          v31 = 4LL;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_WIN32_INFO_CALLOUT_END, 0LL, 3u, &UserData);
        }
      }
      ActiveConsoleId = v12;
      v10 = 0;
    }
  }
  else
  {
    v10 = 1;
  }
  return PopDiagTraceNotifyConsoleUserPresent(v10, ActiveConsoleId, a1, a2);
}
