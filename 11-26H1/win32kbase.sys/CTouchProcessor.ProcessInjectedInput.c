/*
 * XREFs of ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_N1@Z
 * Callers:
 *     SynthesizeMitTouchInput
 *     SynthesizeTouchInputContainer
 * Callees:
 *     ??0CInpLockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::ProcessInjectedInput(
        PERESOURCE *this,
        __int64 a2,
        struct RIMCOMPLETEFRAME *a3,
        char a4,
        bool a5)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  struct CPointerInputFrame *v12; // rax
  const struct RIMCOMPLETEFRAME *v13; // rdx
  struct RIMCOMPLETEFRAME *v14; // r8
  char v15; // si
  char v16; // bp
  __int64 v17; // rax
  const struct CPointerInputFrame *v18; // rax
  const struct CPointerInputFrame *v19; // rsi
  char v20; // si
  char v21; // bp
  __int64 UserSessionState; // rax
  PERESOURCE *v23[6]; // [rsp+40h] [rbp-48h] BYREF

  CInpLockGuardExclusive::CInpLockGuardExclusive((CInpLockGuardExclusive *)v23, this + 4, 0LL);
  v9 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v10 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v11 = 0;
  }
  if ( v10 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x18u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v12 = CTouchProcessor::CommitRimCompleteFrame(this, a3, 0, a4);
  if ( v12 )
  {
    v18 = CTouchProcessor::ReferenceInputFrame(this, v12, v14);
    v19 = v18;
    if ( v18 )
    {
      if ( *((_DWORD *)v18 + 12) <= *((_DWORD *)v18 + 13) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 999);
      }
      if ( !*((_QWORD *)v19 + 30) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1000);
      }
      CTouchProcessor::DoContactVisualizationAndGenerateMessages((CTouchProcessor *)this, v13, v19, a2, 1u, 0, a5);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v13) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( (_BYTE)v13 || v9 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          (char)v13,
          v9,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x1Du,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v20 = 0;
      }
      v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          v21,
          *(void **)(UserSessionState + 70512),
          2u,
          4u,
          0x1Bu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v13) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v9 = 0;
      }
      if ( (_BYTE)v13 || v9 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          (char)v13,
          v9,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x1Cu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70512),
        2u,
        4u,
        0x19u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v13) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v13) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v13 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        (char)v13,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x1Au,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  CInpLockGuardExclusive::~CInpLockGuardExclusive(v23, (__int64)v13);
}
