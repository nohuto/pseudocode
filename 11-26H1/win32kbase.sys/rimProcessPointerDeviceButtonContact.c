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
  char v12; // si
  char v13; // bp
  __int64 UserSessionState; // rax
  LONG v15; // esi
  _WORD *v16; // rbp
  ULONG v17; // eax
  __int64 v18; // rdx
  char v19; // bl
  _UNKNOWN **v20; // rax
  char v21; // di
  __int64 v22; // rax
  __int64 v23; // r8
  LARGE_INTEGER v24; // rax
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
  v12 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v11.QuadPart = WPP_GLOBAL_Control->Flags[0];
    if ( (v11.LowPart & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v12 = 1;
    }
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState((LARGE_INTEGER)v11.QuadPart, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(UserSessionState + 20504),
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  if ( *(_DWORD *)(v5 + 24) == 7 )
  {
    v15 = 0;
  }
  else
  {
    UsageLength = 0x20000;
    v15 = 0;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 757);
  }
  if ( !v10 )
  {
    UsageLength = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 758);
  }
  v16 = *(_WORD **)(v5 + 832);
  v17 = *(_DWORD *)(v5 + 1056);
  UsageLength = v17;
  if ( !v16 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3132);
    v17 = UsageLength;
  }
  memset(v16, 0, 2LL * v17);
  if ( HidP_GetUsages(HidP_Input, 9u, 0, v16, &UsageLength, PreparsedData, a3, a4) >= 0 )
  {
    if ( UsageLength )
    {
      v18 = UsageLength;
      do
      {
        switch ( *v16 )
        {
          case 1:
            v15 |= 0x16u;
            break;
          case 2:
            v15 |= 0x26u;
            break;
          case 3:
            v15 |= 0x46u;
            break;
        }
        ++v16;
        --v18;
      }
      while ( v18 );
    }
    if ( (v15 & 4) != 0 )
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
      v10[304].LowPart = RIMGetPointerInputType(v5, v18, v23);
      v10[305].HighPart = v15;
      v10[312].LowPart = *(_DWORD *)(v5 + 852);
      v10[314] = *(LARGE_INTEGER *)(v5 + 880);
      v24 = *(LARGE_INTEGER *)(((*(_DWORD *)(a2 + 168) & 0x2000 | 0x4000uLL) >> 10) + a2);
      v10[295].HighPart |= 1u;
      v10[306] = v24;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  v20 = &WPP_RECORDER_INITIALIZED;
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
    LODWORD(v20) = WPP_RECORDER_AND_TRACE_SF_(
                     WPP_GLOBAL_Control->Logger,
                     v19,
                     v21,
                     *(void **)(v22 + 20504),
                     4u,
                     1u,
                     0x21u,
                     (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  return (int)v20;
}
