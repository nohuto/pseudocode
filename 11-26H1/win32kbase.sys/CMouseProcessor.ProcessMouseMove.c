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
  ULONG ReservedFlags; // eax
  __int64 *v11; // rdx
  int v12; // r15d
  __int64 *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rax
  int v21; // ecx
  char v22; // bl
  char v23; // r15
  __int64 v24; // rax
  char v25; // bl
  char v26; // di
  __int64 v27; // rax
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // r15
  unsigned int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  signed int v37; // ebx
  __int64 v38; // rax
  int v39; // ecx
  char v40; // bl
  char v41; // r15
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  HWND v45; // r8
  int v46; // r13d
  char v47; // bl
  char v48; // di
  __int64 v49; // rax
  __int64 v50; // rdx
  char v51; // bl
  char v52; // r15
  __int64 v53; // rax
  int v54; // edx
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // rcx
  bool v58; // zf
  int v59; // eax
  __int64 v60; // r8
  __int64 v61; // rdx
  LONG x; // ebx
  char v63; // bl
  char v64; // r15
  __int64 v65; // rax
  int v66; // r15d
  LONG y; // r12d
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v72; // rcx
  ULONG_PTR v73; // rcx
  unsigned int *v74; // rdx
  int v75; // r8d
  bool v77; // dl
  ULONG_PTR v78; // r8
  BOOL v79; // eax
  bool v80; // dl
  __int64 v81; // rdx
  char v82; // bl
  char v83; // r15
  __int64 v84; // rax
  int v85; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v87; // r8
  __int64 v88; // rax
  __int64 v89; // rax
  ULONG_PTR v90; // xmm0_8
  __int64 v91; // rdx
  char v92; // bl
  char v93; // r15
  __int64 v94; // rax
  __int64 v95; // rax
  ULONG_PTR v96; // xmm0_8
  int v97; // eax
  __int64 v98; // rdx
  char v99; // bl
  char v100; // r15
  __int64 v101; // rax
  __int64 v102; // rax
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v104; // [rsp+48h] [rbp-B8h]
  int v105; // [rsp+50h] [rbp-B0h]
  int v106; // [rsp+54h] [rbp-ACh]
  struct tagPOINT v107; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v108; // [rsp+68h] [rbp-98h] BYREF
  LONG v109; // [rsp+70h] [rbp-90h]
  LONG v110; // [rsp+74h] [rbp-8Ch]
  int v111; // [rsp+78h] [rbp-88h]
  int v112; // [rsp+7Ch] [rbp-84h]
  __int64 v113; // [rsp+80h] [rbp-80h] BYREF
  __int128 v114; // [rsp+90h] [rbp-70h] BYREF
  __int128 v115; // [rsp+A0h] [rbp-60h]
  __int128 v116; // [rsp+B0h] [rbp-50h]
  __int128 v117; // [rsp+C0h] [rbp-40h]
  __int128 v118; // [rsp+D0h] [rbp-30h]
  __int128 v119; // [rsp+E0h] [rbp-20h]
  __int128 v120; // [rsp+F0h] [rbp-10h]
  __int64 v121; // [rsp+100h] [rbp+0h]

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v6 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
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
  ReservedFlags = v8[1].ReservedFlags;
  if ( (ReservedFlags & 0x800) != 0 )
  {
    *((_QWORD *)this + 525) = 0LL;
    goto LABEL_48;
  }
  v11 = (__int64 *)(&v8->ReservedFlags + 1);
  if ( (ReservedFlags & 0x1000) != 0 )
  {
    v12 = 2;
LABEL_21:
    v14 = *v11;
    v15 = *(_QWORD *)(W32GetUserSessionState(v8, v11) + 21040);
    *(_QWORD *)(v15 + 4960) = v14;
    v16 = *(_QWORD *)(*((_QWORD *)a2 + 1) + 60LL);
    *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v17) + 21040) + 4952LL) = v16;
    goto LABEL_24;
  }
  v12 = 0;
  if ( *((_DWORD *)this + 1045) == *(_DWORD *)v11 && *((_DWORD *)this + 1046) == LODWORD(v8->RegHandle) )
  {
    v13 = (__int64 *)((char *)&v8->RegHandle + 4);
    if ( *((_DWORD *)this + 1047) != HIDWORD(v8->RegHandle) || *((_DWORD *)this + 1048) != LODWORD(v8->AutoLogContext) )
    {
      v12 = 1;
    }
  }
  else
  {
    v12 = 2;
    v13 = (__int64 *)((char *)&v8->RegHandle + 4);
  }
  v8 = (WPP_TRACE_CONTROL_BLOCK *)(unsigned int)(v12 - 1);
  if ( v12 != 1 )
  {
    if ( v12 != 2 )
    {
      goto LABEL_24;
    }
    goto LABEL_21;
  }
  v18 = *v13;
  *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, v11) + 21040) + 4952LL) = v18;
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x10000) == 0 )
  {
    v9 = 1;
  }
