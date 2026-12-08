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
  LARGE_INTEGER *v18; // r12
  bool i; // cc
  bool *v20; // rdx
  LARGE_INTEGER *v21; // r14
  LARGE_INTEGER *v22; // rcx
  LARGE_INTEGER *v23; // rbp
  __int64 v24; // rdx
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // al
  __int64 v30; // r8
  __int64 v31; // rcx
  LARGE_INTEGER *v32; // rdx
  LONGLONG v33; // rbx
  bool v34; // zf
  __int64 v35; // rdx
  __int64 v36; // r8
  LARGE_INTEGER *v37; // rax
  struct CPointerInputFrame *v38; // rax
  __int64 v39; // rcx
  const struct CPointerInputFrame *v40; // rbx
  CTouchProcessor *v41; // rcx
  __int64 v42; // r8
  char v43; // bl
  char v44; // si
  __int64 v45; // rax
  char v46; // bl
  char v47; // si
  __int64 UserSessionState; // rax
  _QWORD v49[4]; // [rsp+40h] [rbp-68h] BYREF
  char v50; // [rsp+60h] [rbp-48h]
  PERESOURCE *v51; // [rsp+68h] [rbp-40h]
  __int64 v52; // [rsp+B0h] [rbp+8h]
  void **v53; // [rsp+C0h] [rbp+18h] BYREF
  int v54; // [rsp+C8h] [rbp+20h]

  v8 = a4;
  v49[0] = 0LL;
  v50 = 0;
  v51 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v49, v11, v12);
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
  v52 = HMValidateHandleNoSecure(a2, v13);
  v18 = (LARGE_INTEGER *)((char *)a3 + v8);
  for ( i = &a3[30] <= (LARGE_INTEGER *)((char *)a3 + v8); i; i = &a3[30] <= v18 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v53, "ProcessTouchOrPenInput", 0LL);
    v21 = a3;
    v22 = a3;
    v23 = a3;
    a3 = (LARGE_INTEGER *)((char *)a3 + a3->LowPart);
    if ( ApiSetSanitizeRIMCOMPLETEFRAME((__int64)v22) )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v29 = isChildPartition(v27, v26, v28);
      v31 = (__int64)&v21[18];
      v32 = v21 + 9;
      if ( v29 )
      {
        v32 = v21 + 18;
      }
      *v32 = PerformanceCounter;
      if ( !v52 )
      {
        v54 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 814);
      }
      v33 = *(_QWORD *)(v52 + 2288);
      v34 = !isChildPartition(v31, (__int64)v32, v30);
      v37 = v23 + 8;
      if ( !v34 )
      {
        v37 = v23 + 17;
      }
      v37->QuadPart = v33;
      InputTraceLogging::TelemetryDebug::Pointer::ProcessInput(
        (const struct TELEMETRY_POINTER_FRAME_TIMES *)&v23[6],
        v35,
        v36);
      v38 = CTouchProcessor::CommitRimCompleteFrame(this, (struct RIMCOMPLETEFRAME *)v23, 0, 0);
      v40 = v38;
      if ( v38 )
      {
        CTouchProcessor::ReferenceFrameInt(v39, (__int64)v38);
        CTouchProcessor::AddUndispatchedFrameToThreadFrameList(v41, v40);
        CTouchProcessor::CheckAndSendFindMyPenWnf((LARGE_INTEGER *)this, v40);
        if ( CTouchProcessor::ProcessDelayZonePalmRejection((CTouchProcessor *)this, v40, v42) )
        {
          CTouchProcessor::ProcessInputPostDelayZonePalmRejection(this, v40, (struct RIMCOMPLETEFRAME *)v23);
        }
        else
        {
          InputTraceLogging::Pointer::BufferInDelayZone(v40);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v46 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v46 = 0;
        }
        v47 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v46 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v46,
            v47,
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
      v43 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v24);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v45 + 70512),
          2u,
          4u,
          0xBu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v53, v24);
  }
  v20 = a7;
  *a7 = *((_BYTE *)this + 40);
  if ( a3 != v18 )
  {
    v54 = 0x20000;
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
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v49, (__int64)v20);
  ExReleaseResourceAndLeaveCriticalRegion(*v51);
}
