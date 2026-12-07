/*
 * XREFs of ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?EngineInput@PTP@InputTraceLogging@@SAXPEBUCPointerInputFrame@@_N@Z
 *     ?FreeFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@_N@Z
 *     ?OnInput@PTPEngineTraceProducer@@QEAAJPEAUPTPInput@@PEAUtagTPAAPSTATE@@@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?QueryInertiaStatus@CInertiaManager@@QEBA_NXZ
 *     ?TryRestoreFeedback@CPTPProcessor@@AEAAXPEAUDEVICEINFO@@W4FeedbackSuppressionReason@@@Z
 *     ?UpdateEnvironment@CPTPProcessor@@AEAAXW4EnvironmentUpdateOptions@@PEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline
 *     Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CPTPProcessor::ProcessInput(
        CPTPProcessor *this,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        int a5,
        int a6,
        bool *a7)
{
  bool *v7; // r12
  __int64 v8; // rax
  __int64 v10; // rbx
  unsigned int *v11; // r13
  unsigned int *v12; // r15
  __int64 v13; // rdx
  unsigned __int64 v14; // r13
  unsigned int *v15; // r14
  unsigned int *v16; // rbx
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  struct CPointerInputFrame *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  struct CPointerInputFrame *v24; // rbp
  char v25; // bl
  char v26; // di
  __int64 UserSessionState; // rax
  unsigned int v28; // r14d
  __int64 v29; // rdi
  char v30; // bl
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // r8
  int v40; // eax
  LARGE_INTEGER *v41; // rbx
  LARGE_INTEGER v42; // rax
  LARGE_INTEGER v43; // rdx
  LARGE_INTEGER v44; // r8
  __int64 *v45; // r11
  LARGE_INTEGER v46; // rdi
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  unsigned __int64 v50; // r9
  unsigned __int64 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  unsigned __int64 v56; // r9
  unsigned __int64 v57; // r10
  __int64 v58; // rcx
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // r8
  BOOL v66; // eax
  _DWORD *v67; // rbx
  unsigned int v68; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v70; // r9
  __int64 v71; // rbx
  _OWORD *v72; // rdx
  _OWORD *v73; // r8
  int v74; // eax
  __int64 v75; // rdx
  _OWORD *v76; // rcx
  _OWORD *v77; // rax
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int64 v86; // rax
  __int64 v87; // [rsp+A0h] [rbp+8h]
  __int64 v88; // [rsp+A8h] [rbp+10h]

  v88 = a2;
  v7 = a7;
  v8 = a2;
  *((_BYTE *)this + 2568) = 0;
  *((_BYTE *)this + 40) = 0;
  LOBYTE(a2) = 19;
  v10 = a4;
  *a7 = 0;
  v11 = a3;
  v87 = HMValidateHandleNoSecure(v8, a2);
  v12 = v11;
  v13 = (unsigned int)v10;
  if ( v11 + 60 <= (unsigned int *)((char *)v11 + v10) )
  {
    v14 = (unsigned __int64)v11 + v10;
    while ( 1 )
    {
      v15 = v12;
      v16 = v12;
      v12 = (unsigned int *)((char *)v12 + *v12);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      *((LARGE_INTEGER *)this + 331) = PerformanceCounter;
      *((_QWORD *)v16 + 8) = *(_QWORD *)(v87 + 2288);
      *((LARGE_INTEGER *)v16 + 9) = PerformanceCounter;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput(
        (const struct TELEMETRY_POINTER_FRAME_TIMES *)(v16 + 12),
        v18,
        v19);
      v20 = CTouchProcessor::CommitRimCompleteFrame((PERESOURCE *)this, (struct RIMCOMPLETEFRAME *)v16, 1, 0);
      v24 = v20;
      if ( v20 )
      {
        break;
      }
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(UserSessionState + 70512),
          2u,
          4u,
          0xAu,
          &WPP_bedab6aa51b83a7b70d5aa65acd2d6ec_Traceguids);
      }
LABEL_67:
      if ( (unsigned __int64)(v12 + 60) > v14 )
      {
        v13 = a4;
        v11 = a3;
        v7 = a7;
        goto LABEL_69;
      }
    }
    v28 = v15[49];
    InputTraceLogging::PTP::EngineInput(v20, v28 != 0, v22, v23);
    v29 = *(_QWORD *)(v87 + 480);
    v30 = 0;
    v35 = *(_QWORD *)(W32GetUserSessionState(v32, v31, v33) + 21040);
    if ( *((_DWORD *)this + 143) != (*(_DWORD *)(v35 + 1988) != 0) )
    {
      v30 = 1;
      v35 = *(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 21040);
      *((_DWORD *)this + 143) = *(_DWORD *)(v35 + 1988) != 0;
    }
    v40 = *(_DWORD *)(v29 + 268)
       && (!*(_QWORD *)(W32GetUserSessionState(v35, v34, v36) + 20072)
        || *(char *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v38, v37, v39) + 20072) + 456LL) + 808LL) >= 0);
    if ( v40 == *((_DWORD *)this + 141) )
    {
      if ( !v30 )
      {
LABEL_23:
        v41 = (LARGE_INTEGER *)((char *)this + 728);
        *((_QWORD *)this + 66) = v88;
        *((_DWORD *)this + 136) = a5;
        *((_DWORD *)this + 137) = a6;
        *((_QWORD *)this + 67) = v24;
        memset((char *)this + 728, 0, 0x398uLL);
        *((_QWORD *)this + 91) = *(_QWORD *)(*((_QWORD *)v24 + 30) + 248LL);
        v42 = KeQueryPerformanceCounter(0LL);
        v45 = (__int64 *)*((_QWORD *)this + 323);
        v46 = v42;
        v47 = *v45;
        if ( *v45 != *((_QWORD *)this + 324) )
        {
          *((_QWORD *)this + 324) = v47;
          if ( v47 )
          {
            v43 = *v41;
            v48 = v47 - v42.QuadPart;
            v49 = v48;
            v44.QuadPart = *((_QWORD *)this + 206) + 1LL;
            v50 = v48 + v41->QuadPart;
            v51 = v41->QuadPart - 1;
            if ( v50 >= v51 )
            {
              v49 = -1LL;
            }
            if ( (unsigned __int64)(v43.QuadPart + v49) <= v44.QuadPart )
            {
              v52 = *((_QWORD *)this + 206) + 1LL;
            }
            else
            {
              if ( v50 >= v51 )
              {
                v48 = -1LL;
              }
              v52 = v43.QuadPart + v48;
            }
            *((_QWORD *)this + 326) = v52;
          }
          else
          {
            *((_QWORD *)this + 326) = 0LL;
          }
        }
        v53 = v45[1];
        if ( v53 != *((_QWORD *)this + 325) )
        {
          *((_QWORD *)this + 325) = v53;
          if ( v53 )
          {
            v43 = *v41;
            v54 = v53 - v46.QuadPart;
            v55 = v54;
            v44.QuadPart = *((_QWORD *)this + 206) + 1LL;
            v56 = v54 + v41->QuadPart;
            v57 = v41->QuadPart - 1;
            if ( v56 >= v57 )
            {
              v55 = -1LL;
            }
            if ( (unsigned __int64)(v43.QuadPart + v55) <= v44.QuadPart )
            {
              v58 = *((_QWORD *)this + 206) + 1LL;
            }
            else
            {
              if ( v56 >= v57 )
              {
                v54 = -1LL;
              }
              v58 = v43.QuadPart + v54;
            }
            *((_QWORD *)this + 327) = v58;
          }
          else
          {
            *((_QWORD *)this + 327) = 0LL;
          }
        }
        *((_QWORD *)this + 92) = *((_QWORD *)this + 326);
        *((_QWORD *)this + 93) = *((_QWORD *)this + 327);
        v59 = *(unsigned int *)(*((_QWORD *)v24 + 30) + 232LL);
        *((_DWORD *)this + 188) = v59;
        v61 = *(_QWORD *)(((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))W32GetUserSessionState)(
                            v59,
                            (LARGE_INTEGER)v43.QuadPart,
                            (LARGE_INTEGER)v44.QuadPart)
                        + 20352);
        *(_QWORD *)((char *)this + 756) = v61;
        *((_DWORD *)this + 191) = v28 != 0;
        v66 = 1;
        if ( (*((_DWORD *)this + 97) & 1) == 0 )
        {
          v63 = W32GetUserSessionState(v61, v60, v62);
          if ( !CInertiaManager::QueryInertiaStatus((CInertiaManager *)(v63 + 17960), v64, v65) )
          {
            v66 = 0;
          }
        }
        *((_DWORD *)this + 192) = v66;
        v67 = (_DWORD *)((char *)this + 776);
        v68 = 0;
        *((_DWORD *)this + 195) = -__CFSHR__(*((_DWORD *)this + 97), 2);
        *((_DWORD *)this + 193) = *((_DWORD *)v24 + 10);
        *((_DWORD *)this + 194) = *((_DWORD *)v24 + 12);
        if ( *((_DWORD *)v24 + 12) )
        {
          do
          {
            IsEnabledDeviceUsageNoInline = Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline();
            v70 = 480LL * v68;
            v71 = 144LL * v68;
            v72 = (_OWORD *)((char *)this + v71 + 784);
            v73 = (_OWORD *)(*((_QWORD *)v24 + 30) + v70 + 168);
            *v72 = *v73;
            v72[1] = v73[1];
            v72[2] = v73[2];
            v72[3] = v73[3];
            v72[4] = v73[4];
            v72[5] = v73[5];
            if ( IsEnabledDeviceUsageNoInline )
            {
              v72[6] = v73[6];
              v72[7] = v73[7];
              v72[8] = v73[8];
            }
            *(_DWORD *)((char *)this + v71 + 788) = *(unsigned __int16 *)(*((_QWORD *)v24 + 30) + v70 + 160);
            if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline()
              && *((_BYTE *)this + 2571)
              && (*(_DWORD *)((_BYTE *)this + v71 + 796) & 0x10000) != 0 )
            {
              CPTPProcessor::TryRestoreFeedback((__int64)this, v87, 0LL);
            }
            ++v68;
          }
          while ( v68 != *((_DWORD *)v24 + 12) );
          v67 = (_DWORD *)((char *)this + 776);
        }
        if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( *v67 )
          {
            v74 = *((_DWORD *)this + 199) & 0x70;
          }
          else
          {
            v74 = 0;
          }
          *((_DWORD *)this + 643) = v74;
        }
        PTPEngineTraceProducer::OnInput(
          *((PTPEngineTraceProducer **)this + 69),
          (CPTPProcessor *)((char *)this + 728),
          *((struct tagTPAAPSTATE **)this + 323));
        v75 = 7LL;
        v76 = (_OWORD *)((char *)this + 1648);
        v77 = (_OWORD *)((char *)this + 728);
        do
        {
          v78 = v77[1];
          *v76 = *v77;
          v79 = v77[2];
          v76[1] = v78;
          v80 = v77[3];
          v76[2] = v79;
          v81 = v77[4];
          v76[3] = v80;
          v82 = v77[5];
          v76[4] = v81;
          v83 = v77[6];
          v76[5] = v82;
          v84 = v77[7];
          v77 += 8;
          v76[6] = v83;
          v76 += 8;
          *(v76 - 1) = v84;
          --v75;
        }
        while ( v75 );
        v85 = *v77;
        v86 = *((_QWORD *)v77 + 2);
        *v76 = v85;
        *((_QWORD *)v76 + 2) = v86;
        if ( *((_QWORD *)this + 67) )
        {
          CTouchProcessor::FreeFrame((PERESOURCE *)this, (char *)v24, 1);
          *((_QWORD *)this + 67) = 0LL;
        }
        goto LABEL_67;
      }
    }
    else
    {
      *((_DWORD *)this + 141) = v40;
    }
    CPTPProcessor::UpdateEnvironment((__int64)this, 0, (struct tagHID_POINTER_DEVICE_INFO *)v29);
    goto LABEL_23;
  }
LABEL_69:
  if ( v12 != (unsigned int *)((char *)v11 + v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 223);
  }
  *v7 = *((_BYTE *)this + 40);
}
