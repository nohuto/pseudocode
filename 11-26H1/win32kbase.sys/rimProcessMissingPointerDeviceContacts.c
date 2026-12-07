/*
 * XREFs of rimProcessMissingPointerDeviceContacts
 * Callers:
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U1@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U3@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@33AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@5AEBU?$_tlgWrapperByVal@$07@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmActiveContactsBeginNoButton
 *     RIMCmDeactivateContact
 *     RIMCmIsContactDeliveringAnyData
 *     RIMInsertSimulatedContactEndStateInFrame
 *     rimInsertSimulatedContactKeepAliveStateInFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dD
 */

NTSTATUS __fastcall rimProcessMissingPointerDeviceContacts(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // r13
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v5; // r8
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // r12
  char v8; // bl
  char v9; // di
  __int64 v10; // rax
  __m128i *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // xmm0_8
  __int64 v16; // r15
  unsigned int v17; // ecx
  __int64 *v18; // rdi
  __int64 v19; // rbx
  unsigned int v20; // r14d
  __int64 v21; // rsi
  unsigned int v22; // ecx
  __int64 v23; // rbx
  unsigned __int32 v24; // ecx
  __int64 i; // r8
  __int64 v26; // xmm0_8
  __m128i v27; // xmm1
  int v28; // eax
  unsigned __int64 v29; // rax
  _WORD *v30; // rcx
  NTSTATUS result; // eax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  __int64 v35; // rax
  char v36; // r14
  char v37; // r15
  int v38; // ebx
  int v39; // edi
  __int64 v40; // rax
  char v41; // r14
  char v42; // r15
  int v43; // ebx
  int v44; // edi
  __int64 UserSessionState; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  char v48; // r14
  char v49; // r15
  _QWORD *v50; // r14
  _WORD *v51; // rcx
  unsigned __int64 v52; // rax
  int v53; // ebx
  int v54; // edi
  __int64 v55; // rax
  __int64 v56; // [rsp+48h] [rbp-C0h]
  __int64 v57; // [rsp+50h] [rbp-B8h]
  __int16 v58; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v59; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v60; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v61; // [rsp+6Eh] [rbp-9Ah] BYREF
  __int16 v62; // [rsp+70h] [rbp-98h] BYREF
  __int16 v63; // [rsp+72h] [rbp-96h] BYREF
  int v64; // [rsp+74h] [rbp-94h] BYREF
  int v65; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v66[13]; // [rsp+7Ch] [rbp-8Ch] BYREF
  __m128i v67; // [rsp+B0h] [rbp-58h]
  __int64 v68; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER v69; // [rsp+C8h] [rbp-40h]
  __int64 v70; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v71; // [rsp+D8h] [rbp-30h]
  __int64 v72; // [rsp+E8h] [rbp-20h]
  __int64 *v73; // [rsp+100h] [rbp-8h]
  __int64 *v74; // [rsp+108h] [rbp+0h] BYREF
  char v78; // [rsp+190h] [rbp+88h] BYREF

  v3 = a2[60];
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v6 = gliQpcFreq.QuadPart * *(unsigned int *)(v3 + 808);
  v69 = PerformanceCounter;
  v7 = v6 / 0x3E8;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
            WPP_GLOBAL_Control,
            0LL,
            (LARGE_INTEGER)v5.QuadPart);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 20504),
      4u,
      1u,
      0x1Bu,
      (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  v11 = (__m128i *)RIMCmActiveContactsBeginNoButton(&v74, v3);
  v15 = v11[1].m128i_i64[0];
  v67 = *v11;
  v73 = (__int64 *)v15;
LABEL_8:
  v16 = v3 + 1008;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v16 + 8) )
    {
      v66[1] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 470);
    }
    if ( !*(_QWORD *)v16 )
    {
      v66[2] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(v16 + 8) )
    {
      v66[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    v17 = *(_DWORD *)(v16 + 8);
    v18 = v73;
    v71.m128i_i32[3] = 0;
    v19 = v67.m128i_i64[0];
    v20 = _mm_cvtsi128_si32(_mm_srli_si128(v67, 8));
    if ( v20 == v17 && v73 == (__int64 *)(*(_QWORD *)v16 + 16LL * v17) && v67.m128i_i64[0] == v16 )
    {
      break;
    }
    v21 = (__int64)(v73 - 2);
    if ( (v73[2] & 2) == 0 )
    {
      __int2c();
    }
    if ( !v17 )
    {
      v66[4] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 483);
    }
    if ( v19 != v16 )
    {
      v66[5] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 484);
    }
    if ( !*(_QWORD *)v19 )
    {
      v66[6] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(v19 + 8) )
    {
      v66[7] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    v22 = *(_DWORD *)(v19 + 8);
    v71.m128i_i32[3] = 0;
    if ( v20 == v22 && v18 == (__int64 *)(*(_QWORD *)v19 + 16LL * v22) )
    {
      v66[8] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 485);
    }
    if ( v20 >= *(_DWORD *)(v19 + 8) )
    {
      v66[9] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 82);
    }
    v12 = *v18;
    v23 = v67.m128i_i64[0];
    v24 = v67.m128i_u32[2];
    for ( i = *(_QWORD *)v67.m128i_i64[0]; ; v12 = *(_QWORD *)(i + 16LL * v24) )
    {
      v68 = v12;
      if ( v12 != i + 16LL * v24 )
      {
        v26 = v68;
        v27 = v67;
        goto LABEL_34;
      }
      v67.m128i_i32[2] = ++v24;
      if ( v24 >= *(_DWORD *)(v67.m128i_i64[0] + 8) )
      {
        break;
      }
    }
    if ( v24 != *(_DWORD *)(v67.m128i_i64[0] + 8) )
    {
      v66[10] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 99);
    }
    if ( !*(_QWORD *)v23 )
    {
      v66[11] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 64);
    }
    if ( !*(_DWORD *)(v23 + 8) )
    {
      v66[12] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 65);
    }
    v71.m128i_i64[1] = *(unsigned int *)(v23 + 8);
    v72 = *(_QWORD *)v23 + 16LL * v71.m128i_u32[2];
    v26 = v72;
    v71.m128i_i64[0] = v23;
    v27 = v71;
