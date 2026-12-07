/*
 * XREFs of ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 * Callers:
 *     ?OnEngineOutput@CPTPProcessor@@UEAAXPEBUPTPEngineOutput@@@Z
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CommitInputFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessTouchpadInput(
        PERESOURCE *this,
        struct CPointerInputFrame *a2,
        unsigned int a3,
        int a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  char v10; // bl
  char v11; // dl
  char v12; // r8
  struct RIMCOMPLETEFRAME *v13; // r8
  const struct CPointerInputFrame *v14; // rax
  __int64 v15; // rdx
  CTouchProcessor *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  char v21; // di
  char v22; // bp
  __int64 UserSessionState; // rax
  __int64 v24; // rdx
  void **v25; // [rsp+40h] [rbp-68h] BYREF
  PERESOURCE *v26[4]; // [rsp+48h] [rbp-60h] BYREF
  char v27; // [rsp+68h] [rbp-40h]
  PERESOURCE *v28; // [rsp+70h] [rbp-38h]

  v26[0] = 0LL;
  v27 = 0;
  v28 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v26, v8, v9);
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xEu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v25, "ProcessTouchpadGesture", 0LL);
  CTouchProcessor::CommitInputFrame(this, a2);
  v14 = CTouchProcessor::ReferenceInputFrame(this, a2, v13);
  v18 = (__int64)v14;
  if ( v14 )
  {
    if ( *((_DWORD *)v14 + 12) <= *((_DWORD *)v14 + 13) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 898);
    }
    if ( !*(_QWORD *)(v18 + 240) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 899);
    }
    if ( *(_DWORD *)(v18 + 48) == 1 && (*(_DWORD *)(v18 + 228) & 8) != 0 )
    {
      v16 = *(CTouchProcessor **)(v18 + 240);
      if ( (*(_DWORD *)v16 & 0x400) != 0 && (*((_DWORD *)v16 + 45) & 1) == 0 )
      {
        CTouchProcessor::ProcessPointerInfoNodeEnterLeave(this, (const struct CPointerInputFrame *)v18);
      }
    }
    CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v16, (const struct CPointerInputFrame *)v18);
    CTouchProcessor::GenerateMessagesCore(this, a3, a4, 0, (const struct CPointerInputFrame *)v18);
    CTouchProcessor::UnreferenceFrame(this, v18);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v19) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v19) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)v19 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x11u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v25, v19);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v26, v20);
    ExReleaseResourceAndLeaveCriticalRegion(*v28);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0xFu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)v15 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v25, v15);
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v26, v24);
  }
}
