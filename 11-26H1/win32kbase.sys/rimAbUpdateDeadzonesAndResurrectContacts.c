/*
 * XREFs of rimAbUpdateDeadzonesAndResurrectContacts
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimAbCreateGlobalPenDeadzone
 *     rimAbIsPointerSuppressedByOtherActiveDevicesContacts
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbRemoveGlobalPenDeadzone
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsNext
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsContactSuppressedByArbitrationOnly
 *     RIMCmIsSuppressedContactMarkedForDelivery
 *     RIMCmRemoveContactSuppressionReasons
 *     RIMIsPenPointerDevice
 *     RIMIsTouchPointerDevice
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall rimAbUpdateDeadzonesAndResurrectContacts(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r13
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 **v6; // rax
  __int64 *v7; // xmm1_8
  _QWORD *v8; // rbx
  __int64 result; // rax
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // bl
  char v23; // di
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // r15
  char v28; // r12
  __int64 v29; // rax
  char v30; // bl
  char v31; // di
  __int64 v32; // rax
  __int64 v33; // [rsp+28h] [rbp-81h]
  __int128 v34; // [rsp+88h] [rbp-21h] BYREF
  __int64 *v35; // [rsp+98h] [rbp-11h]
  __int64 *v36; // [rsp+A0h] [rbp-9h] BYREF

  v3 = *(_QWORD *)(a2 + 480);
  v4 = a2;
  v5 = a1;
  if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 715);
  }
  v6 = RIMCmActiveContactsBegin(&v36, v3);
  v7 = v6[2];
  v34 = *(_OWORD *)v6;
  v35 = v7;
  while ( 1 )
  {
    v8 = (_QWORD *)(v3 + 1008);
    if ( !*(_DWORD *)(v3 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    if ( !*v8 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(v3 + 1016) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    result = *(_QWORD *)(v3 + 1008) + 16LL * *(unsigned int *)(v3 + 1016);
    if ( DWORD2(v34) == *(_DWORD *)(v3 + 1016) && v35 == (__int64 *)result && (_QWORD *)v34 == v8 )
    {
      return result;
    }
    v10 = (__int64)(v35 - 2);
    if ( (v35[2] & 2) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 729);
    }
    if ( (*(_DWORD *)(v10 + 2364) & 1) != 0 )
    {
      if ( (unsigned int)RIMIsPenPointerDevice(v3) )
      {
        if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 740);
        }
        if ( (*(_DWORD *)(v10 + 2444) & 2) != 0 )
        {
          if ( *(_DWORD *)(v5 + 492) )
          {
            rimAbRemoveGlobalPenDeadzone(v5, v11, v13);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v22 = 0;
            }
            v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v20, v21);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v22,
                v23,
                *(void **)(UserSessionState + 20504),
                4u,
                1u,
                0x15u,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
            }
          }
        }
        else
        {
          rimAbCreateGlobalPenDeadzone(v5, (_OWORD *)(v3 + 156), (_OWORD *)(v10 + 2432));
        }
      }
      else if ( (unsigned int)RIMIsTouchPointerDevice(v12) )
      {
        if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 761);
        }
        if ( (unsigned int)rimAbIsPointInGlobalPenDeadzone(
                             v5,
                             (const struct DEVICE_OUTPUT_CONFIG *)(*(_QWORD *)(v4 + 480) + 156LL),
                             (const struct tagPOINTER_INFO *)(v10 + 2432)) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v17 = 0;
          }
          v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v18,
              *(void **)(v19 + 20504),
              4u,
              1u,
              0x16u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
          if ( !*(_DWORD *)(v5 + 492) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 771);
          }
          *(_DWORD *)(v5 + 704) = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) + 250;
        }
      }
      if ( (unsigned int)RIMCmIsContactSuppressedByArbitrationOnly(v10) )
      {
        if ( (*(_DWORD *)(v10 + 2444) & 2) == 0 )
        {
          if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v14) && (*(_DWORD *)(v10 + 32) & 4) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 809);
          }
LABEL_51:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v27 = 0;
          }
          v28 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v29 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26);
            WPP_RECORDER_AND_TRACE_SF_dDD(
              WPP_GLOBAL_Control->Logger,
              v27,
              v28,
              *(void **)(v29 + 20504),
              4u,
              v33,
              0x18u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
          if ( (unsigned int)RIMCmIsContactDeliveringPointerData(v10) && (*(_DWORD *)(v10 + 32) & 4) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 825);
          }
          v5 = a1;
LABEL_59:
          *(_DWORD *)(v10 + 2364) &= ~1u;
          goto LABEL_18;
        }
        if ( !(unsigned int)RIMIsPenPointerDevice(v3) )
        {
          goto LABEL_51;
        }
        if ( (v26 & 4) == 0 )
        {
          if ( (*(_DWORD *)(v10 + 32) & 4) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 795);
          }
          if ( (unsigned int)rimAbIsPointerSuppressedByOtherActiveDevicesContacts(
                               v5,
                               v3,
                               (struct tagPOINTER_INFO *)(v10 + 2432)) )
          {
            goto LABEL_51;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v30 = 0;
          }
          v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v25, v26);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v30,
              v31,
              *(void **)(v32 + 20504),
              4u,
              1u,
              0x17u,
              (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
          }
        }
        RIMCmRemoveContactSuppressionReasons(v3, (_DWORD *)v10, 1u);
        if ( (unsigned int)RIMCmIsContactSuppressed(v10) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 815);
        }
      }
      else if ( (unsigned int)RIMCmIsContactSuppressed(v14)
             && !(unsigned int)RIMCmIsContactDeliveringPointerData(v10)
             && !(unsigned int)RIMCmIsSuppressedContactMarkedForDelivery(v10) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 839);
        goto LABEL_59;
      }
    }
LABEL_18:
    RIMCmActiveContactsNext(v3, (__int64 **)&v34);
    v4 = a2;
  }
}