LABEL_34:
    v28 = *(_DWORD *)(v21 + 2364);
    v13 = *(unsigned int *)(v21 + 2336);
    v73 = (__int64 *)v26;
    v67 = v27;
    if ( (v28 & 2) != 0 )
    {
      if ( (_DWORD)v13 )
      {
        if ( (unsigned int)dword_1402ABF20 > 5 )
        {
          v12 = 0x400000000000LL;
          if ( (qword_1402ABF30 & 0x400000000000LL) != 0 && (qword_1402ABF38 & 0x400000000000LL) == qword_1402ABF38 )
          {
            v29 = 1000 * (v69.QuadPart - *(_QWORD *)(v21 + 2344));
            v70 = 0x1000000LL;
            v78 = 0;
            v66[0] = v29 / gliQpcFreq.QuadPart;
            LOBYTE(v58) = 1;
            v65 = v13;
            v30 = (_WORD *)a2[58];
            v62 = v30[57];
            v63 = v30[56];
            LOWORD(v64) = v30[55];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
              (__int64)v30,
              byte_140289D3B,
              v13,
              v14,
              (__int64)&v64,
              (__int64)&v63,
              (__int64)&v62,
              (__int64)&v65,
              (__int64)v66,
              (__int64)&v58,
              (__int64)&v78,
              (__int64)&v70);
          }
        }
        *(_DWORD *)(v21 + 2336) = 0;
        *(_QWORD *)(v21 + 2344) = 0LL;
      }
    }
    else
    {
      *(_DWORD *)(v21 + 2336) = v13 + 1;
      v35 = *(_QWORD *)(v21 + 48);
      *(_QWORD *)(v21 + 2344) = v35;
      if ( v69.QuadPart > v7 + v35 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v41 = 0;
        }
        v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v43 = *(_DWORD *)(v21 + 2684);
          v44 = *(_DWORD *)v21;
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
          LODWORD(v57) = v43;
          LODWORD(v56) = v44;
          WPP_RECORDER_AND_TRACE_SF_dD(
            WPP_GLOBAL_Control->Logger,
            v41,
            v42,
            *(void **)(UserSessionState + 20504),
            4u,
            1u,
            0x1Cu,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
            v56,
            v57);
        }
        goto LABEL_75;
      }
      if ( a3 )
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
          v38 = *(_DWORD *)(v21 + 2684);
          v39 = *(_DWORD *)v21;
          v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
          LODWORD(v57) = v38;
          LODWORD(v56) = v39;
          WPP_RECORDER_AND_TRACE_SF_dD(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            *(void **)(v40 + 20504),
            4u,
            1u,
            0x1Du,
            (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
            v56,
            v57);
        }
