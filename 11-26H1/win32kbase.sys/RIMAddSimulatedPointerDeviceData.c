/*
 * XREFs of RIMAddSimulatedPointerDeviceData
 * Callers:
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMIsTouchPointerDevice
 *     RIMSetContactBoundary
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMAddSimulatedPointerDeviceData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        CHAR **a5,
        ULONG *a6)
{
  __int64 v6; // rdi
  __int64 v10; // rax
  _HIDP_PREPARSED_DATA *PreparsedData; // r15
  ULONG ReportLength; // esi
  __int64 v13; // rcx
  ULONG *v14; // r14
  int v15; // ebx
  CHAR *Report; // rax
  CHAR *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // di
  char v23; // si
  void *v24; // r9
  char v25; // di
  char v26; // si
  void *v27; // r9

  v6 = *(_QWORD *)(a2 + 16);
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3280);
  }
  if ( a2 != *(_QWORD *)(v6 + 480) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3281);
  }
  v10 = *(_QWORD *)(v6 + 464);
  PreparsedData = *(_HIDP_PREPARSED_DATA **)(v10 + 16);
  ReportLength = *(unsigned __int16 *)(v10 + 44);
  v14 = (ULONG *)(a3 + 2620);
  if ( !(unsigned int)RIMIsTouchPointerDevice(a2)
    || (v15 = RIMSetContactBoundary(v13, (_DWORD *)(a4 + 128), *(_QWORD *)v14, 0, 0), v15 >= 0) )
  {
    Report = (CHAR *)Win32AllocPoolZInitImpl(256LL, *(unsigned __int16 *)(*(_QWORD *)(v6 + 464) + 44LL), 1668313938LL);
    v17 = Report;
    if ( Report )
    {
      v15 = HidP_SetUsageValue(HidP_Input, 1u, 0, 0x30u, *v14, PreparsedData, Report, ReportLength);
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v25 = 0;
        }
        v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v27 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v18, v19) + 20504);
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v25,
            v26,
            v27,
            3u,
            1u,
            0x29u,
            &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
            v15);
        }
      }
      else
      {
        v15 = HidP_SetUsageValue(HidP_Input, 1u, 0, 0x31u, *(_DWORD *)(a3 + 2624), PreparsedData, v17, ReportLength);
        if ( v15 < 0 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v22 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v22 = 0;
          }
          v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v24 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21) + 20504);
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              v24,
              3u,
              1u,
              0x28u,
              &WPP_0506f230af1236dcb1827f6a44be6f8f_Traceguids,
              v15);
          }
        }
        else
        {
          *a5 = v17;
          *a6 = ReportLength;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v15;
}
