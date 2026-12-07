/*
 * XREFs of rimProcessPointerDeviceButtonContact
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAddToActiveDevices
 *     RIMCmActivateButtonContact
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMGetPointerInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 */

int __fastcall rimProcessPointerDeviceButtonContact(
        struct RawInputManagerObject *a1,
        __int64 a2,
        CHAR *a3,
        ULONG a4,
        ULONG a5)
{
  __int64 v5; // rdi
  _HIDP_PREPARSED_DATA *PreparsedData; // r13
  LARGE_INTEGER *v10; // rbx
  LARGE_INTEGER v11; // rcx
  LARGE_INTEGER v12; // r8
  char v13; // si
  char v14; // bp
  __int64 v15; // rax
  LONG v16; // esi
  _WORD *v17; // rbp
  ULONG v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // bl
  _UNKNOWN **v22; // rax
  char v23; // di
  __int64 UserSessionState; // rax
  LARGE_INTEGER v25; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-40h]
  ULONG UsageLength; // [rsp+98h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a2 + 480);
  PreparsedData = *(_HIDP_PREPARSED_DATA **)(*(_QWORD *)(a2 + 464) + 16LL);
  if ( *(_DWORD *)(v5 + 24) == 7 )
  {
    v10 = *(LARGE_INTEGER **)(v5 + 984);
  }
  else
  {
    v10 = 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v13 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v11.QuadPart = WPP_GLOBAL_Control->Flags[0];
    if ( (v11.LowPart & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v13 = 1;
    }
  }
  v14 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
            (LARGE_INTEGER)v11.QuadPart,
            WPP_GLOBAL_Control,
            (LARGE_INTEGER)v12.QuadPart);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 20504),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  if ( *(_DWORD *)(v5 + 24) == 7 )
  {
    v16 = 0;
  }
  else
  {
    UsageLength = 0x20000;
    v16 = 0;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 757);
  }
  if ( !v10 )
  {
    UsageLength = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 758);
  }
  v17 = *(_WORD **)(v5 + 832);
  v18 = *(_DWORD *)(v5 + 1056);
  UsageLength = v18;
  if ( !v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3132);
    v18 = UsageLength;
  }
  memset(v17, 0, 2LL * v18);
  if ( HidP_GetUsages(HidP_Input, 9u, 0, v17, &UsageLength, PreparsedData, a3, a4) >= 0 )
  {
    if ( UsageLength )
    {
      v19 = UsageLength;
      do
      {
        switch ( *v17 )
        {
          case 1:
            v16 |= 0x16u;
            break;
          case 2:
            v16 |= 0x26u;
            break;
          case 3:
            v16 |= 0x46u;
            break;
        }
        ++v17;
        --v19;
      }
      while ( v19 );
    }
    if ( (v16 & 4) != 0 )
    {
      if ( !__CFSHR__(v10[4].LowPart, 2) )
      {
        RIMCmActivateButtonContact(v5);
        if ( *(_DWORD *)(v5 + 1024) == 1 )
        {
          RIMAddToActiveDevices(a1, v5);
        }
      }
    }
    else if ( __CFSHR__(v10[4].LowPart, 2) )
    {
      v10[295].HighPart |= 4u;
    }
    if ( (v10[4].LowPart & 2) != 0
      && (!(unsigned int)RIMCmIsContactSuppressed((__int64)v10)
       || (unsigned int)RIMCmIsContactDeliveringPointerData((__int64)v10)
       || (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly((__int64)v10)) )
    {
      v10[6] = PerformanceCounter;
      v10[302].LowPart = a5;
      v10[304].LowPart = RIMGetPointerInputType(v5, v19, v20);
      v10[305].HighPart = v16;
      v10[312].LowPart = *(_DWORD *)(v5 + 852);
      v10[314] = *(LARGE_INTEGER *)(v5 + 880);
      v25 = *(LARGE_INTEGER *)(((*(_DWORD *)(a2 + 168) & 0x2000 | 0x4000uLL) >> 10) + a2);
      v10[295].HighPart |= 1u;
      v10[306] = v25;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  v22 = &WPP_RECORDER_INITIALIZED;
  v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
    LODWORD(v22) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v21,
                     v23,
                     *(void **)(UserSessionState + 20504),
                     4u,
                     1u,
                     0x21u,
                     (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  return (int)v22;
}
