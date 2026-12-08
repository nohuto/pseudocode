/*
 * XREFs of ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ?GetNonConstMsgData@CTouchProcessor@@AEAAPEAUCPointerMsgData@@_K@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?SetDelegateAction@CTouchProcessor@@AEAAX_KW4tagDCPACTION@@@Z
 *     ?SetDelegateActionInt@CTouchProcessor@@AEAAXPEAUCPointerCaptureData@@W4tagDCPACTION@@@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?UnreferenceMsgData@CTouchProcessor@@AEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     __security_check_cookie
 *     ApiSetEditionAllocAndLinkThreadPointerData
 *     ApiSetEditionFindThreadPointerData
 *     HMAssignmentUnlock
 *     IsPointerInputMessageWithState
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_BOOL8 __fastcall CTouchProcessor::AddThreadPointerData(
        PERESOURCE *a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int64 a5,
        int a6,
        struct tagINPUTDEST *a7,
        int a8)
{
  BOOL v11; // edi
  char v12; // dl
  char v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  CTouchProcessor *v17; // rcx
  struct CPointerMsgData *NonConstMsgData; // rax
  __int16 v19; // ax
  struct CPointerCaptureData *PointerCaptureData; // rax
  __int64 v21; // rcx
  int v22; // ecx
  __int64 ThreadPointerData; // rax
  __int64 v24; // r8
  __int64 v25; // rbx
  __int64 v26; // rdx
  unsigned int v27; // r8d
  __int64 v28; // rcx
  bool v29; // zf
  __int64 v30; // rdx
  __int64 v32; // rdx
  int v33; // edx
  __int64 v34; // rcx
  _QWORD v36[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v37; // [rsp+70h] [rbp-90h]
  PERESOURCE *v38; // [rsp+78h] [rbp-88h]
  _QWORD v39[16]; // [rsp+80h] [rbp-80h] BYREF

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
      0x6Cu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v37 = 0;
  v38 = a1 + 4;
  v14 = a5;
  if ( a5 == -1LL )
  {
    v14 = 0LL;
  }
  v36[0] = v14;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v36, v15, v16);
  CInputDest::CInputDest((CInputDest *)v39, a7);
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4736);
  }
  NonConstMsgData = CTouchProcessor::GetNonConstMsgData(v17, a5);
  if ( NonConstMsgData )
  {
    v19 = *((_WORD *)NonConstMsgData + 8);
  }
  else
  {
    v19 = 0;
  }
  if ( a3 != v19 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4737);
  }
  if ( a6 != 528 && !(unsigned int)IsPointerInputMessageWithState(a6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4739);
  }
  if ( a5 && (*(_DWORD *)(a5 + 36) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
  }
  if ( (*(_DWORD *)(a5 + 36) & 2) != 0 )
  {
    PointerCaptureData = CTouchProcessor::GetPointerCaptureData(a1, a5);
    if ( PointerCaptureData )
    {
      CTouchProcessor::SetDelegateActionInt(v21, (__int64)PointerCaptureData, 2LL);
    }
  }
  if ( (unsigned int)(a6 - 578) <= 0xF )
  {
    v22 = 32785;
    if ( _bittest(&v22, a6 - 578) )
    {
      CTouchProcessor::SetDelegateAction(a1, a5, 1u);
    }
  }
  ThreadPointerData = ApiSetEditionFindThreadPointerData(a2, a3);
  v25 = ThreadPointerData;
  if ( !ThreadPointerData )
  {
    v25 = ApiSetEditionAllocAndLinkThreadPointerData(a2);
    if ( !v25 )
    {
LABEL_31:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v26) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v26) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LOBYTE(v11) = 0;
      }
      if ( (_BYTE)v26 || v11 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v11,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Eu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v11 = v25 != 0;
      v29 = HIDWORD(v39[11]) == 0;
      goto LABEL_39;
    }
LABEL_27:
    v27 = *(_DWORD *)(v25 + 48) & 0xFFFFFFF7;
    *(_DWORD *)(v25 + 32) = a6;
    *(_DWORD *)(v25 + 48) = v27;
    v28 = 0LL;
    *(_WORD *)(v25 + 16) = a3;
    *(_DWORD *)(v25 + 20) = a4;
    *(_QWORD *)(v25 + 24) = a5;
    if ( (v39[0] & 4) != 0 )
    {
      if ( HIDWORD(v39[11]) == 1 || HIDWORD(v39[11]) == 2 )
      {
        if ( v39[10] )
        {
          v28 = *(_QWORD *)v39[10];
        }
        else
        {
          v28 = 0LL;
        }
      }
    }
    else if ( (v39[0] & 2) != 0 )
    {
      v28 = v39[3];
    }
    *(_QWORD *)(v25 + 40) = v28;
    *(_DWORD *)(v25 + 48) = a8 & 0xFFFFFFFD ^ (a8 ^ v27) & 0xFFFFFFFC;
    CTouchProcessor::ReferenceMsgData(a1, a5, 4);
    goto LABEL_31;
  }
  v32 = *(_QWORD *)(ThreadPointerData + 24);
  if ( v32 != a5 )
  {
    CTouchProcessor::UnreferenceMsgData(a1, v32, 4);
    goto LABEL_27;
  }
  if ( *(_DWORD *)(ThreadPointerData + 20) != a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4794);
  }
  v33 = *(_DWORD *)(v25 + 48);
  if ( (v33 & 1) == 0 && a8 )
  {
    v33 |= 1u;
    *(_DWORD *)(v25 + 48) = v33;
  }
  *(_DWORD *)(v25 + 32) = a6;
  v34 = 0LL;
  if ( (v39[0] & 4) != 0 )
  {
    v24 = (unsigned int)(HIDWORD(v39[11]) - 1);
    if ( HIDWORD(v39[11]) == 1 || HIDWORD(v39[11]) == 2 )
    {
      if ( v39[10] )
      {
        v34 = *(_QWORD *)v39[10];
      }
      else
      {
        v34 = 0LL;
      }
    }
  }
  else if ( (v39[0] & 2) != 0 )
  {
    v34 = v39[3];
  }
  v26 = v33 & 0xFFFFFFF5;
  *(_QWORD *)(v25 + 40) = v34;
  *(_DWORD *)(v25 + 48) = v26;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v26) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v26) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v24) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v24) = 0;
  }
  if ( (_BYTE)v26 || (_BYTE)v24 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v26,
      v24,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Du,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v29 = HIDWORD(v39[11]) == 0;
LABEL_39:
  if ( !v29 )
  {
    HMAssignmentUnlock(&v39[10], v26, v24);
  }
  memset(v39, 0, 0x78uLL);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v36, v30);
  ExReleaseResourceAndLeaveCriticalRegion(*v38);
  return v11;
}
