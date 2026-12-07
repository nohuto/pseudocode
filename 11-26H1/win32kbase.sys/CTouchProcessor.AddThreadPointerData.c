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
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rbx
  __int64 v27; // rdx
  unsigned int v28; // r8d
  __int64 v29; // rcx
  bool v30; // zf
  __int64 v31; // rdx
  __int64 v33; // rdx
  int v34; // edx
  __int64 v35; // rcx
  _QWORD v37[4]; // [rsp+50h] [rbp-B0h] BYREF
  char v38; // [rsp+70h] [rbp-90h]
  PERESOURCE *v39; // [rsp+78h] [rbp-88h]
  _QWORD v40[16]; // [rsp+80h] [rbp-80h] BYREF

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
  v38 = 0;
  v39 = a1 + 4;
  v14 = a5;
  if ( a5 == -1LL )
  {
    v14 = 0LL;
  }
  v37[0] = v14;
  ExEnterCriticalRegionAndAcquireResourceExclusive(a1[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v37, v15, v16);
  CInputDest::CInputDest((CInputDest *)v40, a7);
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
  v26 = ThreadPointerData;
  if ( !ThreadPointerData )
  {
    v26 = ApiSetEditionAllocAndLinkThreadPointerData(a2, v24, v25, 0LL);
    if ( !v26 )
    {
LABEL_31:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v27) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v27) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        LOBYTE(v11) = 0;
      }
      if ( (_BYTE)v27 || v11 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v11,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x6Eu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      v11 = v26 != 0;
      v30 = HIDWORD(v40[11]) == 0;
      goto LABEL_39;
    }
LABEL_27:
    v28 = *(_DWORD *)(v26 + 48) & 0xFFFFFFF7;
    *(_DWORD *)(v26 + 32) = a6;
    *(_DWORD *)(v26 + 48) = v28;
    v29 = 0LL;
    *(_WORD *)(v26 + 16) = a3;
    *(_DWORD *)(v26 + 20) = a4;
    *(_QWORD *)(v26 + 24) = a5;
    if ( (v40[0] & 4) != 0 )
    {
      if ( HIDWORD(v40[11]) == 1 || HIDWORD(v40[11]) == 2 )
      {
        if ( v40[10] )
        {
          v29 = *(_QWORD *)v40[10];
        }
        else
        {
          v29 = 0LL;
        }
      }
    }
    else if ( (v40[0] & 2) != 0 )
    {
      v29 = v40[3];
    }
    *(_QWORD *)(v26 + 40) = v29;
    *(_DWORD *)(v26 + 48) = a8 & 0xFFFFFFFD ^ (a8 ^ v28) & 0xFFFFFFFC;
    CTouchProcessor::ReferenceMsgData(a1, a5, 4);
    goto LABEL_31;
  }
  v33 = *(_QWORD *)(ThreadPointerData + 24);
  if ( v33 != a5 )
  {
    CTouchProcessor::UnreferenceMsgData(a1, v33, 4);
    goto LABEL_27;
  }
  if ( *(_DWORD *)(ThreadPointerData + 20) != a4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4794);
  }
  v34 = *(_DWORD *)(v26 + 48);
  if ( (v34 & 1) == 0 && a8 )
  {
    v34 |= 1u;
    *(_DWORD *)(v26 + 48) = v34;
  }
  *(_DWORD *)(v26 + 32) = a6;
  v35 = 0LL;
  if ( (v40[0] & 4) != 0 )
  {
    v25 = (unsigned int)(HIDWORD(v40[11]) - 1);
    if ( HIDWORD(v40[11]) == 1 || HIDWORD(v40[11]) == 2 )
    {
      if ( v40[10] )
      {
        v35 = *(_QWORD *)v40[10];
      }
      else
      {
        v35 = 0LL;
      }
    }
  }
  else if ( (v40[0] & 2) != 0 )
  {
    v35 = v40[3];
  }
  v27 = v34 & 0xFFFFFFF5;
  *(_QWORD *)(v26 + 40) = v35;
  *(_DWORD *)(v26 + 48) = v27;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v27) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v27) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v25) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v25) = 0;
  }
  if ( (_BYTE)v27 || (_BYTE)v25 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v27,
      v25,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Du,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v30 = HIDWORD(v40[11]) == 0;
LABEL_39:
  if ( !v30 )
  {
    HMAssignmentUnlock(&v40[10], v27, v25);
  }
  memset(v40, 0, 0x78uLL);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v37, v31);
  ExReleaseResourceAndLeaveCriticalRegion(*v39);
  return v11;
}
