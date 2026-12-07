/*
 * XREFs of ?CoalesceNodeWithPrevious@CTouchProcessor@@AEAA_KPEBUCPointerInputFrame@@0PEAUCPointerInfoNode@@KH@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 * Callees:
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?UpdateMsgData@CTouchProcessor@@AEAAX_KKK0@Z
 *     EtwTracePointerCoalesce
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

unsigned __int64 __fastcall CTouchProcessor::CoalesceNodeWithPrevious(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        const struct CPointerInputFrame *a3,
        struct CPointerInfoNode *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // esi
  __int64 v13; // rax
  struct CPointerInfoNode *ValidNodeInFrame; // rdi
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  int v18; // r8d
  unsigned int v19; // [rsp+78h] [rbp+48h] BYREF

  v19 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9940);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v10, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9942);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9943);
  }
  if ( (*(_DWORD *)a4 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9944);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v11, (__int64)a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9945);
  }
  if ( (*(_DWORD *)a4 & 0x800000) != 0 || (*(_DWORD *)a4 & 0x8000000) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9946);
  }
  if ( *(int *)a4 < 0 || (*((_DWORD *)a4 + 1) & 8) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9947);
  }
  if ( (*(_DWORD *)a4 & 0x100000) != 0 && (*(_DWORD *)a4 & 0x400000) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9948);
  }
  if ( *((_DWORD *)a4 + 59) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9949);
  }
  v12 = a6;
  v13 = *((_QWORD *)a4 + 2);
  if ( a6 )
  {
    if ( v13 )
    {
      goto LABEL_20;
    }
    v18 = 9952;
  }
  else
  {
    if ( !v13 )
    {
      goto LABEL_20;
    }
    v18 = 9956;
  }
  a6 = 0x20000;
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v18);
LABEL_20:
  ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, a3, *((_WORD *)a4 + 86), &v19);
  if ( !ValidNodeInFrame )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9967);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(ValidNodeInFrame) )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9968);
  }
  if ( (*(_DWORD *)ValidNodeInFrame & 1) == 0 )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9969);
  }
  if ( (*(_DWORD *)ValidNodeInFrame & 0x800000) != 0 || (*(_DWORD *)ValidNodeInFrame & 0x8000000) != 0 )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9970);
  }
  if ( *(int *)ValidNodeInFrame < 0 || (*((_DWORD *)ValidNodeInFrame + 1) & 8) != 0 )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9972);
  }
  if ( (*(_DWORD *)ValidNodeInFrame & 0x100000) != 0 && (*(_DWORD *)ValidNodeInFrame & 0x400000) == 0 )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9973);
  }
  if ( !*((_QWORD *)ValidNodeInFrame + 2) )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9974);
  }
  if ( *((_DWORD *)ValidNodeInFrame + 59) > 0x64u )
  {
    a6 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9976);
  }
  CTouchProcessor::UpdateMsgData(this, *((_QWORD *)ValidNodeInFrame + 2), *((_DWORD *)a2 + 10), a5, *((_QWORD *)a4 + 2));
  *((_QWORD *)a4 + 2) = *((_QWORD *)ValidNodeInFrame + 2);
  *((_DWORD *)a4 + 59) = *((_DWORD *)ValidNodeInFrame + 59) + 1;
  *((_DWORD *)a4 + 86) = v19;
  if ( !v12 )
  {
    if ( (*(_DWORD *)ValidNodeInFrame & 0x80000) == 0 )
    {
      a6 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10021);
    }
    if ( (*(_DWORD *)ValidNodeInFrame & 0x800000) != 0 )
    {
      a6 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10022);
    }
    if ( (*(_DWORD *)ValidNodeInFrame & 0x8000000) != 0 )
    {
      a6 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10023);
    }
    if ( *(int *)a4 < 0 )
    {
      a6 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10024);
    }
    if ( (*((_DWORD *)a4 + 1) & 8) != 0 )
    {
      a6 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 10025);
    }
    *(_DWORD *)a4 |= 0x80000u;
    v16 = *(_DWORD *)ValidNodeInFrame ^ (*(_DWORD *)ValidNodeInFrame ^ *(_DWORD *)a4) & 0xFFEFFFFF;
    *(_DWORD *)a4 = v16;
    v17 = *(_DWORD *)ValidNodeInFrame ^ (*(_DWORD *)ValidNodeInFrame ^ v16) & 0xFFDFFFFF;
    *(_DWORD *)a4 = v17;
    *(_DWORD *)a4 = *(_DWORD *)ValidNodeInFrame ^ (*(_DWORD *)ValidNodeInFrame ^ v17) & 0xFFBFFFFF;
  }
  *(_DWORD *)ValidNodeInFrame |= 2u;
  EtwTracePointerCoalesce(*((unsigned __int16 *)a4 + 80), *((_WORD *)a4 + 86), v12);
  return *((_QWORD *)a4 + 2);
}
