/*
 * XREFs of ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 * Callers:
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_N1@Z
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 * Callees:
 *     ?DoContactVisualization@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAXH@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?GetNextFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@PEBU2@PEAU_LIST_ENTRY@@@Z
 *     ?HandleDesktopEdgy@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@H@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?RemoveUndispatchedFrameFromThreadFrameList@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ApiSetEditionEdgyEnabled
 *     ApiSetEditionEdgyProcessInput
 *     ApiSetEditionEdgyResetCurrentFrame
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::DoContactVisualizationAndGenerateMessages(
        CTouchProcessor *this,
        const struct RIMCOMPLETEFRAME *a2,
        const struct CPointerInputFrame *a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  char v10; // di
  char v11; // dl
  char v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  CTouchProcessor *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  CTouchProcessor *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  int v23; // ebx
  __int64 v24; // rdx
  CTouchProcessor *v25; // rcx
  unsigned int MessagesCore; // ebx
  char v28; // dl
  struct CPointerInputFrame *v29; // r14
  _LIST_ENTRY **NextFrame; // rbx
  _QWORD v31[4]; // [rsp+40h] [rbp-30h] BYREF
  char v32; // [rsp+60h] [rbp-10h]
  PERESOURCE *v33; // [rsp+68h] [rbp-8h]
  struct CPointerInputFrame *v34; // [rsp+A8h] [rbp+38h] BYREF

  v34 = a2;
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
      0x14Bu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)this + 4) )
  {
    LODWORD(v34) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 14938);
  }
  if ( !a7 )
  {
    v31[0] = 0LL;
    v32 = 0;
    v33 = (PERESOURCE *)((char *)this + 32);
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v31, v13, v15);
    ExReleaseResourceAndLeaveCriticalRegion(*v33);
    CTouchProcessor::DoContactVisualization(v16, a3, a4, a5);
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v33);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v31, v17);
  }
  if ( (unsigned int)ApiSetEditionEdgyEnabled(v14) && !IsTouchpadDevice(a4, v18) )
  {
    v34 = 0LL;
    v31[0] = 0LL;
    v32 = 0;
    v33 = (PERESOURCE *)((char *)this + 32);
    CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v31, v20, v21);
    ExReleaseResourceAndLeaveCriticalRegion(*v33);
    v23 = ApiSetEditionEdgyProcessInput((__int64)this, v22, (__int64)a3, (__int64)&v34);
    InputTraceLogging::Pointer::HandleDesktopEdgy(a3);
    ExEnterCriticalRegionAndAcquireResourceExclusive(*v33);
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v31, v24);
    if ( !v23 )
    {
      *((_DWORD *)a3 + 57) |= 0x20u;
      return 1LL;
    }
    v29 = v34;
    if ( v34 )
    {
      *((_DWORD *)v34 + 57) &= ~0x20u;
      if ( v34 )
      {
        if ( *((_DWORD *)v34 + 12) == 1 && (*((_DWORD *)v34 + 57) & 8) != 0 )
        {
          v25 = (CTouchProcessor *)*((_QWORD *)v34 + 30);
          if ( (*(_DWORD *)v25 & 0x400) != 0 && (*((_DWORD *)v25 + 45) & 1) == 0 )
          {
            CTouchProcessor::ProcessPointerInfoNodeEnterLeave((PERESOURCE *)this, v34);
          }
        }
      }
      do
      {
        if ( v29 == a3 )
        {
          break;
        }
        CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v25, v29);
        CTouchProcessor::GenerateMessagesCore(
          (PERESOURCE *)this,
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v29 + 32) + 368LL), 4),
          -__CFSHR__(*(_DWORD *)(*((_QWORD *)v29 + 32) + 368LL), 5),
          0,
          v29);
        NextFrame = CTouchProcessor::GetNextFrame((PERESOURCE *)this, v29, (struct _LIST_ENTRY *)this + 3);
        CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)v29);
        v29 = (struct CPointerInputFrame *)NextFrame;
      }
      while ( NextFrame );
    }
    ApiSetEditionEdgyResetCurrentFrame((__int64)v25);
  }
  CTouchProcessor::RemoveUndispatchedFrameFromThreadFrameList(v19, a3);
  MessagesCore = CTouchProcessor::GenerateMessagesCore((PERESOURCE *)this, a5, a6, 0, a3);
  CTouchProcessor::UnreferenceFrame((PERESOURCE *)this, (__int64)a3);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v28 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v28 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x14Cu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return MessagesCore;
}
