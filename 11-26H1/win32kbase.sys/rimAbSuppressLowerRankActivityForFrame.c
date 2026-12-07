/*
 * XREFs of rimAbSuppressLowerRankActivityForFrame
 * Callers:
 *     RIMAbArbitratePointerDeviceFrame
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     rimAbIsPointerSuppressedByOtherDeviceContacts
 *     rimAbShouldButtonContactBeSuppressed
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmActiveContactsEnd
 *     RIMCmActiveContactsNext
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmGetButtonContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMGetPointerInputType
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     RIMIsTouchPointerDevice
 *     RIMStartPointerDeviceFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

__int64 __fastcall rimAbSuppressLowerRankActivityForFrame(struct RawInputManagerObject *a1, __int64 a2, __int64 a3)
{
  int v6; // edi
  unsigned int v7; // r15d
  LARGE_INTEGER PerformanceCounter; // r12
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 **v18; // rax
  __int64 *v19; // xmm1_8
  __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // r12
  __int64 UserSessionState; // rax
  _DWORD *ButtonContact; // rsi
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // bl
  char v37; // di
  __int64 v38; // rax
  char v39; // bl
  char v40; // di
  __int64 v41; // rax
  char v42; // bl
  char v43; // di
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  char v47; // bl
  char v48; // di
  __int64 v49; // rax
  __int64 v50; // [rsp+28h] [rbp-C0h]
  int v51; // [rsp+60h] [rbp-88h]
  __int64 v52; // [rsp+68h] [rbp-80h]
  unsigned __int64 v53; // [rsp+70h] [rbp-78h]
  LARGE_INTEGER v54; // [rsp+78h] [rbp-70h]
  __int128 v55; // [rsp+80h] [rbp-68h] BYREF
  __int64 *v56; // [rsp+90h] [rbp-58h]
  __int64 *v57; // [rsp+98h] [rbp-50h] BYREF
  int v58; // [rsp+A0h] [rbp-48h]
  __int64 *v59; // [rsp+A8h] [rbp-40h]
  char v60; // [rsp+F8h] [rbp+10h]
  int v62; // [rsp+108h] [rbp+20h]

  v51 = 0;
  v6 = 0;
  v7 = 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v54 = PerformanceCounter;
  v9 = ((unsigned __int64)(500 * gliQpcFreq.QuadPart) * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v52 = *(_QWORD *)(a2 + 880) + 1LL;
  v62 = *(_DWORD *)(a2 + 852) + 1;
  v10 = (v9 + ((unsigned __int64)(500 * gliQpcFreq.QuadPart - v9) >> 1)) >> 9;
  v53 = v10;
  if ( !*(_DWORD *)(W32GetUserSessionState(v11, v9, v12) + 236) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 556);
  }
  v15 = RIMGetPointerInputType(a2, v13, v14);
  if ( v15 != (unsigned int)RIMGetPointerInputType(a3, v16, v17) )
  {
    v18 = RIMCmActiveContactsBeginNoButton(&v57, a2);
    v19 = v18[2];
    v55 = *(_OWORD *)v18;
    v56 = v19;
    while ( 1 )
    {
      RIMCmActiveContactsEnd((__int64)&v57, a2);
      if ( (__int64 *)v55 == v57 && DWORD2(v55) == v58 && v56 == v59 )
      {
        break;
      }
      v20 = (__int64)(v56 - 2);
      if ( (v56[2] & 2) == 0 )
      {
        __int2c();
      }
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v20) )
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v22, v21, v23) + 236) != 3
          || !(unsigned int)RIMIsTouchPointerDevice(a2)
          || (v25 = *(_QWORD *)(v20 + 56), PerformanceCounter.QuadPart <= v25 + v10)
          || !v25 )
        {
          if ( (unsigned int)rimAbIsPointerSuppressedByOtherDeviceContacts(
                               (struct tagPOINTER_INFO *)(v20 + 2672),
                               a2,
                               a3,
                               0) )
          {
            if ( !v6 )
            {
              RIMAbandonPointerDeviceFrame(a1, *(_QWORD *)(a2 + 16));
              if ( !(unsigned int)RIMStartPointerDeviceFrame(
                                    (__int64)a1,
                                    *(const struct RIMDEV **)(a2 + 16),
                                    PerformanceCounter.QuadPart) )
              {
                return 0;
              }
              v51 = 1;
            }
            RIMCmAddContactSuppressionReasons(a2, (_DWORD *)v20, 1u);
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v28 = 0;
            }
            v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v26, v27);
              WPP_RECORDER_AND_TRACE_SF_dDD(
                WPP_GLOBAL_Control->Logger,
                v28,
                v60,
                *(void **)(UserSessionState + 20504),
                4u,
                v50,
                0x10u,
                (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
              v10 = v53;
            }
            RIMInsertSimulatedContactEndStateInFrame((__int64)a1, *(_QWORD **)(a2 + 16), (_DWORD *)v20, v52, v62, 1);
            v6 = v51;
            PerformanceCounter = v54;
          }
        }
      }
      RIMCmActiveContactsNext(a2, (__int64 **)&v55);
    }
    if ( !(unsigned int)rimAbShouldButtonContactBeSuppressed((__int64)a1, a2, v6) )
    {
      if ( !v6 )
      {
        return v7;
      }
      goto LABEL_56;
    }
    ButtonContact = (_DWORD *)RIMCmGetButtonContact(a2);
    RIMCmAddContactSuppressionReasons(v31, ButtonContact, 1u);
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v42 = 0;
      }
      v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v32, v33);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          *(void **)(v44 + 20504),
          4u,
          1u,
          0x13u,
          (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
      }
    }
    else
    {
      RIMAbandonPointerDeviceFrame(a1, *(_QWORD *)(a2 + 16));
      if ( !(unsigned int)RIMStartPointerDeviceFrame(
                            (__int64)a1,
                            *(const struct RIMDEV **)(a2 + 16),
                            PerformanceCounter.QuadPart) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v36 = 0;
        }
        v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v35);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            *(void **)(v38 + 20504),
            4u,
            1u,
            0x11u,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        return 0;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v39 = 0;
      }
      v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v35);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v41 + 20504),
          4u,
          1u,
          0x12u,
          (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
      }
      RIMInsertSimulatedContactEndStateInFrame((__int64)a1, *(_QWORD **)(a2 + 16), ButtonContact, v52, v62, 1);
    }
LABEL_56:
    RIMInsertSimulatedKeepAliveStateForActiveContacts((__int64)a1, *(_QWORD **)(a2 + 16), v52, v62);
    v7 = RIMCompletePointerDeviceFrame(a1, *(_QWORD *)(a2 + 16), 5u);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (v45 = WPP_GLOBAL_Control->Flags[0], (v45 & 1) == 0)
      || (v47 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v47 = 0;
    }
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(v45, WPP_GLOBAL_Control, v46);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 20504),
        4u,
        1u,
        0x14u,
        (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
        v7);
    }
  }
  return v7;
}
