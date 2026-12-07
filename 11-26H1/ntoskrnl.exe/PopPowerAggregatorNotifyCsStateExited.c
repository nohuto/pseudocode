/*
 * XREFs of PopPowerAggregatorNotifyCsStateExited
 * Callers:
 *     PopPowerAggregatorScreenOffActiveToActiveStateHandler
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     memset_0
 *     PoBlockConsoleSwitchEx
 *     PopDiagTraceWin32kCalloutStart
 *     PopDispatchStateCallout
 *     PopInvokeWin32CalloutWithWatchdog
 *     PopIsStateTransitionBlockingThread
 *     TtmIsEnabled
 *     TtmNotifyLowPowerStateExited
 *     ZwPowerInformation
 */

__int64 PopPowerAggregatorNotifyCsStateExited()
{
  bool IsStateTransitionBlockingThread; // bl
  __int64 v1; // rax
  ULONG v2; // eax
  __int64 v3; // rdi
  ULONG v4; // ebx
  unsigned int v6; // [rsp+30h] [rbp-D0h] BYREF
  ULONG v7; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-C0h] BYREF
  __int64 OutputBuffer; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v10; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v11; // [rsp+60h] [rbp-A0h]
  __int128 v12; // [rsp+70h] [rbp-90h]
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int128 *v14; // [rsp+88h] [rbp-78h] BYREF
  int InputBuffer; // [rsp+90h] [rbp-70h] BYREF
  char v16[4]; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v17; // [rsp+98h] [rbp-68h]
  char v18; // [rsp+E8h] [rbp-18h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v20; // [rsp+100h] [rbp+0h]
  __int64 v21; // [rsp+110h] [rbp+10h]
  __int64 v22; // [rsp+118h] [rbp+18h]

  v20 = 0LL;
  DWORD2(v20) = 1;
  LODWORD(v13) = 0;
  v21 = 0LL;
  v10 = 0LL;
  v7 = 0;
  v11 = 0LL;
  v12 = 0LL;
  UserData = 0LL;
  PoBlockConsoleSwitchEx((__int64)&UserData, &v7, 0LL);
  v6 = v7;
  if ( TtmIsEnabled() )
  {
    TtmNotifyLowPowerStateExited(v6);
  }
  else
  {
    v13 = 0LL;
    v11 = 0LL;
    LODWORD(v11) = 5;
    v10 = 0LL;
    BYTE4(v11) = 0;
    DWORD2(v11) = 0;
    v12 = 0uLL;
    memset_0(&InputBuffer, 0, 0x60uLL);
    OutputBuffer = 0LL;
    IsStateTransitionBlockingThread = PopIsStateTransitionBlockingThread();
    PopDiagTraceWin32kCalloutStart(5, (__int64)&v10, 1u, 1, (int *)&v6);
    if ( IsStateTransitionBlockingThread )
    {
      v1 = OutputBuffer;
    }
    else
    {
      memset_0(v16, 0, 0x5CuLL);
      InputBuffer = 21;
      if ( ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, &OutputBuffer, 8u) < 0
        || (v1 = OutputBuffer) == 0 )
      {
        v1 = 0LL;
        OutputBuffer = 0LL;
      }
    }
    v2 = PopInvokeWin32CalloutWithWatchdog(5, &v10, 1, (int *)&v6, v1);
    v3 = OutputBuffer;
    v4 = v2;
    if ( OutputBuffer )
    {
      memset_0(&InputBuffer, 0, 0x60uLL);
      InputBuffer = 21;
      v17 = v3;
      v18 = 1;
      ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0x60u, 0LL, 0);
    }
    v14 = &v10;
    v8 = 0;
    v7 = v4;
    if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_WIN32_INFO_CALLOUT_END) )
    {
      UserData.Ptr = (ULONGLONG)&v14;
      *(_QWORD *)&UserData.Size = 8LL;
      *(_QWORD *)&v20 = &v7;
      *((_QWORD *)&v20 + 1) = 4LL;
      v21 = (__int64)&v8;
      v22 = 4LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_WIN32_INFO_CALLOUT_END, 0LL, 3u, &UserData);
    }
  }
  v20 = 0LL;
  v8 = v6;
  UserData = 0LL;
  DWORD2(v20) = 1;
  v21 = 7LL;
  return PopDispatchStateCallout((__int64)&UserData, (int *)&v8);
}
