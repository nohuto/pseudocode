/*
 * XREFs of rimExtractScantime
 * Callers:
 *     rimUpdatePointerDeviceFrameScanTime
 * Callees:
 *     ?UpdateScantime@RIM@InputTraceLogging@@SAXPEBUtagHPD_FRAME_SCAN_TIME@@_NK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall rimExtractScantime(
        __int64 a1,
        _HIDP_PREPARSED_DATA *PreparsedData,
        CHAR *Report,
        ULONG ReportLength,
        _QWORD *a5,
        _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r8
  ULONG v11; // r9d
  ULONG v12; // ebp
  unsigned int v13; // r12d
  ULONG v14; // ebp
  unsigned int v15; // ebp
  _QWORD *v16; // r10
  _DWORD *v17; // r9
  unsigned __int64 v18; // r8
  ULONG v19; // r8d
  ULONG v20; // eax
  int v21; // ebp
  char v22; // di
  char v23; // si
  __int64 v24; // rax
  char v25; // di
  char v26; // si
  __int64 v27; // rax
  char v28; // di
  char v29; // si
  __int64 v30; // rax
  char v31; // si
  char v32; // bp
  __int64 UserSessionState; // rax
  ULONG UsageValue; // [rsp+90h] [rbp+8h] BYREF

  v6 = a1 + 848;
  ++*(_DWORD *)(a1 + 872);
  UsageValue = 0;
  if ( HidP_GetUsageValue(HidP_Input, 0xDu, 0, 0x56u, &UsageValue, PreparsedData, Report, ReportLength) < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v31 = 0;
    }
    v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v32,
        *(void **)(UserSessionState + 20504),
        2u,
        1u,
        0x46u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    goto LABEL_46;
  }
  v10 = *(unsigned int *)(v6 + 24);
  if ( (_DWORD)v10 != 1 )
  {
    if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
    {
      v11 = *(_DWORD *)(v6 + 12);
      v8 = v11 % *(_DWORD *)(a1 + 904);
      if ( UsageValue < (unsigned int)v8 )
      {
        ++*(_DWORD *)(v6 + 28);
      }
      v12 = UsageValue + *(_DWORD *)(a1 + 904) * *(_DWORD *)(v6 + 28);
      if ( v12 <= v11 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v28,
            v29,
            *(void **)(v30 + 20504),
            4u,
            1u,
            0x43u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
        }
        *(_DWORD *)(v6 + 48) |= 1u;
      }
      else
      {
        *(_DWORD *)(v6 + 12) = v12;
        v13 = v10 - 1;
        v14 = v12 - *(_DWORD *)(v6 + 16);
        if ( v14 )
        {
          v8 = (v14 - 1) % v13;
          v15 = (v14 - 1) / v13 + 1;
          if ( !v15 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3512);
          }
          *(_DWORD *)(v6 + 20) = v15;
        }
      }
    }
    if ( (*(_DWORD *)(v6 + 48) & 1) == 0 )
    {
      goto LABEL_12;
    }
    v21 = *(_DWORD *)(v6 + 20);
    if ( v21 && *(_DWORD *)(v6 + 24) >= 5u )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v22 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 20504),
          4u,
          1u,
          0x44u,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v21);
      }
      *(_DWORD *)(v6 + 12) += *(_DWORD *)(v6 + 20);
      goto LABEL_12;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(v27 + 20504),
        4u,
        1u,
        0x45u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
        80);
    }
LABEL_46:
    *(_DWORD *)(v6 + 12) += 80;
LABEL_12:
    v16 = a5;
    v17 = a6;
    goto LABEL_13;
  }
  if ( *(_DWORD *)v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3477);
  }
  if ( *(_DWORD *)(v6 + 24) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3478);
  }
  if ( *(_DWORD *)(v6 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3479);
  }
  if ( *(_DWORD *)(v6 + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3480);
  }
  if ( *(_DWORD *)(v6 + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3481);
  }
  if ( *(_DWORD *)(v6 + 20) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3482);
  }
  if ( (*(_DWORD *)(v6 + 48) & 1) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3483);
  }
  v17 = a6;
  v16 = a5;
  *(_DWORD *)v6 = *a6;
  *(_QWORD *)(v6 + 40) = *v16;
  v20 = UsageValue;
  *(_DWORD *)(v6 + 12) = UsageValue;
  *(_DWORD *)(v6 + 16) = v20;
LABEL_13:
  if ( *(_DWORD *)(v6 + 24) > 1u )
  {
    v18 = gliQpcFreq.QuadPart
        * (unsigned int)((2 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 16)) + 10) / 0x14);
    *v17 = (2 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v6 + 12) - *(_DWORD *)(v6 + 16)) + 10) / 0x14
         + *(_DWORD *)v6;
    *v16 = *(_QWORD *)(v6 + 40) + v18 / 0x3E8;
  }
  v19 = UsageValue;
  *(_DWORD *)(v6 + 8) = *(_DWORD *)(v6 + 4);
  *(_DWORD *)(v6 + 4) = *v17;
  *(_QWORD *)(v6 + 32) = *v16;
  InputTraceLogging::RIM::UpdateScantime((const struct tagHPD_FRAME_SCAN_TIME *)v6, 1u, v19);
}
