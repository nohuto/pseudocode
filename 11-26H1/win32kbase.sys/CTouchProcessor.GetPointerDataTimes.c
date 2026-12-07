/*
 * XREFs of ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callers:
 *     ?GetPointerFrameTimesInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 * Callees:
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetLastNtError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerDataTimes(
        PERESOURCE *this,
        __int64 a2,
        unsigned int a3,
        struct TELEMETRY_POINTER_FRAME_TIMES *a4)
{
  unsigned int v4; // r14d
  char v7; // dl
  char v8; // di
  char v9; // r8
  PERESOURCE *v10; // rsi
  CTouchProcessor *v11; // rcx
  bool IsLockedShared; // r15
  struct CPointerMsgData *NonConstMsgData; // rax
  struct CPointerMsgData *v14; // r13
  CPointerInfoNode *FrameById; // rax
  __int64 v16; // rcx
  CPointerInfoNode *v17; // r13
  unsigned int HistoryCount; // r14d
  const struct CPointerInputFrame *i; // r9
  _OWORD *v20; // rcx
  char v21; // dl
  char v23; // dl
  char v24; // dl
  char v25; // dl
  unsigned int v26; // [rsp+48h] [rbp-60h]
  CPointerInfoNode *v27; // [rsp+60h] [rbp-48h]
  CPointerInfoNode *v28; // [rsp+60h] [rbp-48h]

  v4 = a3;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v7 = 0;
    v8 = 1;
  }
  else
  {
    v8 = 1;
    v7 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v7 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x94u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    v4 = a3;
  }
  v10 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(v10);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v10);
  }
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5656);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v11, a2);
  v14 = NonConstMsgData;
  if ( NonConstMsgData )
  {
    FrameById = (CPointerInfoNode *)CTouchProcessor::FindFrameById((__int64)this, *((_DWORD *)NonConstMsgData + 7), 4);
    v27 = FrameById;
    if ( FrameById )
    {
      if ( *((_DWORD *)v14 + 8) >= *((_DWORD *)FrameById + 12) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5675);
      }
      v16 = 480LL * *((unsigned int *)v14 + 8);
      v17 = v27;
      v28 = (CPointerInfoNode *)(v16 + *((_QWORD *)v27 + 30));
      if ( !(unsigned int)CPointerInfoNode::IsValid(v28) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5677);
      }
      if ( (*(_DWORD *)v28 & 2) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5678);
      }
      HistoryCount = CPointerInfoNode::GetHistoryCount(v28);
      if ( a3 <= HistoryCount )
      {
        *(_OWORD *)a4 = *(_OWORD *)((char *)v17 + 72);
        *((_OWORD *)a4 + 1) = *(_OWORD *)((char *)v17 + 88);
        *((_OWORD *)a4 + 2) = *(_OWORD *)((char *)v17 + 104);
        *((_OWORD *)a4 + 3) = *(_OWORD *)((char *)v17 + 120);
        *((_OWORD *)a4 + 4) = *(_OWORD *)((char *)v17 + 136);
        *((_OWORD *)a4 + 5) = *(_OWORD *)((char *)v17 + 152);
        *((_OWORD *)a4 + 6) = *(_OWORD *)((char *)v17 + 168);
        *((_OWORD *)a4 + 7) = *(_OWORD *)((char *)v17 + 184);
        *((_OWORD *)a4 + 8) = *(_OWORD *)((char *)v17 + 200);
        v26 = 1;
        if ( a3 > 1 )
        {
          for ( i = CTouchProcessor::GetPreviousFrameByDevice(this, v17);
                v26 < a3 && i && HistoryCount > 1;
                i = CTouchProcessor::GetPreviousFrameByDevice(this, i) )
          {
            v20 = (_OWORD *)((char *)a4 + 144 * v26);
            *v20 = *(_OWORD *)((char *)v17 + 72);
            v20[1] = *(_OWORD *)((char *)v17 + 88);
            v20[2] = *(_OWORD *)((char *)v17 + 104);
            v20[3] = *(_OWORD *)((char *)v17 + 120);
            v20[4] = *(_OWORD *)((char *)v17 + 136);
            v20[5] = *(_OWORD *)((char *)v17 + 152);
            v20[6] = *(_OWORD *)((char *)v17 + 168);
            v20[7] = *(_OWORD *)((char *)v17 + 184);
            v20[8] = *(_OWORD *)((char *)v17 + 200);
            ++v26;
            --HistoryCount;
          }
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v21 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v8 = 0;
        }
        if ( v21 || v8 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v21,
            v8,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0x98u,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
        if ( !IsLockedShared )
        {
          ExReleaseResourceAndLeaveCriticalRegion(*v10);
        }
        return 1LL;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v24 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v24 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v24,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x97u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v25 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( v25 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x96u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v23 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( v23 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x95u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v10);
  }
  return 0LL;
}
