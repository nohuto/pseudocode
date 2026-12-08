/*
 * XREFs of rimEndPointerDeviceStaleContacts
 * Callers:
 *     RIMEndAllStaleContacts
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?ContactAssessmentTimer@RIM@InputTraceLogging@@SAXPEBURIMDEV@@@Z
 *     ?Invalidate@PalmTelemetry@@QEAAXW4tagTEL_INVALIDATION_REASON@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAbandonPointerDeviceFrame
 *     RIMAbArbitratePointerDeviceFrame
 *     RIMCmActiveContactsBegin
 *     RIMCmActiveContactsNext
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMCompletePointerDeviceFrame
 *     RIMInsertSimulatedContactEndStateInFrame
 *     RIMInsertSimulatedKeepAliveStateForActiveContacts
 *     RIMIsPenPointerDevice
 *     RIMIsTouchPointerDevice
 *     RIMStartPointerDeviceFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dDD
 */

void __fastcall rimEndPointerDeviceStaleContacts(
        struct RawInputManagerObject *a1,
        struct RIMDEV *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rdi
  int v6; // r15d
  unsigned __int64 v7; // kr00_8
  __int64 v8; // rax
  __int64 **v9; // rax
  __int64 v10; // rsi
  __int64 *v11; // xmm1_8
  __int64 v12; // r14
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r8
  char v20; // bl
  char v21; // di
  __int64 UserSessionState; // rax
  PalmTelemetry *v23; // rcx
  __int64 v24; // r8
  char v25; // al
  _UNKNOWN **v26; // rcx
  __int64 v27; // rax
  char v28; // al
  _UNKNOWN **v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  _WORD *v32; // rcx
  __int64 v33; // [rsp+28h] [rbp-A1h]
  __int16 v34; // [rsp+60h] [rbp-69h] BYREF
  __int16 v35; // [rsp+62h] [rbp-67h] BYREF
  int v36; // [rsp+64h] [rbp-65h]
  int v37; // [rsp+68h] [rbp-61h]
  int v38; // [rsp+6Ch] [rbp-5Dh]
  int v39; // [rsp+70h] [rbp-59h]
  int v40; // [rsp+74h] [rbp-55h]
  int v41; // [rsp+78h] [rbp-51h]
  int v42; // [rsp+7Ch] [rbp-4Dh] BYREF
  int v43; // [rsp+80h] [rbp-49h] BYREF
  __int64 v44; // [rsp+88h] [rbp-41h]
  __int64 v45; // [rsp+90h] [rbp-39h]
  __int64 v46; // [rsp+98h] [rbp-31h]
  unsigned __int64 v47; // [rsp+A0h] [rbp-29h]
  __int64 v48; // [rsp+A8h] [rbp-21h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-19h] BYREF
  __int64 *v50; // [rsp+C0h] [rbp-9h]
  __int64 *v51; // [rsp+C8h] [rbp-1h] BYREF
  char v52; // [rsp+130h] [rbp+67h] BYREF
  char v53; // [rsp+138h] [rbp+6Fh] BYREF
  unsigned __int64 v54; // [rsp+140h] [rbp+77h]
  __int16 v55; // [rsp+148h] [rbp+7Fh] BYREF

  v54 = a3;
  v3 = *((_QWORD *)a2 + 60);
  v44 = v3;
  v36 = 0;
  v41 = 0;
  v6 = 0;
  v7 = gliQpcFreq.QuadPart * *(unsigned int *)(v3 + 808);
  v40 = *(_DWORD *)(v3 + 808) + *(_DWORD *)(v3 + 852);
  v8 = *(_QWORD *)(v3 + 816) + *(_QWORD *)(v3 + 880);
  v47 = v7 / 0x3E8;
  v46 = v8;
  v9 = RIMCmActiveContactsBegin(&v51, v3);
  v10 = v3 + 1008;
  v45 = v3 + 1008;
  v11 = v9[2];
  v49 = *(_OWORD *)v9;
  v50 = v11;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v3 + 1016) )
    {
      v37 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    if ( !*(_QWORD *)v10 )
    {
      v38 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(v10 + 8) )
    {
      v39 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    if ( DWORD2(v49) == *(_DWORD *)(v10 + 8)
      && v50 == (__int64 *)(*(_QWORD *)v10 + 16LL * *(unsigned int *)(v10 + 8))
      && (_QWORD)v49 == v10 )
    {
      break;
    }
    v12 = (__int64)(v50 - 2);
    if ( (v50[2] & 2) == 0 )
    {
      __int2c();
    }
    RIMCmActiveContactsNext(v3, (__int64 **)&v49);
    v13 = v54;
    if ( v54 > *(_QWORD *)(v12 + 48) + v47 )
    {
      v14 = RIMIsPenPointerDevice(v3);
      v17 = 0LL;
      if ( v14 )
      {
        v6 = 2;
      }
      else if ( (unsigned int)RIMIsTouchPointerDevice(v15) )
      {
        v6 = 1;
      }
      if ( (unsigned int)dword_1402ABF20 > 5
        && (qword_1402ABF30 & 0x400000000000LL) != 0
        && (qword_1402ABF38 & 0x400000000000LL) == qword_1402ABF38 )
      {
        v32 = (_WORD *)*((_QWORD *)a2 + 58);
        v52 = 1;
        v48 = 0x1000000LL;
        v53 = v17;
        v42 = (unsigned __int64)(1000 * (v13 - v16)) / gliQpcFreq.QuadPart;
        v43 = *(_DWORD *)(v12 + 2336);
        v55 = v32[57];
        v34 = v32[56];
        v35 = v32[55];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
          (__int64)v32,
          byte_1402895A5,
          v16,
          v17,
          (__int64)&v35,
          (__int64)&v34,
          (__int64)&v55,
          (__int64)&v43,
          (__int64)&v42,
          (__int64)&v53,
          (__int64)&v52,
          (__int64)&v48);
      }
      if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v12) )
      {
        if ( !v36 )
        {
          RIMAbandonPointerDeviceFrame(a1, (__int64)a2);
          if ( !(unsigned int)RIMStartPointerDeviceFrame((__int64)a1, a2, v13) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v20 = 0;
            }
            v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v19);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v20,
                v21,
                *(void **)(UserSessionState + 20504),
                4u,
                1u,
                0x32u,
                (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
            }
            goto LABEL_26;
          }
          v36 = 1;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v28 = 0;
        }
        v29 = &WPP_RECORDER_INITIALIZED;
        v52 = v28;
        v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v29) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v30 = W32GetUserSessionState(v29, 0LL, 1LL);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v52,
            v53,
            *(void **)(v30 + 20504),
            4u,
            v33,
            0x33u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
          v3 = v44;
          v10 = v45;
        }
        v31 = v40;
        *(_DWORD *)(v12 + 2364) |= 4u;
        RIMInsertSimulatedContactEndStateInFrame((__int64)a1, a2, (_DWORD *)v12, v46, v31, 0);
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v25 = 0;
        }
        v26 = &WPP_RECORDER_INITIALIZED;
        v52 = v25;
        v53 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v26) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          v27 = W32GetUserSessionState(v26, 0LL, v18);
          WPP_RECORDER_AND_TRACE_SF_dDD(
            WPP_GLOBAL_Control->Logger,
            v52,
            v53,
            *(void **)(v27 + 20504),
            4u,
            v33,
            0x31u,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
          v3 = v44;
          v10 = v45;
        }
        RIMCmDeactivateContact(v3, (unsigned int *)v12);
        v41 = 1;
      }
    }
  }
  if ( v36 )
  {
    InputTraceLogging::RIM::ContactAssessmentTimer(a2);
    RIMInsertSimulatedKeepAliveStateForActiveContacts((__int64)a1, a2, v46, v40);
    RIMAbArbitratePointerDeviceFrame(a1, (__int64)a2, v24);
    RIMCompletePointerDeviceFrame(a1, (__int64)a2, 2);
    goto LABEL_28;
  }
LABEL_26:
  if ( v41 )
  {
    RIMUpdatePointerDeviceStateAfterFrameCompleted(a1, (__int64)a2, 0, 0);
  }
LABEL_28:
  v23 = (PalmTelemetry *)*((_QWORD *)a1 + 131);
  if ( v23 )
  {
    if ( v6 )
    {
      PalmTelemetry::Invalidate(v23, v6);
    }
  }
}
