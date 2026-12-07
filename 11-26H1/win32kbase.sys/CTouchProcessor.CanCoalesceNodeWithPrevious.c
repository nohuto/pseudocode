/*
 * XREFs of ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 * Callers:
 *     ?CoalesceQFrames@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEAUCPointerQFrame@@PEAU2@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 * Callees:
 *     ??0CInputDest@@QEAA@PEAUHWND__@@W4INPUT_DESTINATION_WINDOW_TYPE@@W4HandleValidationType@0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?IsEqualByQ@CInputDest@@QEBA_NAEBV1@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     __security_check_cookie
 *     ApiSetEditionIsPointerQueuedMessageCoalescable
 *     HMAssignmentUnlock
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::CanCoalesceNodeWithPrevious(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        const struct CPointerInfoNode *a3,
        struct tagQMSG *a4,
        struct CPointerQFrame *a5,
        enum CPointerCoalesce *a6)
{
  char v9; // bl
  char v10; // dl
  char v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  struct CPointerInfoNode *ValidNodeInFrame; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 *v21; // rsi
  __int64 v22; // r14
  int v23; // eax
  char v24; // di
  char v25; // si
  __int64 v26; // rax
  char v27; // dl
  char v29; // di
  char v30; // si
  char v31; // dl
  int v32; // eax
  CInputDest *Queue; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  char IsEqualByQ; // al
  char v37; // al
  int v38; // eax
  unsigned int v39; // r9d
  unsigned int v40; // r8d
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  char v44; // di
  char v45; // si
  __int64 v46; // rax
  char v47; // di
  char v48; // di
  char v49; // si
  char v50; // dl
  __int64 UserSessionState; // rax
  __int64 v52; // rax
  char v53; // di
  char v54; // si
  __int64 v55; // rax
  char v56; // dl
  char v57; // di
  char v58; // si
  __int64 v59; // rax
  char v60; // dl
  char v61; // si
  __int64 v62; // rax
  char v63; // dl
  char v64; // di
  char v65; // si
  __int64 v66; // rax
  char v67; // dl
  char v68; // di
  char v69; // si
  __int64 v70; // rax
  char v71; // dl
  char v72; // di
  char v73; // si
  __int64 v74; // rax
  char v75; // di
  char v76; // si
  __int64 v77; // rax
  char v78; // di
  char v79; // si
  __int64 v80; // rax
  char v81; // di
  char v82; // si
  __int64 v83; // rax
  char v84; // dl
  char v85; // di
  char v86; // si
  __int64 v87; // rax
  char v88; // dl
  int v89; // [rsp+28h] [rbp-D8h]
  int v90; // [rsp+44h] [rbp-BCh] BYREF
  struct tagQMSG *v91; // [rsp+48h] [rbp-B8h]
  _OWORD v92[7]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v93[5]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v94[3]; // [rsp+110h] [rbp+10h] BYREF

  v91 = a4;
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
      0xF5u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v90 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9672);
  }
  if ( !*((_DWORD *)a5 + 27) )
  {
    *(_DWORD *)a6 = 23;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(UserSessionState + 70512),
        4u,
        4u,
        0xF6u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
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
        0xF7u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( !(unsigned int)CPointerInfoNode::IsValid(a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9699);
  }
  if ( !*((_QWORD *)a3 + 24) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9700);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v14, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9701);
  }
  v17 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 1) == 0 )
  {
    *(_DWORD *)a6 = 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v48 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v48 = 0;
    }
    v49 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v48,
        v49,
        *(void **)(v52 + 70512),
        4u,
        4u,
        0xF8u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v50 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v50 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xF9u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (v17 & 8) != 0 || (v17 & 0x10) != 0 || (v17 & 0x40) != 0 || (v17 & 0x20) != 0 )
  {
    *(_DWORD *)a6 = 16;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v85 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v85 = 0;
    }
    v86 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v85 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v87 = W32GetUserSessionState(WPP_GLOBAL_Control, v15, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v85,
        v86,
        *(void **)(v87 + 70512),
        4u,
        4u,
        0xFAu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v88 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v88 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v88 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v88,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xFBu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, a2, *((_WORD *)a3 + 86), 0LL);
  v20 = 0LL;
  v21 = (__int64 *)ValidNodeInFrame;
  if ( !ValidNodeInFrame )
  {
    *(_DWORD *)a6 = 3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v53 = 0;
    }
    v54 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v53 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 70512),
        4u,
        4u,
        0xFCu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v56 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v56 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v56 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v56,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xFDu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  v22 = *((_QWORD *)a2 + 31) + 160LL * *((unsigned int *)ValidNodeInFrame + 2);
  if ( !*((_QWORD *)a5 + 19) )
  {
    *((_QWORD *)a5 + 19) = v22;
  }
  v23 = *(_DWORD *)(v22 + 140);
  if ( (v23 & 1) == 0 )
  {
    *(_DWORD *)a6 = 12;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70512),
        4u,
        4u,
        0xFEu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v27 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v27 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xFFu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (v23 & 8) != 0 )
  {
    *(_DWORD *)a6 = 11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v57 = 0;
    }
    v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v57 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v57,
        v58,
        *(void **)(v59 + 70512),
        4u,
        4u,
        0x100u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v60 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v60 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v60,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x101u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (*(_DWORD *)v21 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9764);
    v20 = 0LL;
  }
  v32 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x800000) != 0
    || (v32 & 0x8000000) != 0
    || v32 < 0
    || (*((_DWORD *)a3 + 1) & 8) != 0
    || (v19 = *(unsigned int *)v21, (v19 & 0x800000) != 0)
    || (v19 & 0x8000000) != 0
    || (v19 & 0x80000000) != 0
    || (*((_DWORD *)v21 + 1) & 8) != 0 )
  {
    *(_DWORD *)a6 = 16;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v81 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v81 = 0;
    }
    v82 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v81 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v83 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v81,
        v82,
        *(void **)(v83 + 70512),
        4u,
        4u,
        0x102u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v84 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v84 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v84 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v84,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x103u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (v19 & 0x100000) != 0 && (v19 & 0x400000) == 0 )
  {
    if ( (v19 & 0x200000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9794);
    }
    *(_DWORD *)a6 = 21;
    v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v62 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v47,
        v61,
        *(void **)(v62 + 70512),
        4u,
        4u,
        0x104u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v63 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v63 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v63,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x105u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( *((_DWORD *)v21 + 45) != *((_DWORD *)a3 + 45) )
  {
    *(_DWORD *)a6 = 5;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v64 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v64 = 0;
    }
    v65 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v64 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v66 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v64,
        v65,
        *(void **)(v66 + 70512),
        4u,
        4u,
        0x106u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v67 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v67 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v67,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x107u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( *((_DWORD *)v21 + 59) == 100 )
  {
    *(_DWORD *)a6 = 6;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v68 = 0;
    }
    v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v68,
        v69,
        *(void **)(v70 + 70512),
        4u,
        4u,
        0x108u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v71 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v71 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v71,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x109u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  CInputDest::CInputDest(v93, *((_QWORD *)a3 + 24), *((_DWORD *)a3 + 111), 1);
  Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)v21, &v90);
  v35 = 0LL;
  if ( !Queue || (IsEqualByQ = CInputDest::IsEqualByQ(Queue, (const struct CInputDest *)v93), v35 = 0LL, !IsEqualByQ) )
  {
    *(_DWORD *)a6 = 4;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v78 = 0;
    }
    v79 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v78 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v80 + 70512),
        4u,
        4u,
        0x10Au,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v35 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v34) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v34) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v34 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10Bu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_277;
  }
  v37 = CInputDest::IsEqualByQ((CInputDest *)v93, (const struct CInputDest *)(v22 + 16));
  v35 = 0LL;
  if ( !v37 )
  {
    *(_DWORD *)a6 = 4;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v72 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v72 = 0;
    }
    v73 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v72 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v72,
        v73,
        *(void **)(v74 + 70512),
        4u,
        4u,
        0x10Cu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v35 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v34) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v34) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v34 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10Du,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_277;
  }
  if ( *((_QWORD *)a5 + 19) != v22 )
  {
    *(_DWORD *)a6 = 4;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v75 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v75 = 0;
    }
    v76 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v75 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, 0LL);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v75,
        v76,
        *(void **)(v77 + 70512),
        4u,
        4u,
        0x10Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v35 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v34) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v34) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v34 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v34,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_277:
    CInputDest::~CInputDest((CInputDest *)v93, v34, v35);
    return 0LL;
  }
  v38 = *((_DWORD *)a3 + 42);
  v39 = *((_DWORD *)a3 + 44);
  v40 = *((_DWORD *)a2 + 10);
  v92[0] = v93[0];
  v92[2] = v93[2];
  v92[1] = v93[1];
  v89 = v38;
  v41 = v21[2];
  v92[4] = v93[4];
  v92[3] = v93[3];
  v92[6] = v94[1];
  v92[5] = v94[0];
  if ( !(unsigned int)ApiSetEditionIsPointerQueuedMessageCoalescable(v92, (__int64)v91, v40, v39, v41, v89) )
  {
    *(_DWORD *)a6 = 7;
    if ( HIDWORD(v94[0]) )
    {
      HMAssignmentUnlock((__int64 *)v94, v42, v43);
    }
    return 0LL;
  }
  if ( *(_DWORD *)a6 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9881);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v44 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v44 = 0;
  }
  v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v43);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v44,
      v45,
      *(void **)(v46 + 70512),
      4u,
      4u,
      0x110u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v42) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v42) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v43) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v43) = 0;
  }
  if ( (_BYTE)v42 || (_BYTE)v43 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v42,
      v43,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x111u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( HIDWORD(v94[0]) )
  {
    HMAssignmentUnlock((__int64 *)v94, v42, v43);
  }
  return 1LL;
}
