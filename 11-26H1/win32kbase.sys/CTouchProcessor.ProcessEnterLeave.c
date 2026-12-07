/*
 * XREFs of ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callers:
 *     ?ProcessPointerInfoNodeEnterLeave@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@K@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     __security_check_cookie
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qdqd
 */

__int64 __fastcall CTouchProcessor::ProcessEnterLeave(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        struct CPointerInfoNode *a3)
{
  char v3; // r12
  struct CPointerInfoNode *v7; // rsi
  char v8; // di
  char v9; // dl
  char v10; // r8
  __int64 v11; // rcx
  struct CPointerInfoNode *ValidNodeInFrame; // rax
  _UNKNOWN **v13; // r8
  int v14; // eax
  CInputDest *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  char v19; // bl
  char v20; // si
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  CInputDest *v25; // rax
  __int64 v26; // rdx
  WPP_TRACE_CONTROL_BLOCK **v27; // r8
  char v28; // bl
  _UNKNOWN **v29; // rdx
  char v30; // r15
  char v31; // r13
  __int64 v32; // rdx
  __int64 v33; // r8
  int v34; // eax
  char v35; // r13
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  char v39; // si
  char v40; // r15
  int v41; // ebx
  __int64 UserSessionState; // rax
  char v43; // bl
  char v44; // si
  __int64 v45; // rax
  __int64 v46; // [rsp+20h] [rbp-E0h]
  __int64 v47; // [rsp+28h] [rbp-D8h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  __int64 v50[16]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51[14]; // [rsp+F0h] [rbp-10h] BYREF
  char v52; // [rsp+160h] [rbp+60h]
  __m128i v53[5]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v54; // [rsp+1C0h] [rbp+C0h] BYREF
  int v55; // [rsp+1CCh] [rbp+CCh]

  v3 = 0;
  v7 = 0LL;
  memset(v51, 0, sizeof(v51));
  v52 = 0;
  memset(v50, 0, 113);
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xAAu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6543);
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6544);
  }
  if ( (*(_DWORD *)a3 & 0x400) == 0 && (*(_DWORD *)a3 & 4) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6545);
  }
  if ( (*(_DWORD *)a3 & 0x400) == 0 && !*((_DWORD *)a3 + 6) && *((_DWORD *)a3 + 88) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6546);
  }
  if ( a2 )
  {
    if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v11, (__int64)a2) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6563);
    }
    ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, a2, *((_WORD *)a3 + 86), 0LL);
    v7 = ValidNodeInFrame;
    if ( ValidNodeInFrame )
    {
      v14 = *(_DWORD *)ValidNodeInFrame;
      if ( (v14 & 0x80u) == 0 )
      {
        if ( (v14 & 4) != 0 || (v14 & 0x400) != 0 )
        {
          v25 = (CInputDest *)CInputDest::CInputDest(v53, *((_QWORD *)v7 + 24), *((_DWORD *)v7 + 111), 1);
          CInputDest::operator=((CInputDest *)v50, v25);
          if ( v55 )
          {
            HMAssignmentUnlock(&v54, v26, (__int64)v13);
          }
        }
        else
        {
          CInputDest::operator=((__int64)v50, (__int64)v7 + 24, (__int64)v13);
        }
      }
      else
      {
        v7 = 0LL;
      }
    }
    else if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v39 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v39 = 0;
      }
      v13 = &WPP_RECORDER_INITIALIZED;
      v40 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v41 = *((unsigned __int16 *)a3 + 86);
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(UserSessionState + 70512),
          4u,
          4u,
          0xADu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
          v41);
        v13 = &WPP_RECORDER_INITIALIZED;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v18) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( (_BYTE)v18 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xAEu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      goto LABEL_38;
    }
  }
  else
  {
    if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6553);
    }
    if ( !CPointerInfoNode::IsForManipulationThread(a3) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v43 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v43 = 0;
      }
      v44 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v43 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v43,
          v44,
          *(void **)(v45 + 70512),
          4u,
          4u,
          0xABu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v18) = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v8 = 0;
      }
      if ( (_BYTE)v18 || v8 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v8,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xACu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      goto LABEL_38;
    }
  }
  if ( (*(_DWORD *)a3 & 0x400) != 0 )
  {
    v15 = (CInputDest *)CInputDest::CInputDest(v53, *((_QWORD *)a3 + 24), *((_DWORD *)a3 + 111), 1);
    CInputDest::operator=((CInputDest *)v51, v15);
    if ( v55 )
    {
      HMAssignmentUnlock(&v54, v16, v17);
    }
  }
  else
  {
    CInputDest::operator=((__int64)v51, (__int64)a3 + 24, (__int64)v13);
  }
  if ( CInputDest::operator==((__int64)v50, (__int64)v51) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    v13 = &WPP_RECORDER_INITIALIZED;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v18, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 70512),
        4u,
        4u,
        0xAFu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v13 = &WPP_RECORDER_INITIALIZED;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v18) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v8 = 0;
    }
    if ( (_BYTE)v18 || v8 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v8,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB0u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_38:
    if ( HIDWORD(v50[11]) )
    {
      HMAssignmentUnlock(&v50[10], v18, (__int64)v13);
    }
    memset(v50, 0, 0x78uLL);
    if ( HIDWORD(v51[11]) )
    {
      HMAssignmentUnlock(&v51[10], v22, v23);
    }
    return 0LL;
  }
  v27 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v28 = 0;
  }
  v29 = &WPP_RECORDER_INITIALIZED;
  v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v38 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v30,
      *(void **)(v38 + 70512),
      4u,
      4u,
      0xB1u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    v29 = &WPP_RECORDER_INITIALIZED;
    v27 = &WPP_GLOBAL_Control;
  }
  if ( (*((_DWORD *)a3 + 1) & 0x200) != 0
    && ((v34 = *((_DWORD *)a3 + 45), (v34 & 4) != 0) || (v34 & 0x40000) != 0)
    && (v34 & 0x10000) == 0 )
  {
    *(_DWORD *)a3 |= 0x40u;
    if ( v7 )
    {
      *(_DWORD *)v7 |= 0x20u;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v3 = 1;
    }
    v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v36 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdqd(WPP_GLOBAL_Control->Logger, v3, v35, *(void **)(v36 + 70512), v46, v47, 0xB3u, v48);
    }
  }
  else
  {
    *(_DWORD *)a3 |= 8u;
    if ( v7 )
    {
      *(_DWORD *)v7 |= 0x10u;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      v3 = 1;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v3 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qdqd(WPP_GLOBAL_Control->Logger, v3, v31, *(void **)(v37 + 70512), v46, v47, 0xB2u, v48);
    }
  }
  if ( v7 )
  {
    if ( *((_DWORD *)v7 + 2) >= *((_DWORD *)a2 + 12) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6693);
    }
    *(_DWORD *)(160LL * *((unsigned int *)v7 + 2) + *((_QWORD *)a2 + 31) + 140) &= ~1u;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v29) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v29) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v27) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v27) = 0;
  }
  if ( (_BYTE)v29 || (_BYTE)v27 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      (char)v29,
      (char)v27,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xB4u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( HIDWORD(v50[11]) )
  {
    HMAssignmentUnlock(&v50[10], (__int64)v29, (__int64)v27);
  }
  memset(v50, 0, 0x78uLL);
  if ( HIDWORD(v51[11]) )
  {
    HMAssignmentUnlock(&v51[10], v32, v33);
  }
  return 1LL;
}
