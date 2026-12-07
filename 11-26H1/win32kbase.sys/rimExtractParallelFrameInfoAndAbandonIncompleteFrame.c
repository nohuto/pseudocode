/*
 * XREFs of rimExtractParallelFrameInfoAndAbandonIncompleteFrame
 * Callers:
 *     rimExtractFrameInfoAndAbandonIncompleteFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_Dddd
 */

__int64 __fastcall rimExtractParallelFrameInfoAndAbandonIncompleteFrame(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        PULONG a5,
        ULONG *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _WORD *a10)
{
  __int64 v10; // rsi
  unsigned int v12; // r12d
  unsigned int *v13; // rbx
  char v14; // bp
  char v15; // di
  char v16; // r14
  __int64 UserSessionState; // rax
  unsigned int v18; // r13d
  int v19; // r14d
  char v20; // di
  char v21; // si
  __int64 v22; // rax
  PULONG v23; // rsi
  NTSTATUS v24; // eax
  __int64 v25; // r8
  ULONG v26; // edx
  unsigned int v27; // eax
  char v28; // di
  char v29; // si
  __int64 v30; // rax
  ULONG v31; // eax
  ULONG v32; // ecx
  char v33; // di
  char v34; // si
  ULONG v35; // ebx
  __int64 v36; // rax
  ULONG v37; // ecx
  unsigned int v38; // eax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  char v42; // r14
  __int64 v43; // rax
  PULONG UsageValue; // [rsp+20h] [rbp-98h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+28h] [rbp-90h]
  PCHAR Report; // [rsp+30h] [rbp-88h]
  __int64 ReportLength; // [rsp+38h] [rbp-80h]
  __int64 v49; // [rsp+40h] [rbp-78h]
  __int64 v50; // [rsp+48h] [rbp-70h]
  _HIDP_PREPARSED_DATA *v51; // [rsp+68h] [rbp-50h]

  v10 = *(_QWORD *)(a2 + 480);
  v12 = 0;
  v13 = *(unsigned int **)(v10 + 776);
  v51 = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  v14 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, WPP_GLOBAL_Control, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x34u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  if ( (*(_DWORD *)(v10 + 368) & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2438);
  }
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2439);
  }
  v18 = *(_DWORD *)(v10 + 784) - 1;
  if ( *(_DWORD *)(v10 + 24) != 7 )
  {
    v18 = *(_DWORD *)(v10 + 784);
  }
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) == 0 )
  {
    v19 = *v13;
    if ( *v13 > v18 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, a3);
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(v22 + 20504),
          3u,
          1u,
          0x35u,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
          v19,
          v18);
      }
    }
  }
  v23 = a5;
  *a8 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  *a10 = 0;
  *a9 = 0;
  v24 = HidP_GetUsageValue(HidP_Input, 0xDu, 0, 0x54u, a5, v51, a3, a4);
  v26 = 0;
  if ( v24 >= 0 )
  {
    v27 = v13[9];
    if ( !*a5 )
    {
      if ( v27 )
      {
        v37 = *v13;
        if ( v27 <= *v13 )
        {
          *a8 = 1;
          v37 = v27;
          v38 = 0;
        }
        else
        {
          v38 = v27 - v37;
        }
        v13[9] = v38;
        *a6 = v37;
      }
      else
      {
        *a7 = 1;
        if ( *a6 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2535);
        }
      }
      goto LABEL_58;
    }
    if ( v27 )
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
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v25);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 20504),
          4u,
          1u,
          0x36u,
          (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
      }
      RIMAbandonPointerDeviceFrame(a1, a2);
      v23 = a5;
      v26 = 0;
    }
    v31 = *v23;
    if ( *v23 <= v18 )
    {
      v32 = *v13;
      if ( v31 <= *v13 )
      {
        *a8 = 1;
        v32 = v31;
      }
      else
      {
        v26 = v31 - v32;
      }
      *a6 = v32;
      v13[9] = v26;
      *a7 = 1;
      goto LABEL_58;
    }
    if ( *a6 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2502);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v35 = *a5;
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v25);
      LODWORD(v50) = v18;
      LODWORD(v49) = v35;
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(v36 + 20504),
        4u,
        1u,
        0x37u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
        v49,
        v50);
    }
LABEL_66:
    v12 = -1073741668;
    goto LABEL_67;
  }
  if ( (v13[8] & 1) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v39 = 0;
    }
    v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v41 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v25);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        *(void **)(v41 + 20504),
        4u,
        1u,
        0x38u,
        (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
    }
    goto LABEL_66;
  }
  *a6 = *v13;
  *a9 = 1;
LABEL_58:
  *a10 = *((_WORD *)v13 + 3);
LABEL_67:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v14 = 0;
  }
  v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v25);
    WPP_RECORDER_AND_TRACE_SF_Dddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v42,
      *(void **)(v43 + 20504),
      (__int64)UsageValue,
      (__int64)PreparsedData,
      (__int64)Report,
      ReportLength);
  }
  return v12;
}
