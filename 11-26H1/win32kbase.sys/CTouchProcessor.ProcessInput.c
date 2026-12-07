/*
 * XREFs of ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callers:
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?AddUndispatchedFrameToThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?BufferInDelayZone@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?CheckAndSendFindMyPenWnf@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     ?ProcessInput@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@W4CPointerInputFramePhase@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ApiSetSanitizeRIMCOMPLETEFRAME
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessInput(
        PERESOURCE *this,
        __int64 a2,
        LARGE_INTEGER *a3,
        unsigned int a4,
        int a5,
        int a6,
        bool *a7)
{
  __int64 v8; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rdx
  bool *v14; // rax
  char v15; // di
  char v16; // dl
  char v17; // r8
  char *v18; // r12
  bool i; // cc
  bool *v20; // rdx
  LARGE_INTEGER *v21; // r14
  __int64 v22; // rcx
  LARGE_INTEGER *v23; // rbp
  __int64 v24; // rdx
  __int64 v25; // r8
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  bool v30; // al
  __int64 v31; // r8
  __int64 v32; // rcx
  LARGE_INTEGER *v33; // rdx
  LONGLONG v34; // rbx
  bool v35; // zf
  __int64 v36; // rdx
  __int64 v37; // r8
  LARGE_INTEGER *v38; // rax
  struct CPointerInputFrame *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  const struct CPointerInputFrame *v42; // rbx
  CTouchProcessor *v43; // rcx
  __int64 v44; // r8
  char v45; // bl
  char v46; // si
  __int64 v47; // rax
  char v48; // bl
  char v49; // si
  __int64 UserSessionState; // rax
  _QWORD v51[4]; // [rsp+40h] [rbp-68h] BYREF
  char v52; // [rsp+60h] [rbp-48h]
  PERESOURCE *v53; // [rsp+68h] [rbp-40h]
  __int64 v54; // [rsp+B0h] [rbp+8h]
  void **v55; // [rsp+C0h] [rbp+18h] BYREF
  int v56; // [rsp+C8h] [rbp+20h]

  v8 = a4;
  v51[0] = 0LL;
  v52 = 0;
  v53 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v51, v11, v12);
  v14 = a7;
  *((_BYTE *)this + 40) = 0;
  *v14 = 0;
  v15 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v16 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v17 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v17 = 0;
  }
  if ( v16 || v17 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xAu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  LOBYTE(v13) = 19;
  v54 = HMValidateHandleNoSecure(a2, v13);
  v18 = (char *)a3 + v8;
  for ( i = &a3[30] <= (LARGE_INTEGER *)((char *)a3 + v8); i; i = &a3[30] <= (LARGE_INTEGER *)v18 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v55, "ProcessTouchOrPenInput", 0LL);
    v21 = a3;
    v22 = (__int64)a3;
    v23 = a3;
    a3 = (LARGE_INTEGER *)((char *)a3 + a3->LowPart);
    if ( ApiSetSanitizeRIMCOMPLETEFRAME(v22) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v30 = isChildPartition(v28, v27, v29);
      v32 = (__int64)&v21[18];
      v33 = v21 + 9;
      if ( v30 )
      {
        v33 = v21 + 18;
      }
      *v33 = PerformanceCounter;
      if ( !v54 )
      {
        v56 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 814);
      }
      v34 = *(_QWORD *)(v54 + 2288);
      v35 = !isChildPartition(v32, (__int64)v33, v31);
      v38 = v23 + 8;
      if ( !v35 )
      {
        v38 = v23 + 17;
      }
      v38->QuadPart = v34;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput(
        (const struct TELEMETRY_POINTER_FRAME_TIMES *)&v23[6],
        v36,
        v37);
      v39 = CTouchProcessor::CommitRimCompleteFrame(this, (struct RIMCOMPLETEFRAME *)v23, 0, 0);
      v42 = v39;
      if ( v39 )
      {
        CTouchProcessor::ReferenceFrameInt(v40, (__int64)v39);
        CTouchProcessor::AddUndispatchedFrameToThreadFrameList(v43, v42);
        CTouchProcessor::CheckAndSendFindMyPenWnf((LARGE_INTEGER *)this, v42);
        if ( CTouchProcessor::ProcessDelayZonePalmRejection((CTouchProcessor *)this, v42, v44) )
        {
          CTouchProcessor::ProcessInputPostDelayZonePalmRejection(this, v42, (struct RIMCOMPLETEFRAME *)v23);
        }
        else
        {
          InputTraceLogging::Pointer::BufferInDelayZone(v42);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v48 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v48 = 0;
        }
        v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v41);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v48,
            v49,
            *(void **)(UserSessionState + 70512),
            2u,
            4u,
            0xCu,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
      }
    }
    else
    {
      v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v47 = W32GetUserSessionState(WPP_GLOBAL_Control, v24, v25);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          v46,
          *(void **)(v47 + 70512),
          2u,
          4u,
          0xBu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v55, v24);
  }
  v20 = a7;
  *a7 = *((_BYTE *)this + 40);
  if ( a3 != (LARGE_INTEGER *)v18 )
  {
    v56 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 864);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v20) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v20) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v15 = 0;
  }
  if ( (_BYTE)v20 || v15 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)v20,
      v15,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xDu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v51, (__int64)v20);
  ExReleaseResourceAndLeaveCriticalRegion(*v53);
}
