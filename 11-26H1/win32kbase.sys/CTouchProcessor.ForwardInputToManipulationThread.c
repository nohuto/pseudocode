/*
 * XREFs of ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 * Callers:
 *     ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?BuildManipulationInputInfo@CTouchProcessor@@QEAAXPEAUtagMANIPULATION_INPUT_INFO@@IPEBUCPointerInputFrame@@@Z
 *     ?CalcManipulationInputInfoSize@CTouchProcessor@@AEAAKK@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SendFrameToUserMode@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@KAEBUtagMANIPULATION_INPUT_INFO@@@Z
 *     ?SendFrameToUserMode@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

int __fastcall CTouchProcessor::ForwardInputToManipulationThread(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // r15d
  CTouchProcessor *v7; // rcx
  unsigned int v8; // r14d
  __int64 v9; // r12
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r13
  CTouchProcessor *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // di
  char v20; // r15
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int64 v23; // rbx
  char v24; // cf
  PERESOURCE *v25; // r14
  _QWORD *v26; // rsi
  unsigned int v27; // r12d
  _QWORD *v28; // rax
  int v29; // eax
  _UNKNOWN **v30; // rax
  char *v31; // rcx
  PVOID v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // bl
  char v36; // di
  __int64 UserSessionState; // rax
  unsigned int v39; // [rsp+54h] [rbp-65h]
  __int64 v40; // [rsp+58h] [rbp-61h]
  __int64 v41; // [rsp+60h] [rbp-59h]
  __int64 v42; // [rsp+68h] [rbp-51h] BYREF
  int v43; // [rsp+70h] [rbp-49h]
  int v44; // [rsp+74h] [rbp-45h]
  int v45; // [rsp+78h] [rbp-41h]
  int v46; // [rsp+7Ch] [rbp-3Dh]
  __int128 v47; // [rsp+80h] [rbp-39h]
  __int128 v48; // [rsp+90h] [rbp-29h]
  __int16 v49; // [rsp+120h] [rbp+67h]
  unsigned int v51; // [rsp+138h] [rbp+7Fh]

  v6 = CTouchProcessor::CountMTNodesReadyForRouting((CTouchProcessor *)a1, (const struct CPointerInputFrame *)a2);
  if ( !v6 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3117);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3118);
  }
  v7 = (CTouchProcessor *)(v6 - 1);
  if ( (unsigned __int64)(240LL * (_QWORD)v7) > 0xFFFFFFFF || (v8 = 240 * (_DWORD)v7 + 408, v39 = v8, v8 < 0x198) )
  {
    v8 = 0;
    v39 = 0;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3130);
  }
  if ( (unsigned __int64)v8 > *(_QWORD *)(a1 + 136) )
  {
    v31 = *(char **)(a1 + 128);
    if ( v31 )
    {
      GreDeleteFastMutex(v31);
      *(_QWORD *)(a1 + 128) = 0LL;
      *(_QWORD *)(a1 + 136) = 0LL;
    }
    v32 = Win32AllocPoolZInitImpl(256LL, v8, 1835624789LL);
    *(_QWORD *)(a1 + 128) = v32;
    if ( !v32 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3142);
    }
    if ( !*(_QWORD *)(a1 + 128) )
    {
      v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v30 = &WPP_RECORDER_INITIALIZED;
      v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v33, v34);
        LODWORD(v30) = WPP_RECORDER_AND_TRACE_SF_D(
                         WPP_GLOBAL_Control->Logger,
                         v35,
                         v36,
                         *(void **)(UserSessionState + 70512),
                         2u,
                         4u,
                         0x4Eu,
                         (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
                         v8);
      }
      return (int)v30;
    }
    *(_QWORD *)(a1 + 136) = v8;
  }
  v9 = *(_QWORD *)(a1 + 128);
  v41 = v9;
  *(_DWORD *)v9 = a3;
  v51 = CTouchProcessor::CalcManipulationInputInfoSize(v7, v6);
  if ( v8 <= v51 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3155);
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v14 = v9 + 8;
  *(LARGE_INTEGER *)((isChildPartition(v12, v11, v13) ? 0x48 : 0) + a2 + 104) = PerformanceCounter;
  CTouchProcessor::BuildManipulationInputInfo(
    v15,
    (struct tagMANIPULATION_INPUT_INFO *)(v9 + 8),
    v51,
    (const struct CPointerInputFrame *)a2);
  InputTraceLogging::TelemetryDebug::Pointer::SendFrameToUserMode(
    (const struct TELEMETRY_POINTER_FRAME_TIMES *)(a2 + 72),
    v16,
    v17);
  InputTraceLogging::Pointer::SendFrameToUserMode(
    (const struct CPointerInputFrame *)a2,
    v6,
    (const struct tagMANIPULATION_INPUT_INFO *)(v9 + 8));
  SendMessageTo(7LL, (const void *)v9, v8);
  v19 = 0;
  v20 = 0;
  v21 = *(_OWORD *)(v9 + 184);
  v47 = *(_OWORD *)(v9 + 168);
  v48 = v21;
  if ( !*(_DWORD *)(v9 + 156) )
  {
    goto LABEL_13;
  }
  v25 = (PERESOURCE *)(a1 + 32);
  v26 = (_QWORD *)(a1 + 64);
  v27 = 0;
  do
  {
    v40 = 240LL * v27;
    v49 = *(_WORD *)(v40 + v14 + 164);
    if ( !tagDomLock::IsLockedShared(v25) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
    }
    v28 = (_QWORD *)*v26;
    if ( (_QWORD *)*v26 != v26 )
    {
      while ( *((_WORD *)v28 + 16) != v49 )
      {
        v28 = (_QWORD *)*v28;
        if ( v28 == v26 )
        {
          goto LABEL_23;
        }
      }
      _InterlockedAdd((volatile signed __int32 *)v28 + 9, 1u);
      if ( *((int *)v28 + 9) <= 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3183);
      }
    }
LABEL_23:
    v18 = 2LL;
    v29 = *(_DWORD *)(v40 + v14 + 172);
    if ( (v29 & 2) != 0 )
    {
      v20 = 1;
    }
    if ( (v29 & 4) != 0 )
    {
      v19 = 1;
    }
    ++v27;
  }
  while ( v27 < *(_DWORD *)(v14 + 148) );
  v8 = v39;
  v9 = v41;
  if ( !v19 )
  {
LABEL_13:
    if ( (_DWORD)v47 != 3 || !v20 )
    {
      LOBYTE(v18) = 19;
      v22 = HMValidateHandleNoSecure(v48, v18);
      if ( v22 && (v23 = *(_QWORD *)(v22 + 480)) != 0 )
      {
        v45 = *(_DWORD *)(v23 + 976);
        v24 = *(_DWORD *)(v14 + 152) & 1;
        v46 = 0;
        v42 = v48;
        v44 = -v24;
        v43 = v47;
        SendMessageTo(19LL, &v42, 24LL);
        *(_DWORD *)(v23 + 980) = 0;
      }
      else if ( HIDWORD(v47) != 0x800000 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3225);
      }
    }
  }
  LODWORD(v30) = (unsigned int)memset((void *)v9, 0, v8);
  return (int)v30;
}
