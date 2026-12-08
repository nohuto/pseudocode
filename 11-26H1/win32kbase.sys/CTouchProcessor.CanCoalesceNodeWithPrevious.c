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
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // eax
  struct CPointerInfoNode *ValidNodeInFrame; // rax
  __int64 v17; // rdx
  __int64 *v18; // rsi
  __int64 v19; // r14
  int v20; // eax
  char v21; // di
  char v22; // si
  __int64 v23; // rax
  char v24; // dl
  char v26; // di
  char v27; // si
  char v28; // dl
  int v29; // eax
  CInputDest *Queue; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  char IsEqualByQ; // al
  char v34; // al
  int v35; // eax
  unsigned int v36; // r9d
  unsigned int v37; // r8d
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  char v41; // di
  char v42; // si
  __int64 v43; // rax
  char v44; // di
  char v45; // di
  char v46; // si
  char v47; // dl
  __int64 UserSessionState; // rax
  __int64 v49; // rax
  char v50; // di
  char v51; // si
  __int64 v52; // rax
  char v53; // dl
  char v54; // di
  char v55; // si
  __int64 v56; // rax
  char v57; // dl
  char v58; // si
  __int64 v59; // rax
  char v60; // dl
  char v61; // di
  char v62; // si
  __int64 v63; // rax
  char v64; // dl
  char v65; // di
  char v66; // si
  __int64 v67; // rax
  char v68; // dl
  char v69; // di
  char v70; // si
  __int64 v71; // rax
  char v72; // di
  char v73; // si
  __int64 v74; // rax
  char v75; // di
  char v76; // si
  __int64 v77; // rax
  char v78; // di
  char v79; // si
  __int64 v80; // rax
  char v81; // dl
  char v82; // di
  char v83; // si
  __int64 v84; // rax
  char v85; // dl
  int v86; // [rsp+28h] [rbp-D8h]
  int v87; // [rsp+44h] [rbp-BCh] BYREF
  struct tagQMSG *v88; // [rsp+48h] [rbp-B8h]
  _OWORD v89[7]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v90[5]; // [rsp+C0h] [rbp-40h] BYREF
  _OWORD v91[3]; // [rsp+110h] [rbp+10h] BYREF

  v88 = a4;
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
  v87 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9672);
  }
  if ( !*((_DWORD *)a5 + 27) )
  {
    *(_DWORD *)a6 = 23;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v26 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(UserSessionState + 70512),
        4u,
        4u,
        0xF6u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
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
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v13, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9701);
  }
  v15 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 1) == 0 )
  {
    *(_DWORD *)a6 = 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v45 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v45 = 0;
    }
    v46 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v49 + 70512),
        4u,
        4u,
        0xF8u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v47 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v47 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v47,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xF9u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (v15 & 8) != 0 || (v15 & 0x10) != 0 || (v15 & 0x40) != 0 || (v15 & 0x20) != 0 )
  {
    *(_DWORD *)a6 = 16;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v82 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v82 = 0;
    }
    v83 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v82 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v82,
        v83,
        *(void **)(v84 + 70512),
        4u,
        4u,
        0xFAu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v85 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v85 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v85 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v85,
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
  v18 = (__int64 *)ValidNodeInFrame;
  if ( !ValidNodeInFrame )
  {
    *(_DWORD *)a6 = 3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v50 = 0;
    }
    v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 70512),
        4u,
        4u,
        0xFCu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v53 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v53 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xFDu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  v19 = *((_QWORD *)a2 + 31) + 160LL * *((unsigned int *)ValidNodeInFrame + 2);
  if ( !*((_QWORD *)a5 + 19) )
  {
    *((_QWORD *)a5 + 19) = v19;
  }
  v20 = *(_DWORD *)(v19 + 140);
  if ( (v20 & 1) == 0 )
  {
    *(_DWORD *)a6 = 12;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 70512),
        4u,
        4u,
        0xFEu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v24 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xFFu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (v20 & 8) != 0 )
  {
    *(_DWORD *)a6 = 11;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v54 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v54 = 0;
    }
    v55 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v54 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v56 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v54,
        v55,
        *(void **)(v56 + 70512),
        4u,
        4u,
        0x100u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v57 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v57 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v57 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v57,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x101u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (*(_DWORD *)v18 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9764);
  }
  v29 = *(_DWORD *)a3;
  if ( (*(_DWORD *)a3 & 0x800000) != 0
    || (v29 & 0x8000000) != 0
    || v29 < 0
    || (*((_DWORD *)a3 + 1) & 8) != 0
    || (v17 = *(unsigned int *)v18, (v17 & 0x800000) != 0)
    || (v17 & 0x8000000) != 0
    || (v17 & 0x80000000) != 0
    || (*((_DWORD *)v18 + 1) & 8) != 0 )
  {
    *(_DWORD *)a6 = 16;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v78 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v78 = 0;
    }
    v79 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v78 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v80 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v78,
        v79,
        *(void **)(v80 + 70512),
        4u,
        4u,
        0x102u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v81 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v81 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v81,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x103u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( (v17 & 0x100000) != 0 && (v17 & 0x400000) == 0 )
  {
    if ( (v17 & 0x200000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9794);
    }
    *(_DWORD *)a6 = 21;
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v59 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v58,
        *(void **)(v59 + 70512),
        4u,
        4u,
        0x104u,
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
        0x105u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( *((_DWORD *)v18 + 45) != *((_DWORD *)a3 + 45) )
  {
    *(_DWORD *)a6 = 5;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v61 = 0;
    }
    v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v61,
        v62,
        *(void **)(v63 + 70512),
        4u,
        4u,
        0x106u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v64 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v64 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v64 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v64,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x107u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( *((_DWORD *)v18 + 59) == 100 )
  {
    *(_DWORD *)a6 = 6;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v65 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v65 = 0;
    }
    v66 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v65 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v67 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v65,
        v66,
        *(void **)(v67 + 70512),
        4u,
        4u,
        0x108u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v68 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v68 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( v68 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v68,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x109u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  CInputDest::CInputDest(v90, *((_QWORD *)a3 + 24), *((_DWORD *)a3 + 111), 1);
  Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)v18, &v87);
  v32 = 0LL;
  if ( !Queue || (IsEqualByQ = CInputDest::IsEqualByQ(Queue, (const struct CInputDest *)v90), v32 = 0LL, !IsEqualByQ) )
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
      v77 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v75,
        v76,
        *(void **)(v77 + 70512),
        4u,
        4u,
        0x10Au,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v32 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v31) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v31) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v31 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10Bu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_277;
  }
  v34 = CInputDest::IsEqualByQ((CInputDest *)v90, (const struct CInputDest *)(v19 + 16));
  v32 = 0LL;
  if ( !v34 )
  {
    *(_DWORD *)a6 = 4;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v69 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v69 = 0;
    }
    v70 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v69 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v69,
        v70,
        *(void **)(v71 + 70512),
        4u,
        4u,
        0x10Cu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v32 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v31) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v31) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v31 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10Du,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_277;
  }
  if ( *((_QWORD *)a5 + 19) != v19 )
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
      v74 = W32GetUserSessionState(WPP_GLOBAL_Control, v31);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v72,
        v73,
        *(void **)(v74 + 70512),
        4u,
        4u,
        0x10Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      v32 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v31) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v31) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v9 = 0;
    }
    if ( (_BYTE)v31 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x10Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_277:
    CInputDest::~CInputDest((CInputDest *)v90, v31, v32);
    return 0LL;
  }
  v35 = *((_DWORD *)a3 + 42);
  v36 = *((_DWORD *)a3 + 44);
  v37 = *((_DWORD *)a2 + 10);
  v89[0] = v90[0];
  v89[2] = v90[2];
  v89[1] = v90[1];
  v86 = v35;
  v38 = v18[2];
  v89[4] = v90[4];
  v89[3] = v90[3];
  v89[6] = v91[1];
  v89[5] = v91[0];
  if ( !(unsigned int)ApiSetEditionIsPointerQueuedMessageCoalescable(v89, (__int64)v88, v37, v36, v38, v86) )
  {
    *(_DWORD *)a6 = 7;
    if ( HIDWORD(v91[0]) )
    {
      HMAssignmentUnlock((__int64 *)v91, v39, v40);
    }
    return 0LL;
  }
  if ( *(_DWORD *)a6 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9881);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v41 = 0;
  }
  v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v39);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v41,
      v42,
      *(void **)(v43 + 70512),
      4u,
      4u,
      0x110u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v39) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v39) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (LOBYTE(v40) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    LOBYTE(v40) = 0;
  }
  if ( (_BYTE)v39 || (_BYTE)v40 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v39,
      v40,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x111u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( HIDWORD(v91[0]) )
  {
    HMAssignmentUnlock((__int64 *)v91, v39, v40);
  }
  return 1LL;
}
