/*
 * XREFs of ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 * Callers:
 *     ?GetPointerFrameInfoInternal@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GKHKPEAI1PEAE@Z
 * Callees:
 *     ?FindFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetPointerFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@KIPEAIPEAE@Z
 *     ?GetPointerHistoryFrameData@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@KIIPEAE1@Z
 *     ?GetPreviousFrameByDevice@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@@Z
 *     ?IsFullyReleased@CPointerInfoNode@@QEBAHXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     GetPointerInfoSize
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::GetPointerFrameDataWithHistory(
        PERESOURCE *this,
        int *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int *a7,
        struct tagPOINTER_INFO *a8)
{
  char v11; // bl
  char v12; // dl
  char v13; // r8
  PERESOURCE *v14; // r15
  const struct CPointerInputFrame *FrameById; // rax
  const struct CPointerInputFrame *v16; // rbp
  CPointerInfoNode *v17; // r14
  unsigned int v18; // r13d
  unsigned int PointerFrameData; // esi
  unsigned __int64 v20; // rdi
  char v21; // dl
  WPP_TRACE_CONTROL_BLOCK *v23; // rcx
  char v24; // dl
  unsigned int v25; // ecx
  unsigned int HistoryCount; // eax
  unsigned int v27; // r14d
  unsigned int v28; // r13d
  const struct CPointerInputFrame *PreviousFrameByDevice; // rbp
  CPointerInfoNode *v30; // r14
  unsigned int v31; // eax
  char v32; // dl
  USHORT v33; // [rsp+30h] [rbp-78h]
  unsigned int v34; // [rsp+40h] [rbp-68h] BYREF
  int v35; // [rsp+44h] [rbp-64h]
  int v36; // [rsp+48h] [rbp-60h]
  unsigned int PointerInfoSize; // [rsp+4Ch] [rbp-5Ch]
  unsigned __int8 *v38; // [rsp+50h] [rbp-58h]
  int v40; // [rsp+B8h] [rbp+10h]
  bool IsLockedShared; // [rsp+D0h] [rbp+28h]

  v38 = (unsigned __int8 *)a8;
  v34 = 0;
  PointerInfoSize = GetPointerInfoSize(a3);
  v11 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Bu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v14 = this + 4;
  IsLockedShared = tagDomLock::IsLockedShared(this + 4);
  if ( !IsLockedShared )
  {
    ExEnterCriticalRegionAndAcquireResourceShared(*v14);
  }
  if ( !a2 )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( !v24 && !v11 )
    {
      goto LABEL_41;
    }
    v33 = 124;
LABEL_81:
    WPP_RECORDER_AND_TRACE_SF_(
      v23->Logger,
      v24,
      v11,
      v23->AutoLogContext,
      5u,
      4u,
      v33,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
LABEL_41:
    if ( !IsLockedShared )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v14);
    }
    return 0LL;
  }
  if ( (a2[9] & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
  }
  FrameById = (const struct CPointerInputFrame *)CTouchProcessor::FindFrameById((__int64)this, a2[7], 4);
  v16 = FrameById;
  if ( !FrameById )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( !v24 && !v11 )
    {
      goto LABEL_41;
    }
    v33 = 125;
    goto LABEL_81;
  }
  if ( (unsigned int)a2[8] >= *((_DWORD *)FrameById + 12) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5254);
  }
  v17 = (CPointerInfoNode *)(*((_QWORD *)v16 + 30) + 480LL * (unsigned int)a2[8]);
  if ( !(unsigned int)CPointerInfoNode::IsValid(v17) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5256);
  }
  if ( CPointerInfoNode::IsFullyReleased(v17) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v32 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v11 = 0;
    }
    if ( v32 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v11,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x7Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_41;
  }
  v18 = 1;
  v40 = 1;
  PointerFrameData = CTouchProcessor::GetPointerFrameData(
                       this,
                       v16,
                       v17,
                       a3,
                       a5,
                       &v34,
                       (struct tagPOINTER_TOUCH_INFO *)a8);
  if ( PointerFrameData )
  {
    v20 = v34 * (unsigned __int64)PointerInfoSize;
    if ( v20 <= 0xFFFFFFFF )
    {
      PointerFrameData = 1;
      if ( a5 >= (unsigned int)v20 )
      {
        if ( !(_DWORD)v20 )
        {
          v35 = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5290);
        }
        v38 = (unsigned __int8 *)a8 + (unsigned int)v20;
        a5 -= v20;
      }
      if ( a4 )
      {
        HistoryCount = CPointerInfoNode::GetHistoryCount(v17);
        v27 = *((_DWORD *)v17 + 86);
        v28 = HistoryCount;
        PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, v16);
        while ( PreviousFrameByDevice )
        {
          if ( v28 > 1 )
          {
            if ( v27 >= *((_DWORD *)PreviousFrameByDevice + 12) )
            {
              v35 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5307);
            }
            v30 = (CPointerInfoNode *)(*((_QWORD *)PreviousFrameByDevice + 30) + 480LL * v27);
            if ( !(unsigned int)CPointerInfoNode::IsValid(v30) )
            {
              v36 = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5309);
            }
            ++v40;
            if ( a5 >= (unsigned int)v20 )
            {
              PointerFrameData = CTouchProcessor::GetPointerHistoryFrameData(
                                   this,
                                   PreviousFrameByDevice,
                                   a3,
                                   v34,
                                   v20,
                                   &a8->pointerType,
                                   (struct tagPOINTER_TOUCH_INFO *)v38);
              if ( PointerFrameData )
              {
                v38 += (unsigned int)v20;
                a5 -= v20;
              }
            }
            if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v30) != v28 - 1 )
            {
              PointerInfoSize = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5329);
            }
            v31 = CPointerInfoNode::GetHistoryCount(v30);
            v27 = *((_DWORD *)v30 + 86);
            v28 = v31;
            PreviousFrameByDevice = CTouchProcessor::GetPreviousFrameByDevice(this, PreviousFrameByDevice);
            if ( PointerFrameData )
            {
              continue;
            }
          }
          if ( !PointerFrameData )
          {
            goto LABEL_22;
          }
          break;
        }
        v18 = v40;
      }
      v25 = v34;
      *a6 = v18;
      *a7 = v25;
    }
    else
    {
      PointerFrameData = 0;
    }
  }
LABEL_22:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v21 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v11 = 0;
  }
  if ( v21 || v11 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v21,
      v11,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x7Fu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !IsLockedShared )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*v14);
  }
  return PointerFrameData;
}
