/*
 * XREFs of ?ProcessMouseMove@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseMove@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ?CanAccess@CMouseEvent@CMouseProcessor@@QEBA_NAEBVCInputDest@@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DropMove@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 *     ?LogicalCursorPosFromDpiAwarenessContext@CMouseProcessor@@QEAA?AUtagPOINT@@K@Z
 *     ?MouseHitTest@CMouseProcessor@@AEAA?AVCInputDest@@PEAUtagPOINT@@PEBU_SUBPIXELS@@AEBVCMouseEvent@1@W4MouseHitTestOptions@@PEAI@Z
 *     ?PostRawMouse@CMouseRawInput@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@W4RawInputPrerequisite@@@Z
 *     ?ProcessMove@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::ValidateUIPI
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HasHidTable
 *     HMUnlockObject
 *     PhysicalToLogicalDPIPoint
 *     SendMessageTo
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseMove(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMoveEvent *a2,
        __int64 a3)
{
  char v5; // bl
  char v6; // r14
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  char v9; // r12
  __int64 v10; // r8
  ULONG ReservedFlags; // eax
  __int64 *v12; // rdx
  int v13; // r15d
  __int64 *v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rbx
  __int64 v21; // rax
  int v22; // ecx
  char v23; // bl
  char v24; // r15
  __int64 v25; // rax
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // r15
  unsigned int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  signed int v39; // ebx
  __int64 v40; // rax
  int v41; // ecx
  char v42; // bl
  char v43; // r15
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // r8
  HWND v48; // r8
  int v49; // r13d
  char v50; // bl
  char v51; // di
  __int64 v52; // rax
  __int64 v53; // rdx
  __int64 v54; // r8
  char v55; // bl
  char v56; // r15
  __int64 v57; // rax
  int v58; // edx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // rcx
  bool v62; // zf
  int v63; // eax
  __int64 v64; // r8
  __int64 v65; // rdx
  __int64 v66; // r8
  LONG x; // ebx
  char v68; // bl
  char v69; // r15
  __int64 v70; // rax
  int v71; // r15d
  LONG y; // r12d
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v77; // rcx
  ULONG_PTR v78; // rcx
  unsigned int *v79; // rdx
  int v80; // r8d
  bool v82; // dl
  ULONG_PTR v83; // r8
  bool v84; // al
  bool v85; // dl
  __int64 v86; // rdx
  __int64 v87; // r8
  char v88; // bl
  char v89; // r15
  __int64 v90; // rax
  int v91; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v93; // r8
  __int64 v94; // rax
  __int64 v95; // rax
  ULONG_PTR v96; // xmm0_8
  __int64 v97; // rdx
  char v98; // bl
  char v99; // r15
  __int64 v100; // rax
  __int64 v101; // rax
  ULONG_PTR v102; // xmm0_8
  int v103; // eax
  __int64 v104; // rdx
  __int64 v105; // r8
  char v106; // bl
  char v107; // r15
  __int64 v108; // rax
  __int64 v109; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v111; // [rsp+48h] [rbp-B8h]
  int v112; // [rsp+50h] [rbp-B0h]
  int v113; // [rsp+54h] [rbp-ACh]
  struct tagPOINT v114; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v115; // [rsp+68h] [rbp-98h] BYREF
  LONG v116; // [rsp+70h] [rbp-90h]
  LONG v117; // [rsp+74h] [rbp-8Ch]
  int v118; // [rsp+78h] [rbp-88h]
  int v119; // [rsp+7Ch] [rbp-84h]
  __int64 v120; // [rsp+80h] [rbp-80h] BYREF
  __int128 v121; // [rsp+90h] [rbp-70h] BYREF
  __int128 v122; // [rsp+A0h] [rbp-60h]
  __int128 v123; // [rsp+B0h] [rbp-50h]
  __int128 v124; // [rsp+C0h] [rbp-40h]
  __int128 v125; // [rsp+D0h] [rbp-30h]
  __int128 v126; // [rsp+E0h] [rbp-20h]
  __int128 v127; // [rsp+F0h] [rbp-10h]
  __int64 v128; // [rsp+100h] [rbp+0h]

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 70512),
      4u,
      6u,
      0x32u,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
  v8 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)a2 + 1);
  v9 = 0;
  v10 = 1LL;
  ReservedFlags = v8[1].ReservedFlags;
  if ( (ReservedFlags & 0x800) != 0 )
  {
    *((_QWORD *)this + 525) = 0LL;
    goto LABEL_48;
  }
  v12 = (__int64 *)(&v8->ReservedFlags + 1);
  if ( (ReservedFlags & 0x1000) != 0 )
  {
    v13 = 2;
LABEL_21:
    v15 = *v12;
    v16 = *(_QWORD *)(W32GetUserSessionState(v8, v12, 1LL) + 21040);
    *(_QWORD *)(v16 + 4960) = v15;
    v17 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 60LL);
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v16, v18, v19) + 21040) + 4952LL) = v17;
    goto LABEL_24;
  }
  v13 = 0;
  if ( *((_DWORD *)this + 1045) == *(_DWORD *)v12 && *((_DWORD *)this + 1046) == LODWORD(v8->RegHandle) )
  {
    v14 = (__int64 *)((char *)&v8->RegHandle + 4);
    if ( *((_DWORD *)this + 1047) != HIDWORD(v8->RegHandle) || *((_DWORD *)this + 1048) != LODWORD(v8->AutoLogContext) )
    {
      v13 = 1;
    }
  }
  else
  {
    v13 = 2;
    v14 = (__int64 *)((char *)&v8->RegHandle + 4);
  }
  v8 = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)(v13 - 1);
  if ( v13 != 1 )
  {
    if ( v13 != 2 )
    {
      goto LABEL_24;
    }
    goto LABEL_21;
  }
  v20 = *v14;
  *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v12, 1LL) + 21040) + 4952LL) = v20;
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x10000) == 0 )
  {
    v9 = 1;
  }
LABEL_24:
  CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 0);
  v10 = *((_QWORD *)a2 + 1);
  if ( (*(_DWORD *)(v10 + 128) & 0x4000) != 0 )
  {
    CMouseProcessor::InformUMObservers(
      this,
      a2,
      (const struct tagPOINT *)(v10 + 52),
      (const struct tagPOINT *)(v10 + 68));
  }
  v21 = *((_QWORD *)a2 + 1);
  if ( v13 )
  {
    *((_QWORD *)this + 525) = *(unsigned int *)(v21 + 40);
    v8 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)a2 + 1);
    *(_QWORD *)((char *)this + 4180) = *(_QWORD *)(&v8->ReservedFlags + 1);
    *(_QWORD *)((char *)this + 4188) = *(REGHANDLE *)((char *)&v8->RegHandle + 4);
  }
  else
  {
    v22 = *(_DWORD *)(v21 + 128);
    if ( (v22 & 0x10000) == 0 )
    {
      if ( (v22 & 0x2000) == 0 )
      {
        InputTraceLogging::Mouse::DropMove(*(_QWORD *)(v21 + 96), 11);
      }
      v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v10);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          v27,
          *(void **)(v28 + 70512),
          4u,
          6u,
          0x34u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      return;
    }
    v8 = WPP_GLOBAL_Control;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 70512),
        4u,
        6u,
        0x33u,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
    *((_QWORD *)this + 525) = 0LL;
  }
LABEL_48:
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x800) != 0 )
  {
    goto LABEL_75;
  }
  v29 = *(_QWORD *)(W32GetUserSessionState(v8, a2, v10) + 20056);
  if ( !v29 )
  {
    goto LABEL_75;
  }
  v30 = *(_QWORD *)(v29 + 128);
  v31 = v30 ? *(_QWORD *)(v30 + 16) : *(_QWORD *)(v29 + 112);
  if ( !v31 )
  {
    goto LABEL_75;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, a2, v10) + 20768) + 8LL) & 2) != 0 )
  {
    v32 = (unsigned int)PsGetThreadProcessId(*(PETHREAD *)v31) & 0xFFFFFFFC;
    v8 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v34, v33, v35) + 20768);
    if ( v32 == LODWORD(v8->Callback) )
    {
      goto LABEL_75;
    }
  }
  if ( !(unsigned int)HasHidTable(v31) )
  {
    goto LABEL_75;
  }
  v8 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v31 + 456) + 824LL);
  if ( (HIDWORD(v8[1].Next) & 2) == 0 )
  {
    goto LABEL_75;
  }
  v36 = *(_QWORD *)(W32GetUserSessionState(v8, a2, v10) + 20056);
  if ( v36 )
  {
    v37 = *(_QWORD *)(v36 + 128);
    v38 = v37 ? *(_QWORD *)(v37 + 16) : *(_QWORD *)(v36 + 112);
    if ( v38 )
    {
      v39 = *(_DWORD *)(v38 + 392);
      BugCheckParameter2 = 0LL;
      if ( v39 < 0 )
      {
        v39 = *(_DWORD *)(*(_QWORD *)(v38 + 456) + 268LL);
      }
      v40 = W32GetUserSessionState(v37, a2, v10);
      PhysicalToLogicalDPIPoint((__int64)&BugCheckParameter2, (__int64 *)(*(_QWORD *)(v40 + 21040) + 4960LL), v39, 0LL);
      v41 = HIDWORD(BugCheckParameter2);
      *((_DWORD *)this + 11) = BugCheckParameter2;
      *((_DWORD *)this + 12) = v41;
      *((_DWORD *)this + 13) = v39;
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x10000) != 0 )
  {
    v8 = WPP_GLOBAL_Control;
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v44 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        v43,
        *(void **)(v44 + 70512),
        4u,
        6u,
        0x35u,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
LABEL_75:
    v45 = *(_QWORD *)(W32GetUserSessionState(v8, a2, v10) + 21040);
    v114 = *(struct tagPOINT *)(v45 + 4960);
    v120 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v45, v46, v47) + 21040) + 4952LL);
    CMouseProcessor::MouseHitTest(
      (__int64)this,
      (struct CInputDest *)&v121,
      &v114,
      (__int64)&v120,
      (__int64)a2,
      _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) != 0,
      0LL);
    v48 = 0LL;
    v49 = DWORD1(v121);
    if ( (v121 & 4) != 0 )
    {
      if ( HIDWORD(v126) == 1 || HIDWORD(v126) == 2 )
      {
        if ( (_QWORD)v126 )
        {
          v48 = *(HWND *)v126;
        }
        else
        {
          v48 = 0LL;
        }
      }
    }
    else if ( (v121 & 2) != 0 )
    {
      v48 = (HWND)*((_QWORD *)&v122 + 1);
    }
    InputTraceLogging::Mouse::ProcessMove(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
      (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 52LL),
      v48);
    if ( !(_DWORD)v121 )
    {
      v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v56 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v55 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v57 = W32GetUserSessionState(WPP_GLOBAL_Control, v53, v54);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          *(void **)(v57 + 70512),
          4u,
          6u,
          0x37u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      v58 = 13;
      goto LABEL_102;
    }
    if ( v9 )
    {
      v64 = 18LL;
      if ( HIDWORD(v126) == 2 )
      {
        v64 = *(unsigned int *)(*(_QWORD *)(v126 + 40) + 288LL);
      }
      CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(this, (__int64)&BugCheckParameter2, v64);
      x = v114.x;
      if ( BugCheckParameter2 == v114 )
      {
        v68 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v69 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v68 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v70 = W32GetUserSessionState(WPP_GLOBAL_Control, v65, v66);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v68,
            v69,
            *(void **)(v70 + 70512),
            4u,
            6u,
            0x38u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        v58 = 11;
        goto LABEL_102;
      }
    }
    else
    {
      x = v114.x;
    }
    v71 = 18;
    y = v114.y;
    if ( HIDWORD(v126) == 2 )
    {
      v71 = *(_DWORD *)(*(_QWORD *)(v126 + 40) + 288LL);
    }
    *((_DWORD *)this + 11) = x;
    *((_DWORD *)this + 12) = y;
    *((_DWORD *)this + 13) = v71;
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *((_QWORD *)a2 + 1) != -120LL )
      {
        v91 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 120LL);
        if ( v91 == 4 || v91 == 8 )
        {
          CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v74, v73);
          v94 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
          v95 = *(_QWORD *)(v94 + 456);
          v96 = *(_QWORD *)(v95 + 304);
          LODWORD(v95) = *(_DWORD *)(v95 + 312);
          BugCheckParameter2 = v96;
          LODWORD(v111) = v95;
          if ( !anonymous_namespace_::ValidateUIPI((const struct tagUIPI_INFO *)&BugCheckParameter2, &v121, v93) )
          {
            v98 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v99 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v98 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v100 = W32GetUserSessionState(WPP_GLOBAL_Control, v97, v75);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v98,
                v99,
                *(void **)(v100 + 70512),
                3u,
                6u,
                0x3Au,
                (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
            }
            goto LABEL_170;
          }
        }
      }
      v101 = *((_QWORD *)a2 + 1);
      if ( !*(_DWORD *)(v101 + 184) )
      {
        if ( *(_BYTE *)(v101 + 188) )
        {
          v102 = *(_QWORD *)(v101 + 172);
          v103 = *(_DWORD *)(v101 + 180);
          BugCheckParameter2 = v102;
          LODWORD(v111) = v103;
          if ( !anonymous_namespace_::ValidateUIPI((const struct tagUIPI_INFO *)&BugCheckParameter2, &v121, v75) )
          {
            v106 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
                && WPP_GLOBAL_Control->Level >= 3u;
            v107 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v106 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v108 = W32GetUserSessionState(WPP_GLOBAL_Control, v104, v105);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v106,
                v107,
                *(void **)(v108 + 70512),
                3u,
                6u,
                0x3Bu,
                (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
            }
            goto LABEL_170;
          }
        }
      }
LABEL_197:
      v115 = v114;
      v119 = 0;
      v116 = x;
      v117 = y;
      v118 = v71;
      if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                           (__int64)this,
                           (__int64)&v121,
                           a2,
                           (struct CMouseProcessor::InputDeliveryContext *)&v115,
                           (__int64 *)&v114,
                           0,
                           512,
                           0LL) == 1 )
      {
        CMouseProcessor::DeliverMouseMoveToInputDest(
          this,
          a2,
          (const struct CInputDest *)&v121,
          (const struct CMouseProcessor::InputDeliveryContext *)&v115,
          0LL);
      }
      goto LABEL_103;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v77 = *((_QWORD *)a2 + 1);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v84 = *(_DWORD *)(v77 + 184) != 0;
      goto LABEL_160;
    }
    v78 = v77 + 132;
    v79 = (unsigned int *)(v78 + 12);
    if ( (*(_BYTE *)(v78 + 16) & 3) == 3 && (*(_DWORD *)(v78 + 16) & 0xFFFFFFF8) == 0 )
    {
      v80 = *v79;
      if ( *v79 == 4 || (unsigned int)(v80 - 5) <= 1 )
      {
        v82 = *(_DWORD *)v78 == -1 && !*(_DWORD *)(v78 + 4) && !*(_DWORD *)(v78 + 8);
        if ( (*(_DWORD *)(v78 + 16) & 4) == 0 && v82 )
        {
          v79 = (unsigned int *)(v78 + 12);
          goto LABEL_144;
        }
        v79 = (unsigned int *)(v78 + 12);
      }
      else
      {
        v79 = (unsigned int *)(v78 + 12);
        if ( (unsigned int)(v80 - 1) <= 2 && *(_DWORD *)v78 != -1 )
        {
LABEL_144:
          v83 = *v79;
          switch ( (_DWORD)v83 )
          {
            case 4:
              v84 = 0;
              LODWORD(v111) = 0;
              BugCheckParameter2 = 0xFFFFFFFFLL;
              BYTE4(v111) = 0;
              v112 = 4;
              break;
            case 5:
              v84 = 0;
              LODWORD(v111) = 0;
              BugCheckParameter2 = 0xFFFFFFFFLL;
              BYTE4(v111) = 0;
              v112 = 5;
              break;
            case 6:
              v84 = 0;
              LODWORD(v111) = 0;
              BugCheckParameter2 = 0xFFFFFFFFLL;
              BYTE4(v111) = 0;
              v112 = 6;
              break;
            default:
              v85 = (*(_DWORD *)(v78 + 16) & 4) != 0;
              BugCheckParameter2 = *(_QWORD *)v78;
              LODWORD(v111) = *(_DWORD *)(v78 + 8);
              BYTE4(v111) = v85;
              v112 = v83;
              if ( (_DWORD)BugCheckParameter2 == -1
                || (v84 = v85, (_DWORD)v83 != 1) && (_DWORD)v83 != 2 && (_DWORD)v83 != 3 )
              {
                KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)&BugCheckParameter2, v83, v85);
              }
              break;
          }
LABEL_160:
          if ( !v84 && !CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)&v121) )
          {
            v88 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v89 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v88 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v90 = W32GetUserSessionState(WPP_GLOBAL_Control, v86, v87);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v88,
                v89,
                *(void **)(v90 + 70512),
                3u,
                6u,
                0x39u,
                (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
            }
LABEL_170:
            v58 = 10;
LABEL_102:
            InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v58);
LABEL_103:
            if ( HIDWORD(v126) )
            {
              v61 = v126;
              *(_QWORD *)&v126 = 0LL;
              if ( v61 )
              {
                HMUnlockObject(v61, v59, v60);
              }
            }
            v128 = 0LL;
            v127 = 0LL;
            v126 = 0LL;
            v125 = 0LL;
            v124 = 0LL;
            v123 = 0LL;
            v122 = 0LL;
            v121 = 0LL;
            if ( (v49 & 0xFFFFFFFB) != 0
              && (*((_DWORD *)a2 + 4) == 3 || !_InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1)) )
            {
              v62 = *((_DWORD *)a2 + 4) == 3;
              v113 = 0;
              if ( v62 )
              {
                v63 = *((_DWORD *)this + 1043);
              }
              else
              {
                v63 = *((_DWORD *)this + 1042);
              }
              v112 = v63;
              v109 = *((_QWORD *)a2 + 1);
              v111 = 4LL;
              BugCheckParameter2 = *(_QWORD *)(v109 + 8);
              SendMessageTo(19LL, &BugCheckParameter2, 24LL);
            }
            return;
          }
          goto LABEL_197;
        }
      }
    }
    KeBugCheckEx(0x164u, 0x12uLL, v78, *v79, *(unsigned int *)(v78 + 16));
  }
  v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v52 = W32GetUserSessionState(WPP_GLOBAL_Control, a2, v10);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v50,
      v51,
      *(void **)(v52 + 70512),
      3u,
      6u,
      0x36u,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
  InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 12);
}
