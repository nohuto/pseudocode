/*
 * XREFs of ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 * Callers:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataQPCTimeList(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 *a4,
        int *a5)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  PERESOURCE *v12; // r12
  CTouchProcessor *v13; // rcx
  bool v14; // r13
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v16; // rdi
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v18; // r14
  __int64 v19; // rdi
  unsigned int HistoryCount; // ebp
  unsigned int v21; // r15d
  char v22; // dl
  char v23; // r8
  char v25; // dl
  unsigned int v26; // esi
  const struct CPointerInputFrame *PreviousFrameByDevice; // rdi
  __int64 v28; // rsi
  __int64 v29; // rcx
  unsigned int v30; // eax
  char v31; // dl
  char v32; // dl
  char v33; // dl
  PERESOURCE *v34; // [rsp+48h] [rbp-50h] BYREF
  bool IsLockedShared; // [rsp+50h] [rbp-48h]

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
      0x8Eu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v12 = this + 4;
  v34 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  v14 = IsLockedShared;
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v12);
  }
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5546);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v13, a2);
  v16 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v32 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x8Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_43;
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById(
                                                   (__int64)this,
                                                   *((_DWORD *)NonConstMsgData + 7),
                                                   4);
  v18 = FrameById;
  if ( !FrameById )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v33 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x90u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_43;
  }
  if ( *((_DWORD *)v16 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5565);
  }
  v19 = *((_QWORD *)v18 + 30) + 480LL * *((unsigned int *)v16 + 8);
  if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v19) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5567);
  }
  if ( a5 && *a5 && (*(_DWORD *)(v19 + 180) & 0x400000) == 0 )
  {
    *a5 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v25 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x91u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_43:
    CInpLockGuardShared::~CInpLockGuardShared(&v34);
    return 0LL;
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v19);
  if ( a3 > HistoryCount )
  {
    v31 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v31 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x92u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v12);
    }
    return 0LL;
  }
  *a4 = *(_QWORD *)(v19 + 248);
  v21 = 1;
  if ( a3 > 1 )
  {
    v26 = *(_DWORD *)(v19 + 344);
    PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v18);
    do
    {
      if ( !PreviousFrameByDevice || HistoryCount <= 1 )
      {
        break;
      }
      if ( v26 >= *((_DWORD *)PreviousFrameByDevice + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5612);
      }
      v28 = *((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v26;
      if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v28) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5614);
      }
      v29 = v21++;
      a4[v29] = *(_QWORD *)(v28 + 248);
      if ( (unsigned int)CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v28) != HistoryCount - 1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5624);
      }
      v30 = CPointerInfoNode::GetHistoryCount((CPointerInfoNode *)v28);
      v26 = *(_DWORD *)(v28 + 344);
      HistoryCount = v30;
      PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
    }
    while ( v21 < a3 );
    v12 = v34;
    v14 = IsLockedShared;
  }
  v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
     && WPP_GLOBAL_Control->Level >= 5u;
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v22 || v23 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x93u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !v14 )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v12);
  }
  return 1LL;
}
