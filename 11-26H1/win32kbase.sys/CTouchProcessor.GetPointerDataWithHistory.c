/*
 * XREFs of ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 * Callers:
 *     ?GetPointerInfoHistoryInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKKPEAIPEAE@Z
 * Callees:
 *     ??1CInpLockGuardShared@@QEAA@XZ
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PointerInfoCopyOutHelper@CTouchProcessor@@AEAAHPEAUCPointerInfoNode@@PEAUtagHID_POINTER_DEVICE_INFO@@KIPEAUtagPOINTER_INFO@@@Z
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataWithHistory(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        struct tagPOINTER_TOUCH_INFO *a6)
{
  char v9; // bl
  __int64 PointerInfoSize; // r15
  char v11; // dl
  char v12; // r8
  PERESOURCE *v13; // rsi
  CTouchProcessor *v14; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v16; // rdi
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v18; // r13
  CPointerInfoNode *v19; // rdi
  unsigned int v20; // ebp
  unsigned int HistoryCount; // eax
  unsigned int v22; // edi
  unsigned int v23; // r14d
  const struct CPointerInputFrame *PreviousFrameByDevice; // rsi
  unsigned int v25; // eax
  CPointerInfoNode *v26; // rdi
  unsigned int v27; // eax
  char v28; // dl
  char v30; // dl
  char v31; // dl
  PERESOURCE *v32; // [rsp+50h] [rbp-48h] BYREF
  bool IsLockedShared; // [rsp+58h] [rbp-40h]
  unsigned int v36; // [rsp+B8h] [rbp+20h]

  v9 = 1;
  PointerInfoSize = (unsigned int)GetPointerInfoSize(a3);
  v36 = 1;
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
      0x77u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v13 = this + 4;
  v32 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v13);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v14, a2);
  v16 = NonConstMsgData;
  if ( !NonConstMsgData )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v30 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x78u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v13);
    }
    return 0LL;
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
      || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v31 = 0;
    }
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
        0x79u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    CInpLockGuardShared::~CInpLockGuardShared(&v32);
    return 0LL;
  }
  if ( *((_DWORD *)v16 + 8) >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5125);
  }
  v19 = (CPointerInfoNode *)(*((_QWORD *)v18 + 30) + 480LL * *((unsigned int *)v16 + 8));
  if ( !(unsigned int)CPointerInfoNode::IsValid(v19) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5127);
  }
  if ( (*(_DWORD *)v19 & 2) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5128);
  }
  v20 = 1;
  if ( a4 >= (unsigned int)PointerInfoSize )
  {
    v36 = CTouchProcessor::PointerInfoCopyOutHelper(
            this,
            v19,
            *((struct tagHID_POINTER_DEVICE_INFO **)v18 + 32),
            a3,
            PointerInfoSize,
            a6);
    if ( v36 )
    {
      a4 -= PointerInfoSize;
      a6 = (struct tagPOINTER_TOUCH_INFO *)((char *)a6 + PointerInfoSize);
    }
  }
  HistoryCount = CPointerInfoNode::GetHistoryCount(v19);
  v22 = *((_DWORD *)v19 + 86);
  v23 = HistoryCount;
  PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v18);
  v25 = v36;
  if ( v36 )
  {
    while ( PreviousFrameByDevice )
    {
      if ( v23 > 1 )
      {
        if ( v22 >= *((_DWORD *)PreviousFrameByDevice + 12) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5157);
        }
        v26 = (CPointerInfoNode *)(*((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v22);
        if ( !(unsigned int)CPointerInfoNode::IsValid(v26) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5159);
        }
        ++v20;
        if ( a4 >= (unsigned int)PointerInfoSize )
        {
          v36 = CTouchProcessor::PointerInfoCopyOutHelper(
                  this,
                  v26,
                  *((struct tagHID_POINTER_DEVICE_INFO **)v18 + 32),
                  a3,
                  PointerInfoSize,
                  a6);
          if ( v36 )
          {
            a6 = (struct tagPOINTER_TOUCH_INFO *)((char *)a6 + PointerInfoSize);
            a4 -= PointerInfoSize;
          }
        }
        if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v26) != v23 - 1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5178);
        }
        v27 = CPointerInfoNode::GetHistoryCount(v26);
        v22 = *((_DWORD *)v26 + 86);
        v23 = v27;
        PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
        v25 = v36;
        if ( v36 )
        {
          continue;
        }
      }
      if ( !v25 )
      {
        goto LABEL_35;
      }
      break;
    }
    *a5 = v20;
  }
LABEL_35:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v28 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v9 = 0;
  }
  if ( v28 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Au,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(this[4]);
  }
  return v36;
}
