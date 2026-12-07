/*
 * XREFs of ?SetPointerFrameTargetWindows@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@_KIPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DeterminePointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEAUCPointerInfoNode@@PEAUtagQ@@HPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?DetermineTouchpadPointerTargetWindow@CTouchProcessor@@AEAAXPEAUtagTHREADINFO@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@PEAUtagQ@@KHPEAHPEAUtagPOINT@@PEAVCInputDest@@@Z
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetHistoryCount@CPointerInfoNode@@QEBAKXZ
 *     ?GetPointerCapture@CTouchProcessor@@AEAAX_KHPEAPEAVCInputDest@@PEAH@Z
 *     ?GetPointerCaptureData@CTouchProcessor@@AEAAPEAUCPointerCaptureData@@_K@Z
 *     ?GetPointerCaptureInt@CTouchProcessor@@AEAAPEAVCInputDest@@PEAUCPointerCaptureInfo@@PEAH@Z
 *     ?GetPointerInfoNodeQFrame@CTouchProcessor@@AEAAPEBUCPointerQFrame@@PEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?GetQueue@CPointerInfoNode@@QEAAPEAVCInputDest@@PEAH@Z
 *     ?GetQueueForCurrentNode@CTouchProcessor@@AEAAPEAUtagQ@@PEAUtagTHREADINFO@@HIHPEBUCPointerInfoNode@@@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 *     ?HasDelegationThread@CInputDest@@QEBA_NXZ
 *     ?IsAnyMessageNonDelegated@CPointerInfoNode@@QEBAHXZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?IsMessageDelegated@CPointerInfoNode@@QEBAHI@Z
 *     ?IsTargetSetForRetrieval@CPointerInfoNode@@QEBAHPEAUtagTHREADINFO@@@Z
 *     ?IsTouchpad@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?LookupNode@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@K@Z
 *     ?PointerParentNotify@CTouchProcessor@@AEAAXPEAVCInputDest@@PEAUCPointerInfoNode@@@Z
 *     ?PostQEventWork@CBaseProcessor@@IEAAXPEAUHWND__@@W4EventWorkId@1@I_K_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferenceFrame@CTouchProcessor@@AEAAPEBUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?RevalidateFrameProcessing@CTouchProcessor@@AEAAHPEAUtagTHREADINFO@@HPEBUCPointerInfoNode@@H@Z
 *     ?SetPointerExplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerImplicitCapture@CTouchProcessor@@AEAAH_KAEBVCInputDest@@HH@Z
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetPointerInfoNodeTargetInt@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?SetQFrameNonCoalescable@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TouchHitTest@CTouchProcessor@@CA?AVCInputDest@@PEBUtagPOINTEREVENTINT@@W4DIT_HITTESTATTRIBUTES@@KKPEAHPEAU_InputHitTestResult@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     ApiSetEditionPointerActivate
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeAlwaysW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetPointerFrameTargetWindows(
        PERESOURCE *this,
        struct tagTHREADINFO *a2,
        __int64 a3,
        unsigned int a4,
        int *a5)
{
  unsigned int v9; // ebx
  char v10; // dl
  char v11; // r8
  PERESOURCE *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // r15
  _DWORD *v18; // rsi
  struct tagTHREADINFO *v19; // rax
  struct CPointerInfoNode *v20; // r12
  __int64 v21; // rax
  int v22; // r13d
  struct tagTHREADINFO *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  unsigned __int64 i; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  CPointerInfoNode *v29; // rcx
  CInputDest *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rdx
  struct CPointerCaptureData *PointerCaptureData; // rax
  struct CInputDest *PointerCaptureInt; // rax
  __int64 v36; // r8
  CTouchProcessor *v37; // rcx
  BOOL v38; // r12d
  HWND WindowHandle; // rax
  __int64 v40; // rax
  unsigned int v41; // eax
  int v42; // eax
  unsigned int v43; // edi
  __int64 v44; // rdx
  __int64 v45; // rdx
  CTouchProcessor *v47; // rcx
  __int64 v48; // rax
  CTouchProcessor *v49; // rcx
  int v50; // eax
  unsigned int v51; // r12d
  CTouchProcessor *v52; // rcx
  int IsTouchpad; // eax
  struct CInputDest *Queue; // rax
  struct tagTHREADINFO *ThreadInfo; // rax
  struct tagTHREADINFO *v56; // rax
  char v57; // r8
  _QWORD *v58; // rax
  char v59; // r8
  int IsAnyMessageNonDelegated; // eax
  CTouchProcessor *v61; // rcx
  int v62; // eax
  __int64 v63; // rdx
  __int64 v64; // r8
  int v65; // r8d
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rax
  __int64 v69; // r8
  __int128 v70; // xmm1
  unsigned __int16 v71; // dx
  __int128 v72; // xmm0
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int64 v77; // rdx
  CTouchProcessor *v78; // rcx
  int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // r8
  struct tagTHREADINFO *BugCheckParameter4; // rax
  struct tagTHREADINFO *v83; // rax
  int v84; // eax
  __int64 v85; // r8
  __int64 *v86; // rax
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rcx
  CInputDest *v90; // rax
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rdx
  CPointerInfoNode *v94; // rcx
  __int64 v95; // r8
  char v96; // al
  _UNKNOWN **v97; // rcx
  __int64 UserSessionState; // rax
  int IsMessageDelegated; // [rsp+50h] [rbp-B0h]
  unsigned int v100; // [rsp+54h] [rbp-ACh]
  unsigned int v101; // [rsp+58h] [rbp-A8h] BYREF
  char v102; // [rsp+5Ch] [rbp-A4h]
  char v103; // [rsp+5Dh] [rbp-A3h]
  unsigned int v104; // [rsp+60h] [rbp-A0h]
  CPointerInfoNode *v105; // [rsp+68h] [rbp-98h] BYREF
  struct tagTHREADINFO *v106; // [rsp+70h] [rbp-90h]
  int v107; // [rsp+78h] [rbp-88h]
  struct CPointerInfoNode *v108; // [rsp+80h] [rbp-80h]
  struct tagQ *QueueForCurrentNode; // [rsp+88h] [rbp-78h]
  struct tagPOINT v110; // [rsp+90h] [rbp-70h] BYREF
  int v111; // [rsp+98h] [rbp-68h]
  int v112; // [rsp+9Ch] [rbp-64h]
  int v113; // [rsp+A0h] [rbp-60h]
  int v114[7]; // [rsp+A4h] [rbp-5Ch] BYREF
  struct CInputDest *v115; // [rsp+C0h] [rbp-40h] BYREF
  int *v116; // [rsp+C8h] [rbp-38h]
  ULONG_PTR BugCheckParameter2[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v118; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v119[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v120; // [rsp+F8h] [rbp-8h]
  _BYTE v121[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v122; // [rsp+108h] [rbp+8h]
  PERESOURCE *v123[4]; // [rsp+110h] [rbp+10h] BYREF
  char v124; // [rsp+130h] [rbp+30h]
  PERESOURCE *v125; // [rsp+138h] [rbp+38h]
  _QWORD v126[4]; // [rsp+140h] [rbp+40h] BYREF
  char v127; // [rsp+160h] [rbp+60h]
  PERESOURCE *v128; // [rsp+168h] [rbp+68h]
  _BYTE v129[56]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v130[56]; // [rsp+1A8h] [rbp+A8h] BYREF
  _OWORD v131[8]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v132[112]; // [rsp+260h] [rbp+160h] BYREF

  v116 = a5;
  v104 = a4;
  v106 = a2;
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
      0x5Au,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v124 = 0;
  v12 = (PERESOURCE *)a3;
  if ( a3 == -1 )
  {
    v12 = 0LL;
  }
  v123[0] = v12;
  v125 = this + 4;
  ExEnterCriticalRegionAndAcquireResourceExclusive(this[4]);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v123, v13, v14);
  v110 = 0LL;
  v114[0] = 0;
  *a5 = 0;
  if ( a4 == 595 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v57 = 0;
    }
    if ( (_BYTE)v15 || v57 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v57,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_122;
  }
  if ( !a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( (_BYTE)v15 || (_BYTE)v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Cu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_255;
  }
  if ( (*(_DWORD *)(a3 + 36) & 0x80u) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 131073, 10674);
  }
  v16 = CTouchProcessor::ReferenceFrame((__int64)this, *(_DWORD *)(a3 + 28));
  v17 = (__int64)v16;
  if ( !v16 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( (_BYTE)v15 || (_BYTE)v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Du,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
LABEL_255:
    CInpLockGuardExclusive::~CInpLockGuardExclusive(v123, v15);
    return 0LL;
  }
  if ( (*((_DWORD *)v16 + 57) & 0x10) != 0 )
  {
    CTouchProcessor::UnreferenceFrame(this, (__int64)v16);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      || (v59 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v59 = 0;
    }
    if ( (_BYTE)v15 || v59 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v59,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_122;
  }
  v18 = Win32AllocPoolZInitImpl(256LL, 0x78uLL, 1885958997LL);
  if ( !v18 )
  {
    CTouchProcessor::UnreferenceFrame(this, v17);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v15) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v15) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      LOBYTE(v9) = 0;
    }
    if ( (_BYTE)v15 || (_BYTE)v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v9,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x5Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    v9 = 0;
LABEL_122:
    CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v123, v15);
    ExReleaseResourceAndLeaveCriticalRegion(*v125);
    return v9;
  }
  *(_DWORD *)((char *)v18 + 113) = 0;
  *(_WORD *)((char *)v18 + 117) = 0;
  *((_BYTE *)v18 + 119) = 0;
  memset(v18, 0, 0x70uLL);
  *((_BYTE *)v18 + 112) = 0;
  v19 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v19 + 47);
  *((_QWORD *)v19 + 47) = BugCheckParameter2;
  v118 = (__int64)lambda_0e67b526681aa6a0208369450a9126fb_::_lambda_invoker_cdecl_;
  BugCheckParameter2[1] = (ULONG_PTR)v18;
  if ( *(_DWORD *)(a3 + 32) >= *(_DWORD *)(v17 + 48) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3977);
  }
  v108 = (struct CPointerInfoNode *)(*(_QWORD *)(v17 + 240) + 480LL * *(unsigned int *)(a3 + 32));
  v20 = v108;
  if ( !(unsigned int)CPointerInfoNode::IsValid(v108) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3980);
  }
  if ( *((_WORD *)v108 + 86) != *(_WORD *)(a3 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3981);
  }
  switch ( v104 )
  {
    case 0x249u:
      if ( (*(_DWORD *)v108 & 0x800000) != 0 )
      {
        goto LABEL_26;
      }
      v65 = 3982;
      break;
    case 0x24Au:
      if ( (*(_DWORD *)v108 & 0x8000000) != 0 )
      {
        goto LABEL_26;
      }
      v65 = 3983;
      break;
    case 0x251u:
      if ( *(int *)v108 < 0 )
      {
        goto LABEL_26;
      }
      v65 = 3984;
      break;
    default:
      if ( v104 != 594 || (*((_DWORD *)v108 + 1) & 8) != 0 )
      {
        goto LABEL_26;
      }
      v65 = 3985;
      break;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v65);
LABEL_26:
  if ( (*(_DWORD *)v108 & 0x100) == 0 && !*((_QWORD *)v108 + 24) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3993);
  }
  v21 = *((_QWORD *)a2 + 170);
  if ( (v21 & 0x2000) != 0 || (v22 = 0, (v21 & 0x2000000000LL) != 0) )
  {
    v22 = 1;
  }
  IsMessageDelegated = CPointerInfoNode::IsMessageDelegated(v108, v104);
  QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v106, v22, v104, IsMessageDelegated, v108);
  if ( !QueueForCurrentNode )
  {
    v101 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4016);
  }
  v23 = PtiCurrent();
  v25 = 0LL;
  v107 = 1;
  v100 = 0;
  v119[0] = *((_QWORD *)v23 + 47);
  *((_QWORD *)v23 + 47) = v119;
  v120 = (__int64)CTouchProcessor::DereferencePointerInputFrame;
  v119[1] = v17;
  for ( i = *(_QWORD *)(v17 + 240); ; i += 480LL )
  {
    v27 = *(unsigned int *)(v17 + 48);
    if ( v100 >= (unsigned int)v27 )
    {
      goto LABEL_68;
    }
    if ( i >= *(_QWORD *)(v17 + 240) + 480 * v27 )
    {
      v111 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4034);
    }
    CInputDest::~CInputDest((CInputDest *)v18, v24, v25);
    if ( v22 )
    {
      v28 = *((_QWORD *)v106 + 170);
      if ( (v28 & 0x2000) == 0 && (v28 & 0x2000000000LL) == 0 )
      {
LABEL_68:
        v43 = 1;
        goto LABEL_69;
      }
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)i) )
    {
      goto LABEL_56;
    }
    if ( !(unsigned int)CPointerInfoNode::IsValid(v29) )
    {
      v112 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 507);
      v25 = 0LL;
    }
    v31 = *((_QWORD *)v106 + 170);
    if ( (v31 & 0x2000) != 0 || (v31 & 0x2000000000LL) != 0 )
    {
      if ( (*(_DWORD *)i & 0x100) != 0 )
      {
        goto LABEL_65;
      }
    }
    else if ( (*(_DWORD *)i & 0x100) != 0 && (*(_DWORD *)i & 0x200) == 0 )
    {
LABEL_65:
      v42 = CTouchProcessor::HandlePointerNodeWithTarget(this, v20, v104, i);
      if ( v42 == 1 )
      {
        v43 = 0;
        *v116 = 1;
        goto LABEL_69;
      }
      if ( (v42 & 0xFFFFFFFD) != 0 )
      {
        v113 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4069);
      }
      goto LABEL_56;
    }
    if ( *(_DWORD *)(i + 8) != *((_DWORD *)v20 + 2) )
    {
      goto LABEL_131;
    }
    if ( (struct CPointerInfoNode *)i != v20 )
    {
      if ( !v22 )
      {
        IsAnyMessageNonDelegated = CPointerInfoNode::IsAnyMessageNonDelegated((CPointerInfoNode *)i);
        v25 = 0LL;
        if ( !IsAnyMessageNonDelegated )
        {
          goto LABEL_131;
        }
      }
      Queue = CPointerInfoNode::GetQueue((CPointerInfoNode *)i, v114);
      v25 = 0LL;
      v30 = Queue;
      if ( v114[0]
        || Queue
        && *(_DWORD *)Queue
        && (ThreadInfo = CInputDest::GetThreadInfo(Queue)) != 0LL
        && *((_QWORD *)ThreadInfo + 58) != v25
        && ((v56 = CInputDest::GetThreadInfo(v30)) == 0LL
         || (v30 = QueueForCurrentNode, *((struct tagQ **)v56 + 58) != QueueForCurrentNode)) )
      {
LABEL_131:
        v107 = v25;
        goto LABEL_56;
      }
    }
    v32 = *((_QWORD *)v106 + 170);
    if ( (v32 & 0x2000) != 0 || (v32 & 0x2000000000LL) != 0 )
    {
      v33 = *(_QWORD *)(i + 16);
      v101 = v25;
      PointerCaptureData = CTouchProcessor::GetPointerCaptureData(this, v33);
      if ( PointerCaptureData
        && (PointerCaptureInt = CTouchProcessor::GetPointerCaptureInt(
                                  this,
                                  (struct CPointerCaptureData *)((char *)PointerCaptureData + (v22 != 0 ? 0x88 : 0) + 32),
                                  (int *)&v101)) != 0LL )
      {
        CInputDest::operator=((__int64)v18, (__int64)PointerCaptureInt, v36);
      }
      else
      {
        v101 = 1;
        if ( *(_DWORD *)(i + 24) )
        {
          v84 = *(_DWORD *)(i + 116);
          v85 = 2LL;
          if ( v84 != 2 && v84 != 1
            || ((v86 = *(__int64 **)(i + 104)) != 0LL ? (v87 = *v86) : (v87 = 0LL), v87 != *(_QWORD *)(i + 192)) )
          {
            v114[1] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4124);
          }
          CInputDest::operator=((__int64)v18, i + 24, v85);
        }
        if ( !*v18 )
        {
          CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v129, (struct CInputDest *)(i + 352));
          memset(v132, 0, sizeof(v132));
          if ( (unsigned int)IsCurrentProcessDwm(v89, v88) )
          {
            v114[2] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4133);
          }
          v90 = CTouchProcessor::TouchHitTest(
                  (CInputDest *)v131,
                  i + 160,
                  0,
                  0,
                  *(_DWORD *)(v17 + 48),
                  0LL,
                  (__int64)v132);
          CInputDest::operator=((CInputDest *)v18, v90);
          CInputDest::~CInputDest((CInputDest *)v131, v91, v92);
          CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v129);
        }
      }
      if ( CInputDest::HasDelegationThread((CInputDest *)v18) )
      {
        v105 = CTouchProcessor::LookupNode(v30, (const struct CPointerInputFrame *)v17, v100);
        v37 = (CTouchProcessor *)*((unsigned int *)PtiCurrent() + 340);
        v38 = ((unsigned __int16)v37 & 0x2000) != 0 || _bittest64((const signed __int64 *)PtiCurrent() + 170, 0x25u);
        CTouchProcessor::SetPointerInfoNodeTargetInt(
          v37,
          v105,
          (const struct CInputDest *)v18,
          v101,
          &v110,
          0,
          0,
          v38,
          1);
        if ( (unsigned int)CPointerInfoNode::GetHistoryCount(v105) > 1 )
        {
          CTouchProcessor::UpdateHistoryWithTarget(
            (CTouchProcessor *)this,
            (const struct CPointerInputFrame *)v17,
            v105,
            (const struct CInputDest *)v18,
            v101,
            &v110,
            0,
            v38,
            1);
        }
        v107 = 0;
        if ( (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)i) )
        {
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v121);
          WindowHandle = CInputDest::GetWindowHandle((CInputDest *)v18);
          CBaseProcessor::PostQEventWork(*(_QWORD *)(i + 16), (__int64)WindowHandle, 2LL, 0, 0LL, *(_QWORD *)(i + 16));
          v20 = v108;
          v25 = 0LL;
          if ( v121[0] )
          {
            v40 = v122;
            v122 = 0LL;
            v121[0] = 0;
            --*(_DWORD *)(v40 + 28);
          }
        }
        else
        {
LABEL_242:
          v20 = v108;
        }
LABEL_56:
        v41 = v100;
        goto LABEL_57;
      }
    }
    v47 = (CTouchProcessor *)*((unsigned int *)CTouchProcessor::GetPointerInfoNodeQFrame(
                                                 v30,
                                                 (const struct CPointerInputFrame *)v17,
                                                 (const struct CPointerInfoNode *)i)
                             + 35);
    if ( ((unsigned __int8)v47 & 1) != 0 )
    {
      v48 = *((_QWORD *)v106 + 170);
      if ( (v48 & 0x2000) == 0 && (v48 & 0x2000000000LL) == 0 )
      {
        CTouchProcessor::SetQFrameNonCoalescable(
          v47,
          (const struct CPointerInputFrame *)v17,
          (const struct CPointerInfoNode *)i);
      }
    }
    v101 = 1;
    if ( (unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i) )
    {
      CTouchProcessor::DetermineTouchpadPointerTargetWindow(
        this,
        v106,
        (const struct CPointerInputFrame *)v17,
        (struct CPointerInfoNode *)i,
        QueueForCurrentNode,
        v100,
        v22,
        (int *)&v101,
        &v110,
        (struct CInputDest *)v18);
      v25 = 0LL;
      if ( !*v18 )
      {
        goto LABEL_56;
      }
    }
    else
    {
      CTouchProcessor::DeterminePointerTargetWindow(
        this,
        v106,
        (struct CPointerInfoNode *)i,
        QueueForCurrentNode,
        v22,
        (int *)&v101,
        &v110,
        (struct CInputDest *)v18);
    }
    QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v106, v22, v104, IsMessageDelegated, v20);
    if ( !QueueForCurrentNode )
    {
      goto LABEL_154;
    }
    v50 = CTouchProcessor::RevalidateFrameProcessing(v49, v106, v22, (const struct CPointerInfoNode *)i, 0);
    v25 = 0LL;
    if ( !v50 )
    {
      goto LABEL_56;
    }
    if ( !*v18
      || (*(_DWORD *)(i + 180) & 0x10000) == 0
      || (unsigned int)CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i)
      || (*(_DWORD *)(i + 4) & 0x80u) != 0 )
    {
      goto LABEL_98;
    }
    CTouchProcessor::PointerParentNotify(this, (struct CInputDest *)v18, (struct CPointerInfoNode *)i);
    QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v106, v22, v104, IsMessageDelegated, v20);
    if ( !QueueForCurrentNode )
    {
      goto LABEL_154;
    }
    v62 = CTouchProcessor::RevalidateFrameProcessing(v61, v106, v22, (const struct CPointerInfoNode *)i, 0);
    v25 = 0LL;
    if ( !v62 )
    {
      goto LABEL_56;
    }
    v63 = *(_QWORD *)(i + 16);
    v115 = 0LL;
    LODWORD(v105) = 0;
    CTouchProcessor::GetPointerCapture(this, v63, v22, &v115, (int *)&v105);
    if ( v115 )
    {
      v51 = (unsigned int)v105;
      CInputDest::operator=((__int64)v18, (__int64)v115, v64);
    }
    else
    {
LABEL_98:
      v51 = v101;
    }
    if ( *v18 && (unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)i) )
    {
      break;
    }
LABEL_101:
    if ( (unsigned int)CPointerInfoNode::IsTargetSetForRetrieval((CPointerInfoNode *)i, v106) )
    {
      v114[3] = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4318);
    }
    CTouchProcessor::SetPointerInfoNodeTarget(
      (CTouchProcessor *)this,
      (const struct CPointerInputFrame *)v17,
      v100,
      (const struct CInputDest *)v18,
      v51,
      &v110,
      0,
      0,
      1,
      0);
    if ( *v18 )
    {
      if ( (*(_DWORD *)(i + 180) & 0x10000) != 0 )
      {
        CTouchProcessor::SetPointerImplicitCapture(this, *(_QWORD *)(i + 16), (const struct CInputDest *)v18, v51, v22);
      }
      else if ( v104 == 593 )
      {
        CTouchProcessor::SetPointerExplicitCapture(this, *(_QWORD *)(i + 16), (const struct CInputDest *)v18, v51, v22);
      }
    }
    IsTouchpad = CPointerInfoNode::IsTouchpad((CPointerInfoNode *)i);
    v25 = 0LL;
    if ( !IsTouchpad )
    {
      goto LABEL_242;
    }
    v41 = v100;
    if ( (*(_DWORD *)(i + 180) & 0x2000) != 0 )
    {
      v101 = 0;
      if ( v100 )
      {
        v105 = 0LL;
        while ( 1 )
        {
          if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)((char *)v105 + *(_QWORD *)(v17 + 240)))
            && *(_DWORD *)(i + 8) == *((_DWORD *)v94 + 2) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v96 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v96 = v95;
            }
            v97 = &WPP_RECORDER_INITIALIZED;
            v102 = v96;
            v103 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v96 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v97) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              UserSessionState = W32GetUserSessionState(v97, v93, v95);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v102,
                v103,
                *(void **)(UserSessionState + 70512),
                4u,
                4u,
                0x60u,
                (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
              LODWORD(v95) = 0;
            }
            CTouchProcessor::SetPointerInfoNodeTarget(
              (CTouchProcessor *)this,
              (const struct CPointerInputFrame *)v17,
              v101,
              (const struct CInputDest *)v18,
              v51,
              &v110,
              v95,
              v95,
              1,
              v95);
            v25 = 0LL;
            if ( !*v18 )
            {
              goto LABEL_241;
            }
            v24 = *(_QWORD *)(v17 + 240);
            if ( (*(_DWORD *)((_BYTE *)v105 + v24 + 180) & 0x10000) != 0 )
            {
              CTouchProcessor::SetPointerImplicitCapture(
                this,
                *(_QWORD *)((char *)v105 + v24 + 16),
                (const struct CInputDest *)v18,
                v51,
                v22);
LABEL_240:
              v25 = 0LL;
              goto LABEL_241;
            }
            if ( v104 == 593 )
            {
              CTouchProcessor::SetPointerExplicitCapture(
                this,
                *(_QWORD *)(i + 16),
                (const struct CInputDest *)v18,
                v51,
                v22);
              goto LABEL_240;
            }
          }
          else if ( (unsigned int)CPointerInfoNode::IsValid(v94) )
          {
            v114[4] = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4388);
            goto LABEL_240;
          }
LABEL_241:
          v105 = (CPointerInfoNode *)((char *)v105 + 480);
          if ( ++v101 >= v100 )
          {
            goto LABEL_242;
          }
        }
      }
    }
    v20 = v108;
LABEL_57:
    v100 = v41 + 1;
  }
  *((_DWORD *)CTouchProcessor::LookupNode(v52, (const struct CPointerInputFrame *)v17, v100) + 36) = v51;
  CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v130, (struct CInputDest *)v18);
  v68 = *(_QWORD *)(i + 16);
  v127 = 0;
  if ( v68 == -1 )
  {
    v68 = 0LL;
  }
  v126[0] = v68;
  v128 = this + 4;
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v126, v66, v67);
  ExReleaseResourceAndLeaveCriticalRegion(*v128);
  v69 = *(_QWORD *)(i + 16);
  v70 = *((_OWORD *)v18 + 1);
  v71 = *(_WORD *)(i + 144);
  v131[0] = *(_OWORD *)v18;
  v72 = *((_OWORD *)v18 + 2);
  v131[1] = v70;
  v73 = *((_OWORD *)v18 + 3);
  v131[2] = v72;
  v74 = *((_OWORD *)v18 + 4);
  v131[3] = v73;
  v75 = *((_OWORD *)v18 + 5);
  v131[4] = v74;
  v76 = *((_OWORD *)v18 + 6);
  v131[5] = v75;
  v131[6] = v76;
  ApiSetEditionPointerActivate(v131, v71, v69, i + 160);
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v128);
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v126, v77);
  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v130);
  QueueForCurrentNode = CTouchProcessor::GetQueueForCurrentNode(this, v106, v22, v104, IsMessageDelegated, v108);
  if ( QueueForCurrentNode )
  {
    v79 = CTouchProcessor::RevalidateFrameProcessing(v78, v106, v22, (const struct CPointerInfoNode *)i, 0);
    v25 = 0LL;
    if ( !v79 )
    {
      goto LABEL_242;
    }
    v80 = *(_QWORD *)(i + 16);
    v115 = 0LL;
    LODWORD(v105) = 0;
    CTouchProcessor::GetPointerCapture(this, v80, v22, &v115, (int *)&v105);
    if ( v115 )
    {
      v51 = (unsigned int)v105;
      CInputDest::operator=((__int64)v18, (__int64)v115, v81);
    }
    goto LABEL_101;
  }
LABEL_154:
  v43 = 0;
  *v116 = 1;
LABEL_69:
  if ( v120 == -1 )
  {
    v83 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)v119, 0LL, (ULONG_PTR)v83);
  }
  *((_QWORD *)PtiCurrent() + 47) = v119[0];
  v120 = -1LL;
  if ( v118 == -1 )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter2, v44);
  v118 = -1LL;
  if ( v43 )
  {
    if ( (*(_DWORD *)(v17 + 228) & 0x10) == 0 )
    {
      if ( v107 )
      {
        if ( !v22 )
        {
          v58 = CTouchProcessor::FindAndReferenceFrameById((__int64)this, *(_DWORD *)(v17 + 40), 4);
          if ( v58 )
          {
            *((_DWORD *)v58 + 57) |= 0x10u;
            CTouchProcessor::UnreferenceFrameInt(this, (__int64)v58);
          }
        }
      }
    }
  }
  CTouchProcessor::UnreferenceFrame(this, v17);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v45) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v45) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    LOBYTE(v9) = 0;
  }
  if ( (_BYTE)v45 || (_BYTE)v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v45,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x61u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( v120 != -1 )
  {
    *((_QWORD *)PtiCurrent() + 47) = v119[0];
    v120 = -1LL;
  }
  if ( v118 != -1 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)BugCheckParameter2, v45);
    v118 = -1LL;
  }
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v123, v45);
  ExReleaseResourceAndLeaveCriticalRegion(*v125);
  return v43;
}
