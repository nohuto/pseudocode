/*
 * XREFs of ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 * Callers:
 *     ?DelegateCoalesceQFrame@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@K@Z
 * Callees:
 *     ?CanCoalesceIgnoreNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAW4CPointerCoalesce@@@Z
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?CoalesceNodeWithPrevious@CTouchProcessor@@AEAA_KPEBUCPointerInputFrame@@0PEAUCPointerInfoNode@@KH@Z
 *     ?FindNodeQueuedMessage@CTouchProcessor@@AEAAPEAUtagQMSG@@PEBUCPointerInfoNode@@HPEAPEAUtagQ@@@Z
 *     ?GetCoalesceInfo@CTouchProcessor@@AEAAPEAUtagCPointerCoalesceInfo@@K@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsFullyReleased@CPointerInfoNode@@QEBAHXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?TrackCoalesceOnReassign@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@W4CPointerCoalesce@@@Z
 *     ApiSetEditionDelQEntry
 *     McTemplateK0qqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct tagCPointerCoalesceInfo *__fastcall CTouchProcessor::CoalesceQFrames(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        struct CPointerQFrame *a3,
        struct CPointerInputFrame *a4)
{
  unsigned int v5; // r12d
  __int64 v9; // rcx
  __int64 v10; // rcx
  struct tagCPointerCoalesceInfo *result; // rax
  __int64 v12; // r8
  struct tagCPointerCoalesceInfo *v13; // r14
  unsigned int CanCoalesceNodeWithPrevious; // ebx
  const struct CPointerInfoNode *v15; // rsi
  int v16; // r13d
  __int64 v17; // rcx
  __int64 v18; // r8
  struct tagQMSG *NodeQueuedMessage; // rbx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // r12d
  unsigned __int64 v24; // rsi
  unsigned int v25; // ebx
  __int64 v26; // r13
  struct tagQ *v27; // rcx
  unsigned int v28; // [rsp+44h] [rbp-Ch]
  struct tagQ *v29; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v31; // [rsp+A0h] [rbp+50h] BYREF
  struct CPointerInputFrame *v32; // [rsp+A8h] [rbp+58h]

  v32 = a4;
  v5 = 0;
  v29 = 0LL;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15518);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v9, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15520);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v10, (__int64)a4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15521);
  }
  if ( (*((_DWORD *)a3 + 35) & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15522);
  }
  if ( (*((_DWORD *)a3 + 35) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15523);
  }
  if ( (*((_DWORD *)a3 + 35) & 8) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15524);
  }
  if ( *(_DWORD *)a3 == -1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15525);
  }
  result = CTouchProcessor::GetCoalesceInfo(this, *((_DWORD *)a3 + 34));
  v13 = result;
  if ( result )
  {
    CanCoalesceNodeWithPrevious = 1;
    v31 = 1;
    v15 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
    v16 = 0;
    while ( 1 )
    {
      v17 = *((unsigned int *)a2 + 12);
      if ( v5 >= (unsigned int)v17 )
      {
        break;
      }
      if ( (unsigned __int64)v15 >= *((_QWORD *)a2 + 30) + 480 * v17 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15553);
      }
      if ( *((_DWORD *)v15 + 2) == *(_DWORD *)a3 )
      {
        if ( (*(_DWORD *)v15 & 0x2000) != 0 || CPointerInfoNode::IsFullyReleased(v15) )
        {
          if ( !(unsigned int)CTouchProcessor::CanCoalesceIgnoreNode(this, v32, v15, (enum CPointerCoalesce *)&v31) )
          {
            if ( v31 != 3 && v31 != 20 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15591);
            }
            CanCoalesceNodeWithPrevious = 0;
            goto LABEL_32;
          }
        }
        else
        {
          v29 = 0LL;
          NodeQueuedMessage = CTouchProcessor::FindNodeQueuedMessage(this, v15, v18, &v29);
          if ( !NodeQueuedMessage )
          {
            v31 = 15;
            goto LABEL_28;
          }
          if ( !*((_QWORD *)NodeQueuedMessage + 1) )
          {
            v31 = 18;
LABEL_28:
            CanCoalesceNodeWithPrevious = 0;
            goto LABEL_32;
          }
          if ( !v29 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15622);
          }
          if ( v5 < *((_DWORD *)v13 + 1) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15623);
          }
          if ( *((_DWORD *)v13 + 1) >= *(_DWORD *)v13 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15624);
          }
          *(_QWORD *)(*((_QWORD *)v13 + 1) + 16LL * *((unsigned int *)v13 + 1)) = v29;
          *(_QWORD *)(*((_QWORD *)v13 + 1) + 16LL * (unsigned int)(*((_DWORD *)v13 + 1))++ + 8) = NodeQueuedMessage;
          if ( *((_DWORD *)v13 + 1) > *(_DWORD *)v13 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15628);
          }
          CanCoalesceNodeWithPrevious = CTouchProcessor::CanCoalesceNodeWithPrevious(
                                          this,
                                          v32,
                                          v15,
                                          NodeQueuedMessage,
                                          a3,
                                          (enum CPointerCoalesce *)&v31);
          if ( !CanCoalesceNodeWithPrevious )
          {
            goto LABEL_32;
          }
          v16 = 1;
        }
      }
      ++v5;
      v15 = (const struct CPointerInfoNode *)((char *)v15 + 480);
    }
    if ( !v16 )
    {
      v31 = 19;
LABEL_31:
      CanCoalesceNodeWithPrevious = 0;
      goto LABEL_32;
    }
    if ( *((_DWORD *)a3 + 34) != *(_DWORD *)(*((_QWORD *)a3 + 19) + 136LL) )
    {
      v31 = 17;
      goto LABEL_31;
    }
    if ( *((_DWORD *)v13 + 1) > *((_DWORD *)a3 + 34) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15674);
    }
    if ( v31 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15675);
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        *((unsigned int *)a2 + 12),
        &BeginPointerFrameDelegateCoalesce,
        v12,
        *((_DWORD *)a2 + 10),
        *((_DWORD *)a2 + 12),
        0);
    }
    v22 = *((unsigned int *)a2 + 12);
    v23 = 0;
    v24 = *((_QWORD *)a2 + 30);
    if ( (_DWORD)v22 )
    {
      v28 = CanCoalesceNodeWithPrevious;
      v25 = 0;
      do
      {
        if ( v24 >= *((_QWORD *)a2 + 30) + 480 * (unsigned __int64)(unsigned int)v22 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15685);
        }
        if ( *(_DWORD *)(v24 + 8) == *(_DWORD *)a3
          && (*(_DWORD *)v24 & 0x2000) == 0
          && !CPointerInfoNode::IsFullyReleased((CPointerInfoNode *)v24) )
        {
          if ( v25 > v23 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15704);
          }
          if ( v25 >= *((_DWORD *)v13 + 1) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15705);
          }
          v29 = *(struct tagQ **)(*((_QWORD *)v13 + 1) + 16LL * v25);
          v26 = *(_QWORD *)(*((_QWORD *)v13 + 1) + 16LL * v25 + 8);
          if ( *(_QWORD *)(v24 + 16) != *(_QWORD *)(v26 + 40) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15708);
          }
          CTouchProcessor::CoalesceNodeWithPrevious(this, a2, v32, (struct CPointerInfoNode *)v24, v23, 1u);
          if ( *(_QWORD *)(v24 + 16) == *(_QWORD *)(v26 + 40) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15716);
          }
          InputTraceLogging::Delivery::CoalesceMessage(*(const struct tagQMSG **)(v26 + 8));
          *(_QWORD *)(*(_QWORD *)(v26 + 8) + 160LL) = *(_QWORD *)(v26 + 160);
          v27 = v29;
          if ( *((_QWORD *)v29 + 13) == v26 )
          {
            *((_QWORD *)v29 + 13) = 0LL;
            v27 = v29;
          }
          ApiSetEditionDelQEntry((__int64)v27 + 40, v26);
          ++v25;
        }
        v22 = *((unsigned int *)a2 + 12);
        ++v23;
        v24 += 480LL;
      }
      while ( v23 < (unsigned int)v22 );
      CanCoalesceNodeWithPrevious = v28;
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x40000) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(v22, &EndPointerFrameDelegateCoalesce, v12, *((_DWORD *)a2 + 10), v22, 0);
    }
LABEL_32:
    v20 = v31;
    v21 = 4 * CanCoalesceNodeWithPrevious;
    *((_DWORD *)a3 + 35) = v21 ^ (*((_DWORD *)a3 + 35) ^ (2 * CanCoalesceNodeWithPrevious)) & 0xFFFFFFF9 ^ ((2 * CanCoalesceNodeWithPrevious) ^ (4 * CanCoalesceNodeWithPrevious)) & 0xFFFFFFFB;
    CTouchProcessor::TrackCoalesceOnReassign(v21, (__int64)a3, v20);
    return (struct tagCPointerCoalesceInfo *)CanCoalesceNodeWithPrevious;
  }
  return result;
}
