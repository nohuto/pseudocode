/*
 * XREFs of rimAbSuppressLowerRankActivityInFrame
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbIsContactSuppressedByDeviceDeadzones
 *     rimAbIsPointerSuppressedByGlobalPenDeadzone
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMIsTouchPointerDevice
 *     RIMResetPointerDevicePrimaryContact
 *     RIMSetContactEndState
 *     RIMUpdatePrimaryDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

void __fastcall rimAbSuppressLowerRankActivityInFrame(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  int v4; // r12d
  int v5; // edi
  unsigned __int64 v7; // r13
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 **v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 *v13; // xmm1_8
  _QWORD *v14; // rbx
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  char v21; // r15
  char v22; // r12
  __int64 UserSessionState; // rax
  char v24; // r15
  char v25; // r12
  __int64 v26; // rax
  __int64 v27; // r8
  _DWORD *ButtonContact; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // [rsp+28h] [rbp-D0h]
  __int64 v36; // [rsp+70h] [rbp-88h]
  LARGE_INTEGER PerformanceCounter; // [rsp+78h] [rbp-80h]
  __int128 v38; // [rsp+80h] [rbp-78h] BYREF
  __int64 *v39; // [rsp+90h] [rbp-68h]
  __int64 *v40; // [rsp+98h] [rbp-60h] BYREF
  int v42; // [rsp+108h] [rbp+10h]

  v2 = *(_QWORD *)(a2 + 880);
  v3 = a1;
  v4 = *(_DWORD *)(a2 + 852);
  v36 = v2;
  v5 = 0;
  v42 = v4;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = 500 * gliQpcFreq.QuadPart / 0x3E8uLL;
  if ( !*(_DWORD *)(W32GetUserSessionState(
                      v8,
                      ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
                      v9)
                  + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 858);
  }
  v10 = RIMCmActiveContactsBeginNoButton(&v40, a2);
  v13 = v10[2];
  v38 = *(_OWORD *)v10;
  v39 = v13;
  while ( 1 )
  {
    v14 = (_QWORD *)(a2 + 1008);
    if ( !*(_DWORD *)(a2 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    if ( !*v14 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(a2 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    if ( DWORD2(v38) == *(_DWORD *)(a2 + 1016)
      && v39 == (__int64 *)(*(_QWORD *)(a2 + 1008) + 16LL * *(unsigned int *)(a2 + 1016))
      && (_QWORD *)v38 == v14 )
    {
      break;
    }
    v15 = *((_DWORD *)v39 + 4);
    v16 = (__int64)(v39 - 2);
    if ( (v15 & 2) == 0 )
    {
      __int2c();
    }
    if ( (v15 & 4) != 0 )
    {
      __int2c();
    }
    if ( (*(_DWORD *)(v16 + 2364) & 1) != 0 && (*(_DWORD *)(v16 + 2444) & 2) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(2LL, v11, v12) + 236) != 3
        || !(unsigned int)RIMIsTouchPointerDevice(a2)
        || (v18 = *(_QWORD *)(v16 + 56), PerformanceCounter.QuadPart <= v18 + v7)
        || !v18 )
      {
        if ( (unsigned int)rimAbIsPointerSuppressedByGlobalPenDeadzone(
                             v3,
                             a2,
                             (const struct tagPOINTER_INFO *)(v16 + 2432))
          || (unsigned int)rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
                             v3,
                             a2,
                             (struct tagPOINTER_INFO *)(v16 + 2432))
          || (unsigned int)rimAbIsContactSuppressedByDeviceDeadzones(a2, (POINT *)v16, v17) )
        {
          RIMCmAddContactSuppressionReasons(a2, (_DWORD *)v16, 1u);
          if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v16) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v21 = 0;
            }
            v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v21,
                v22,
                *(void **)(UserSessionState + 20504),
                4u,
                v35,
                0x19u,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
              v3 = a1;
            }
            v2 = v36;
            v4 = v42;
            RIMSetContactEndState(a2, v16, v36, v42, 1);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v24 = 0;
            }
            v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v24,
                v25,
                *(void **)(v26 + 20504),
                4u,
                v35,
                0x1Au,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
              v3 = a1;
            }
            *(_DWORD *)(v16 + 2364) &= ~1u;
            if ( (*(_DWORD *)(v16 + 32) & 8) != 0 )
            {
              if ( *(_QWORD *)(a2 + 1032) != v16 )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 941);
              }
              RIMResetPointerDevicePrimaryContact(a2);
              if ( (*(_DWORD *)(a2 + 368) & 1) != 0 )
              {
                if ( *(_QWORD *)(v3 + 480) != a2 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 946);
                }
                RIMUpdatePrimaryDevice(v3, 0LL, v27);
              }
            }
            v2 = v36;
            v4 = v42;
          }
          v5 = 1;
        }
      }
    }
    RIMCmActiveContactsNext(a2, (__int64 **)&v38);
  }
  if ( (unsigned int)rimAbShouldButtonContactBeSuppressed(v3, a2, v5) )
  {
    ButtonContact = (_DWORD *)RIMCmGetButtonContact(a2);
    RIMCmAddContactSuppressionReasons(v29, ButtonContact, 1u);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v30 = WPP_GLOBAL_Control->Flags[0], (v30 & 1) == 0)
      || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v32 = 0;
    }
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(v30, WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 20504),
        4u,
        1u,
        0x1Bu,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
    }
    RIMInsertSimulatedContactEndStateInFrame(a1, *(_QWORD **)(a2 + 16), ButtonContact, v2, v4, 1);
  }
}