LABEL_24:
  CMouseProcessor::CMouseRawInput::PostRawMouse((__int64)this + 4208, 0LL, 0);
  v19 = *((_QWORD *)a2 + 1);
  if ( (*(_DWORD *)(v19 + 128) & 0x4000) != 0 )
  {
    CMouseProcessor::InformUMObservers(
      this,
      a2,
      (const struct tagPOINT *)(v19 + 52),
      (const struct tagPOINT *)(v19 + 68));
  }
  v20 = *((_QWORD *)a2 + 1);
  if ( v12 )
  {
    *((_QWORD *)this + 525) = *(unsigned int *)(v20 + 40);
    v8 = (WPP_TRACE_CONTROL_BLOCK *)*((_QWORD *)a2 + 1);
    *(_QWORD *)((char *)this + 4180) = *(_QWORD *)(&v8->ReservedFlags + 1);
    *(_QWORD *)((char *)this + 4188) = *(REGHANDLE *)((char *)&v8->RegHandle + 4);
  }
  else
  {
    v21 = *(_DWORD *)(v20 + 128);
    if ( (v21 & 0x10000) == 0 )
    {
      if ( (v21 & 0x2000) == 0 )
      {
        InputTraceLogging::Mouse::DropMove(*(_QWORD *)(v20 + 96), 11);
      }
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v27 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          *(void **)(v27 + 70512),
          4u,
          6u,
          0x34u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      return;
    }
    v8 = WPP_GLOBAL_Control;
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70512),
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
  v28 = *(_QWORD *)(W32GetUserSessionState(v8, a2) + 20056);
  if ( !v28 )
  {
    goto LABEL_75;
  }
  v29 = *(_QWORD *)(v28 + 128);
  v30 = v29 ? *(_QWORD *)(v29 + 16) : *(_QWORD *)(v28 + 112);
  if ( !v30 )
  {
    goto LABEL_75;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v8, a2) + 20768) + 8LL) & 2) != 0 )
  {
    v31 = (unsigned int)PsGetThreadProcessId(*(PETHREAD *)v30) & 0xFFFFFFFC;
    v8 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v33, v32) + 20768);
    if ( v31 == LODWORD(v8->Callback) )
    {
      goto LABEL_75;
    }
  }
  if ( !(unsigned int)HasHidTable(v30) )
  {
    goto LABEL_75;
  }
  v8 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v30 + 456) + 824LL);
  if ( (HIDWORD(v8[1].Next) & 2) == 0 )
  {
    goto LABEL_75;
  }
  v34 = *(_QWORD *)(W32GetUserSessionState(v8, a2) + 20056);
  if ( v34 )
  {
    v35 = *(_QWORD *)(v34 + 128);
    v36 = v35 ? *(_QWORD *)(v35 + 16) : *(_QWORD *)(v34 + 112);
    if ( v36 )
    {
      v37 = *(_DWORD *)(v36 + 392);
      BugCheckParameter2 = 0LL;
      if ( v37 < 0 )
      {
        v37 = *(_DWORD *)(*(_QWORD *)(v36 + 456) + 268LL);
      }
      v38 = W32GetUserSessionState(v35, a2);
      PhysicalToLogicalDPIPoint(
        (__int64)&BugCheckParameter2,
        (struct tagPOINT *)(*(_QWORD *)(v38 + 21040) + 4960LL),
        v37,
        0LL);
      v39 = HIDWORD(BugCheckParameter2);
      *((_DWORD *)this + 11) = BugCheckParameter2;
      *((_DWORD *)this + 12) = v39;
      *((_DWORD *)this + 13) = v37;
    }
  }
  if ( (*(_DWORD *)(*((_QWORD *)a2 + 1) + 128LL) & 0x10000) != 0 )
  {
    v8 = WPP_GLOBAL_Control;
    v40 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v41 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v40 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v42 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v40,
        v41,
        *(void **)(v42 + 70512),
        4u,
        6u,
        0x35u,
        (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
    }
LABEL_75:
    v43 = *(_QWORD *)(W32GetUserSessionState(v8, a2) + 21040);
    v107 = *(struct tagPOINT *)(v43 + 4960);
    v113 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v43, v44) + 21040) + 4952LL);
    CMouseProcessor::MouseHitTest(
      (__int64)this,
      (struct CInputDest *)&v114,
      &v107,
      (__int64)&v113,
      (__int64)a2,
      _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) != 0,
      0LL);
    v45 = 0LL;
    v46 = DWORD1(v114);
    if ( (v114 & 4) != 0 )
    {
      if ( HIDWORD(v119) == 1 || HIDWORD(v119) == 2 )
      {
        if ( (_QWORD)v119 )
        {
          v45 = *(HWND *)v119;
        }
        else
        {
          v45 = 0LL;
        }
      }
    }
    else if ( (v114 & 2) != 0 )
    {
      v45 = (HWND)*((_QWORD *)&v115 + 1);
    }
    InputTraceLogging::Mouse::ProcessMove(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL),
      (const struct tagPOINT *)(*((_QWORD *)a2 + 1) + 52LL),
      v45);
    if ( !(_DWORD)v114 )
    {
      v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v52 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v51 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v53 = W32GetUserSessionState(WPP_GLOBAL_Control, v50);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v51,
          v52,
          *(void **)(v53 + 70512),
          4u,
          6u,
          0x37u,
          (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
      }
      v54 = 13;
      goto LABEL_102;
    }
    if ( v9 )
    {
      v60 = 18LL;
      if ( HIDWORD(v119) == 2 )
      {
        v60 = *(unsigned int *)(*(_QWORD *)(v119 + 40) + 288LL);
      }
      CMouseProcessor::LogicalCursorPosFromDpiAwarenessContext(this, (__int64)&BugCheckParameter2, v60);
      x = v107.x;
      if ( BugCheckParameter2 == v107 )
      {
        v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        v64 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v63 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v65 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v63,
            v64,
            *(void **)(v65 + 70512),
            4u,
            6u,
            0x38u,
            (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
        }
        v54 = 11;
        goto LABEL_102;
      }
    }
    else
    {
      x = v107.x;
    }
    v66 = 18;
    y = v107.y;
    if ( HIDWORD(v119) == 2 )
    {
      v66 = *(_DWORD *)(*(_QWORD *)(v119 + 40) + 288LL);
    }
    *((_DWORD *)this + 11) = x;
    *((_DWORD *)this + 12) = y;
    *((_DWORD *)this + 13) = v66;
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *((_QWORD *)a2 + 1) != -120LL )
      {
        v85 = *(_DWORD *)(*((_QWORD *)a2 + 1) + 120LL);
        if ( v85 == 4 || v85 == 8 )
        {
          CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v69, v68);
          v88 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
          v89 = *(_QWORD *)(v88 + 456);
          v90 = *(_QWORD *)(v89 + 304);
          LODWORD(v89) = *(_DWORD *)(v89 + 312);
          BugCheckParameter2 = v90;
          LODWORD(v104) = v89;
          if ( !anonymous_namespace_::ValidateUIPI((const struct tagUIPI_INFO *)&BugCheckParameter2, &v114, v87) )
          {
            v92 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v93 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v92 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v94 = W32GetUserSessionState(WPP_GLOBAL_Control, v91);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v92,
                v93,
                *(void **)(v94 + 70512),
                3u,
                6u,
                0x3Au,
                (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
            }
            goto LABEL_170;
          }
        }
      }
      v95 = *((_QWORD *)a2 + 1);
      if ( !*(_DWORD *)(v95 + 184) )
      {
        if ( *(_BYTE *)(v95 + 188) )
        {
          v96 = *(_QWORD *)(v95 + 172);
          v97 = *(_DWORD *)(v95 + 180);
          BugCheckParameter2 = v96;
          LODWORD(v104) = v97;
          if ( !anonymous_namespace_::ValidateUIPI((const struct tagUIPI_INFO *)&BugCheckParameter2, &v114, v70) )
          {
            v99 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v100 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v99 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v101 = W32GetUserSessionState(WPP_GLOBAL_Control, v98);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v99,
                v100,
                *(void **)(v101 + 70512),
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
      v108 = v107;
      v112 = 0;
      v109 = x;
      v110 = y;
      v111 = v66;
      if ( (unsigned int)CMouseProcessor::ForwardInputToISM(
                           (__int64)this,
                           (__int64)&v114,
                           a2,
                           (struct CMouseProcessor::InputDeliveryContext *)&v108,
                           (__int64 *)&v107,
                           0,
                           512,
                           0LL) == 1 )
      {
        CMouseProcessor::DeliverMouseMoveToInputDest(
          this,
          a2,
          (const struct CInputDest *)&v114,
          (const struct CMouseProcessor::InputDeliveryContext *)&v108,
          0LL);
      }
      goto LABEL_103;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v72 = *((_QWORD *)a2 + 1);
    if ( !IsEnabledDeviceUsageNoInline )
    {
      v79 = *(_DWORD *)(v72 + 184) != 0;
      goto LABEL_160;
    }
    v73 = v72 + 132;
    v74 = (unsigned int *)(v73 + 12);
    if ( (*(_BYTE *)(v73 + 16) & 3) == 3 && (*(_DWORD *)(v73 + 16) & 0xFFFFFFF8) == 0 )
    {
      v75 = *v74;
      if ( *v74 == 4 || (unsigned int)(v75 - 5) <= 1 )
      {
        v77 = *(_DWORD *)v73 == -1 && !*(_DWORD *)(v73 + 4) && !*(_DWORD *)(v73 + 8);
        if ( (*(_DWORD *)(v73 + 16) & 4) == 0 && v77 )
        {
          v74 = (unsigned int *)(v73 + 12);
          goto LABEL_144;
        }
        v74 = (unsigned int *)(v73 + 12);
      }
      else
      {
        v74 = (unsigned int *)(v73 + 12);
        if ( (unsigned int)(v75 - 1) <= 2 && *(_DWORD *)v73 != -1 )
        {
LABEL_144:
          v78 = *v74;
          switch ( (_DWORD)v78 )
          {
            case 4:
              LOBYTE(v79) = 0;
              LODWORD(v104) = 0;
              BugCheckParameter2 = 0xFFFFFFFFLL;
              BYTE4(v104) = 0;
              v105 = 4;
              break;
            case 5:
              LOBYTE(v79) = 0;
              LODWORD(v104) = 0;
              BugCheckParameter2 = 0xFFFFFFFFLL;
              BYTE4(v104) = 0;
              v105 = 5;
              break;
            case 6:
              LOBYTE(v79) = 0;
              LODWORD(v104) = 0;
              BugCheckParameter2 = 0xFFFFFFFFLL;
              BYTE4(v104) = 0;
              v105 = 6;
              break;
            default:
              v80 = (*(_DWORD *)(v73 + 16) & 4) != 0;
              BugCheckParameter2 = *(_QWORD *)v73;
              LODWORD(v104) = *(_DWORD *)(v73 + 8);
              BYTE4(v104) = v80;
              v105 = v78;
              if ( (_DWORD)BugCheckParameter2 == -1
                || (LOBYTE(v79) = v80, (_DWORD)v78 != 1) && (_DWORD)v78 != 2 && (_DWORD)v78 != 3 )
              {
                KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)&BugCheckParameter2, v78, v80);
              }
              break;
          }
LABEL_160:
          if ( !v79 && !CMouseProcessor::CMouseEvent::CanAccess(a2, (const struct CInputDest *)&v114) )
          {
            v82 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v83 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v82 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v84 = W32GetUserSessionState(WPP_GLOBAL_Control, v81);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v82,
                v83,
                *(void **)(v84 + 70512),
                3u,
                6u,
                0x39u,
                (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
            }
LABEL_170:
            v54 = 10;
LABEL_102:
            InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), v54);
LABEL_103:
            if ( HIDWORD(v119) )
            {
              v57 = v119;
              *(_QWORD *)&v119 = 0LL;
              if ( v57 )
              {
                HMUnlockObject(v57, v55, v56);
              }
            }
            v121 = 0LL;
            v120 = 0LL;
            v119 = 0LL;
            v118 = 0LL;
            v117 = 0LL;
            v116 = 0LL;
            v115 = 0LL;
            v114 = 0LL;
            if ( (v46 & 0xFFFFFFFB) != 0
              && (*((_DWORD *)a2 + 4) == 3 || !_InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1)) )
            {
              v58 = *((_DWORD *)a2 + 4) == 3;
              v106 = 0;
              if ( v58 )
              {
                v59 = *((_DWORD *)this + 1043);
              }
              else
              {
                v59 = *((_DWORD *)this + 1042);
              }
              v105 = v59;
              v102 = *((_QWORD *)a2 + 1);
              v104 = 4LL;
              BugCheckParameter2 = *(_QWORD *)(v102 + 8);
              SendMessageTo(19LL, &BugCheckParameter2, 24LL);
            }
            return;
          }
          goto LABEL_197;
        }
      }
    }
    KeBugCheckEx(0x164u, 0x12uLL, v73, *v74, *(unsigned int *)(v73 + 16));
  }
  v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v49 = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v47,
      v48,
      *(void **)(v49 + 70512),
      3u,
      6u,
      0x36u,
      (GUID *)&WPP_5e2dc4fa7e2a36245a5704cf822fe326_Traceguids);
  }
  InputTraceLogging::Mouse::DropMove(*(_QWORD *)(*((_QWORD *)a2 + 1) + 96LL), 12);
}
