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
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // eax
  LARGE_INTEGER *v38; // rbx
  LARGE_INTEGER v39; // rax
  LARGE_INTEGER v40; // rdx
  __int64 *v41; // r11
  LARGE_INTEGER v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int64 v46; // r9
  unsigned __int64 v47; // r10
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rax
  unsigned __int64 v52; // r9
  unsigned __int64 v53; // r10
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // r8
  BOOL v61; // eax
  _DWORD *v62; // rbx
  unsigned int v63; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v65; // r9
  __int64 v66; // rbx
  _OWORD *v67; // rdx
  _OWORD *v68; // r8
  int v69; // eax
  __int64 v70; // rdx
  _OWORD *v71; // rcx
  _OWORD *v72; // rax
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  __int128 v80; // xmm0
  __int64 v81; // rax
  __int64 v82; // [rsp+A0h] [rbp+8h]
  __int64 v83; // [rsp+A8h] [rbp+10h]

  v83 = a2;
  v7 = a7;
  v8 = a2;
  *((_BYTE *)this + 2568) = 0;
  *((_BYTE *)this + 40) = 0;
  LOBYTE(a2) = 19;
  v10 = a4;
  *a7 = 0;
  v11 = a3;
  v82 = HMValidateHandleNoSecure(v8, a2);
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
      *((_QWORD *)v16 + 8) = *(_QWORD *)(v82 + 2288);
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
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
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
    v29 = *(_QWORD *)(v82 + 480);
    v30 = 0;
    v34 = *(_QWORD *)(W32GetUserSessionState(v32, v31) + 21040);
    if ( *((_DWORD *)this + 143) != (*(_DWORD *)(v34 + 1988) != 0) )
    {
      v30 = 1;
      v34 = *(_QWORD *)(W32GetUserSessionState(v34, v33) + 21040);
      *((_DWORD *)this + 143) = *(_DWORD *)(v34 + 1988) != 0;
    }
    v37 = *(_DWORD *)(v29 + 268)
       && (!*(_QWORD *)(W32GetUserSessionState(v34, v33) + 20072)
        || *(char *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35) + 20072) + 456LL) + 808LL) >= 0);
    if ( v37 == *((_DWORD *)this + 141) )
    {
      if ( !v30 )
      {
LABEL_23:
        v38 = (LARGE_INTEGER *)((char *)this + 728);
        *((_QWORD *)this + 66) = v83;
        *((_DWORD *)this + 136) = a5;
        *((_DWORD *)this + 137) = a6;
        *((_QWORD *)this + 67) = v24;
        memset((char *)this + 728, 0, 0x398uLL);
        *((_QWORD *)this + 91) = *(_QWORD *)(*((_QWORD *)v24 + 30) + 248LL);
        v39 = KeQueryPerformanceCounter(0LL);
        v41 = (__int64 *)*((_QWORD *)this + 323);
        v42 = v39;
        v43 = *v41;
        if ( *v41 != *((_QWORD *)this + 324) )
        {
          *((_QWORD *)this + 324) = v43;
          if ( v43 )
          {
            v40 = *v38;
            v44 = v43 - v39.QuadPart;
            v45 = v44;
            v46 = v44 + v38->QuadPart;
            v47 = v38->QuadPart - 1;
            if ( v46 >= v47 )
            {
              v45 = -1LL;
            }
            if ( v40.QuadPart + v45 <= (unsigned __int64)(*((_QWORD *)this + 206) + 1LL) )
            {
              v48 = *((_QWORD *)this + 206) + 1LL;
            }
            else
            {
              if ( v46 >= v47 )
              {
                v44 = -1LL;
              }
              v48 = v40.QuadPart + v44;
            }
            *((_QWORD *)this + 326) = v48;
          }
          else
          {
            *((_QWORD *)this + 326) = 0LL;
          }
        }
        v49 = v41[1];
        if ( v49 != *((_QWORD *)this + 325) )
        {
          *((_QWORD *)this + 325) = v49;
          if ( v49 )
          {
            v40 = *v38;
            v50 = v49 - v42.QuadPart;
            v51 = v50;
            v52 = v50 + v38->QuadPart;
            v53 = v38->QuadPart - 1;
            if ( v52 >= v53 )
            {
              v51 = -1LL;
            }
            if ( v40.QuadPart + v51 <= (unsigned __int64)(*((_QWORD *)this + 206) + 1LL) )
            {
              v54 = *((_QWORD *)this + 206) + 1LL;
            }
            else
            {
              if ( v52 >= v53 )
              {
                v50 = -1LL;
              }
              v54 = v40.QuadPart + v50;
            }
            *((_QWORD *)this + 327) = v54;
          }
          else
          {
            *((_QWORD *)this + 327) = 0LL;
          }
        }
        *((_QWORD *)this + 92) = *((_QWORD *)this + 326);
        *((_QWORD *)this + 93) = *((_QWORD *)this + 327);
        v55 = *(unsigned int *)(*((_QWORD *)v24 + 30) + 232LL);
        *((_DWORD *)this + 188) = v55;
        v57 = *(_QWORD *)(W32GetUserSessionState(v55, (LARGE_INTEGER)v40.QuadPart) + 20352);
        *(_QWORD *)((char *)this + 756) = v57;
        *((_DWORD *)this + 191) = v28 != 0;
        v61 = 1;
        if ( (*((_DWORD *)this + 97) & 1) == 0 )
        {
          v58 = W32GetUserSessionState(v57, v56);
          if ( !CInertiaManager::QueryInertiaStatus((CInertiaManager *)(v58 + 17960), v59, v60) )
          {
            v61 = 0;
          }
        }
        *((_DWORD *)this + 192) = v61;
        v62 = (_DWORD *)((char *)this + 776);
        v63 = 0;
        *((_DWORD *)this + 195) = -__CFSHR__(*((_DWORD *)this + 97), 2);
        *((_DWORD *)this + 193) = *((_DWORD *)v24 + 10);
        *((_DWORD *)this + 194) = *((_DWORD *)v24 + 12);
        if ( *((_DWORD *)v24 + 12) )
        {
          do
          {
            IsEnabledDeviceUsageNoInline = Feature_PTPEngineFullTouchInfo__private_IsEnabledDeviceUsageNoInline();
            v65 = 480LL * v63;
            v66 = 144LL * v63;
            v67 = (_OWORD *)((char *)this + v66 + 784);
            v68 = (_OWORD *)(*((_QWORD *)v24 + 30) + v65 + 168);
            *v67 = *v68;
            v67[1] = v68[1];
            v67[2] = v68[2];
            v67[3] = v68[3];
            v67[4] = v68[4];
            v67[5] = v68[5];
            if ( IsEnabledDeviceUsageNoInline )
            {
              v67[6] = v68[6];
              v67[7] = v68[7];
              v67[8] = v68[8];
            }
            *(_DWORD *)((char *)this + v66 + 788) = *(unsigned __int16 *)(*((_QWORD *)v24 + 30) + v65 + 160);
            if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline()
              && *((_BYTE *)this + 2571)
              && (*(_DWORD *)((_BYTE *)this + v66 + 796) & 0x10000) != 0 )
            {
              CPTPProcessor::TryRestoreFeedback((__int64)this, v82, 0LL);
            }
            ++v63;
          }
          while ( v63 != *((_DWORD *)v24 + 12) );
          v62 = (_DWORD *)((char *)this + 776);
        }
        if ( (unsigned int)Feature_TouchpadFeedbackSuppression2__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( *v62 )
          {
            v69 = *((_DWORD *)this + 199) & 0x70;
          }
          else
          {
            v69 = 0;
          }
          *((_DWORD *)this + 643) = v69;
        }
        PTPEngineTraceProducer::OnInput(
          *((PTPEngineTraceProducer **)this + 69),
          (CPTPProcessor *)((char *)this + 728),
          *((struct tagTPAAPSTATE **)this + 323));
        v70 = 7LL;
        v71 = (_OWORD *)((char *)this + 1648);
        v72 = (_OWORD *)((char *)this + 728);
        do
        {
          v73 = v72[1];
          *v71 = *v72;
          v74 = v72[2];
          v71[1] = v73;
          v75 = v72[3];
          v71[2] = v74;
          v76 = v72[4];
          v71[3] = v75;
          v77 = v72[5];
          v71[4] = v76;
          v78 = v72[6];
          v71[5] = v77;
          v79 = v72[7];
          v72 += 8;
          v71[6] = v78;
          v71 += 8;
          *(v71 - 1) = v79;
          --v70;
        }
        while ( v70 );
        v80 = *v72;
        v81 = *((_QWORD *)v72 + 2);
        *v71 = v80;
        *((_QWORD *)v71 + 2) = v81;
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
      *((_DWORD *)this + 141) = v37;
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