LABEL_75:
        if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v21) )
        {
          v50 = a2;
          RIMInsertSimulatedContactEndStateInFrame(
            a1,
            a2,
            (_DWORD *)v21,
            *(_QWORD *)(v3 + 880),
            *(_DWORD *)(v3 + 852),
            1);
          *(_DWORD *)(v21 + 2364) |= 4u;
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v48 = 0;
          }
          v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v53 = *(_DWORD *)(v21 + 2684);
            v54 = *(_DWORD *)v21;
            v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v46, v47);
            LODWORD(v57) = v53;
            LODWORD(v56) = v54;
            WPP_RECORDER_AND_TRACE_SF_dD(
              WPP_GLOBAL_Control->Logger,
              v48,
              v49,
              *(void **)(v55 + 20504),
              4u,
              1u,
              0x1Eu,
              (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids,
              v56,
              v57);
          }
          RIMCmDeactivateContact(v3, (unsigned int *)v21);
          v50 = a2;
        }
        v16 = v3 + 1008;
        if ( (unsigned int)dword_1402ABF20 > 5 )
        {
          v12 = 0x400000000000LL;
          v16 = v3 + 1008;
          if ( (qword_1402ABF30 & 0x400000000000LL) != 0 )
          {
            v16 = v3 + 1008;
            if ( (qword_1402ABF38 & 0x400000000000LL) == qword_1402ABF38 )
            {
              v51 = (_WORD *)v50[58];
              v52 = 1000 * (v69.QuadPart - *(_QWORD *)(v21 + 2344));
              v70 = 0x1000000LL;
              v78 = 0;
              v65 = v52 / gliQpcFreq.QuadPart;
              v66[0] = *(_DWORD *)(v21 + 2336);
              LOBYTE(v58) = 0;
              v59 = v51[57];
              v60 = v51[56];
              v61 = v51[55];
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                (__int64)v51,
                byte_140289DE8,
                v13,
                v14,
                (__int64)&v61,
                (__int64)&v60,
                (__int64)&v59,
                (__int64)v66,
                (__int64)&v65,
                (__int64)&v58,
                (__int64)&v78,
                (__int64)&v70);
              goto LABEL_8;
            }
          }
        }
      }
      else if ( (unsigned int)RIMCmIsContactDeliveringAnyData(v21) )
      {
        rimInsertSimulatedContactKeepAliveStateInFrame(
          a1,
          a2,
          (_DWORD *)v21,
          *(_QWORD *)(v3 + 880),
          *(_DWORD *)(v3 + 852));
      }
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (result = WPP_GLOBAL_Control->Flags[0], (result & 1) == 0)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    result = 0;
    v32 = 0;
  }
  else
  {
    v32 = 1;
  }
  v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v34 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v12, v13);
    return WPP_RECORDER_AND_TRACE_SF_(
             WPP_GLOBAL_Control->Logger,
             v32,
             v33,
             *(void **)(v34 + 20504),
             4u,
             1u,
             0x1Fu,
             (GUID *)&WPP_5bc0abda392a34c906365a746010945a_Traceguids);
  }
  return result;
}
