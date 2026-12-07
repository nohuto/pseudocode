/*
 * XREFs of ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?DoContactVisualizationAndGenerateMessages@CTouchProcessor@@AEAAHPEBURIMCOMPLETEFRAME@@PEBUCPointerInputFrame@@PEAXHHH@Z
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 *     ?ProcessTouchpadInput@CTouchProcessor@@QEAAXPEAUCPointerInputFrame@@HH@Z
 *     ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?CountMTNodesReadyForRouting@CTouchProcessor@@AEAAIPEBUCPointerInputFrame@@@Z
 *     ?CreateForHardwareDerivedInput@SourceSecurityIdentity@UIPrivilegeIsolation@@SA?AV12@XZ
 *     ?Deserialize@SourceSecurityIdentityStorage@UIPrivilegeIsolation@@QEBA?AVSourceSecurityIdentity@2@XZ
 *     ?FindNodeForPointerPromotion@CTouchProcessor@@AEAAPEBUCPointerInfoNode@@PEBUCPointerInputFrame@@@Z
 *     ?ForwardInputToManipulationThread@CTouchProcessor@@QEAAXPEBUCPointerInputFrame@@W4MIT_INPUT_INTEROP_CALLBACK@@@Z
 *     ?GenerateDepartureMessage@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateEnterMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GenerateFrameMessages@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@@Z
 *     ?GenerateFrameMessages@Pointer@TelemetryDebug@InputTraceLogging@@SAXAEBUTELEMETRY_POINTER_FRAME_TIMES@@_N@Z
 *     ?GeneratePointerInputMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@KHHKKH@Z
 *     ?GenerateRoutedToMessages@CTouchProcessor@@IEAAXPEBUCPointerInputFrame@@K_KKHH@Z
 *     ?GetPrevMsgId@CTouchProcessor@@AEAA_K_K@Z
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?NodeMatchesMTGeneration@CTouchProcessor@@AEAAHPEBUCPointerInfoNode@@H@Z
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EditionProcessPointerInputAsMouse
 *     EtwTraceBeginPointerFrameMessageGeneration
 *     EtwTraceDwmManipulationFrameRouted
 *     EtwTraceDwmManipulationFrameStart
 *     EtwTraceEndPointerFrameMessageGeneration
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     isChildPartition
 *     IsInputThread
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     isRootPartition
 *     IsTouchIVEnabled
 *     IsTouchpadDevice
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_LLL
 */

__int64 __fastcall CTouchProcessor::GenerateMessagesCore(
        PERESOURCE *this,
        unsigned int a2,
        int a3,
        int a4,
        const struct CPointerInputFrame *a5)
{
  int v6; // r15d
  int v7; // r12d
  unsigned int v8; // ebx
  char v9; // dl
  char v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  struct tagTHREADINFO *v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r8
  struct tagTHREADINFO *v18; // rax
  const struct CPointerInfoNode *v19; // rdi
  unsigned int v20; // r14d
  int MessagesForNode; // eax
  BOOL v22; // r14d
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  struct tagTHREADINFO *v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // r15d
  int v45; // r12d
  unsigned int v46; // r13d
  int v47; // edi
  unsigned __int64 v48; // rbx
  int v49; // r14d
  CTouchProcessor *v50; // rcx
  CTouchProcessor *v51; // rcx
  struct CPointerMsgData *PrevMsgId; // rax
  int v53; // ecx
  int v54; // eax
  int v55; // r10d
  int v56; // r11d
  int v57; // r14d
  __int64 *v58; // rbx
  unsigned int v59; // edi
  CTouchProcessor *v60; // rcx
  __int64 *v61; // rbx
  unsigned int v62; // edi
  CTouchProcessor *v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  struct DEVICEINFO *v70; // rax
  struct CPTPProcessor *Processor; // rax
  unsigned int v72; // r14d
  char v73; // di
  __int64 UserSessionState; // rax
  int v75; // r12d
  char v76; // r15
  char v77; // di
  __int64 v78; // rax
  unsigned int v79; // r13d
  __int64 v80; // rax
  unsigned __int64 v81; // rbx
  unsigned int v82; // edi
  CTouchProcessor *v83; // rcx
  __int64 v84; // rax
  unsigned int v85; // edi
  __int64 *i; // rbx
  CTouchProcessor *v87; // rcx
  LARGE_INTEGER v88; // rbx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // r8
  __int64 v92; // r8
  __int64 v93; // rdx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // r8
  __int64 v97; // rdx
  const struct CPointerInfoNode *NodeForPointerPromotion; // rax
  CTouchProcessor *v99; // rcx
  const struct CPointerInfoNode *v100; // rdi
  __int64 v101; // r14
  unsigned __int16 v102; // bx
  struct tagTHREADINFO *v103; // rax
  unsigned __int16 v104; // di
  __int64 v105; // rcx
  int (*v106)(void); // rax
  PERESOURCE **v107; // rcx
  ULONG_PTR v108; // rax
  unsigned __int16 v109; // di
  __int64 v110; // rcx
  void (__fastcall *v111)(__int64, _QWORD, _QWORD, __int128 *); // rax
  char v112; // dl
  char v113; // r8
  __int64 v115; // [rsp+20h] [rbp-E0h]
  __int64 v116; // [rsp+28h] [rbp-D8h]
  __int64 v117; // [rsp+38h] [rbp-C8h]
  int v118; // [rsp+64h] [rbp-9Ch]
  int v119; // [rsp+68h] [rbp-98h]
  int v120; // [rsp+6Ch] [rbp-94h]
  unsigned int v124; // [rsp+7Ch] [rbp-84h]
  unsigned int v125; // [rsp+80h] [rbp-80h]
  unsigned int v126[2]; // [rsp+88h] [rbp-78h]
  struct CEResourceLock *v128; // [rsp+98h] [rbp-68h]
  __int64 v129; // [rsp+A0h] [rbp-60h] BYREF
  const struct CPointerInputFrame *v130; // [rsp+A8h] [rbp-58h]
  void (__fastcall *v131)(struct CPointerInputFrame *); // [rsp+B0h] [rbp-50h]
  void **v132; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v133[3]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v134[24]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v135[48]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v136; // [rsp+138h] [rbp+38h] BYREF
  int v137; // [rsp+148h] [rbp+48h]

  v6 = a4;
  v7 = a2;
  *(_QWORD *)v126 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v8 = 0;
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
      0x48u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v128 = (struct CEResourceLock *)(this + 4);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2402);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(this, *((_DWORD *)a5 + 10)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2403);
  }
  if ( IsInputThread(v12, v11, v13) && *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 20000) )
  {
    if ( !v6 )
    {
      if ( (unsigned int)CTouchProcessor::CountMTNodesReadyForRouting(v15, a5) )
      {
        EtwTraceDwmManipulationFrameStart(*((unsigned int *)a5 + 10), *((_DWORD *)a5 + 12), v17);
        v18 = PtiCurrent();
        v129 = *((_QWORD *)v18 + 47);
        *((_QWORD *)v18 + 47) = &v129;
        v130 = a5;
        v131 = CTouchProcessor::DereferencePointerInputFrameAndMessageData;
        CTouchProcessor::ForwardInputToManipulationThread((__int64)this, (__int64)a5, 0);
        v15 = PtiCurrent();
        *((_QWORD *)v15 + 47) = v129;
      }
      goto LABEL_27;
    }
  }
  else if ( !v6 )
  {
    goto LABEL_27;
  }
  v19 = (const struct CPointerInfoNode *)*((_QWORD *)a5 + 30);
  v20 = 0;
  if ( *((_DWORD *)a5 + 12) )
  {
    do
    {
      MessagesForNode = CTouchProcessor::ShouldGenerateMessagesForNode(v15, a5, v19, v6);
      v15 = (struct tagTHREADINFO *)(v8 + 1);
      if ( !MessagesForNode )
      {
        v15 = (struct tagTHREADINFO *)v8;
      }
      v19 = (const struct CPointerInfoNode *)((char *)v19 + 480);
      ++v20;
      v8 = (unsigned int)v15;
    }
    while ( v20 < *((_DWORD *)a5 + 12) );
    v7 = a2;
  }
  EtwTraceDwmManipulationFrameRouted(*((unsigned int *)a5 + 10), v8, v16);
LABEL_27:
  v22 = (*((_DWORD *)a5 + 57) & 1) == 0;
  if ( (*((_DWORD *)a5 + 57) & 1) != 0 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)((char *)a5 + (isChildPartition(v25, v24, v26) ? 0x48 : 0) + 120) = PerformanceCounter;
    InputTraceLogging::TelemetryDebug::Pointer::GenerateFrameMessages(
      (const struct CPointerInputFrame *)((char *)a5 + 72),
      *((_DWORD *)a5 + 57) & 1,
      v27);
  }
  else
  {
    if ( (*((_DWORD *)a5 + 57) & 8) != 0 )
    {
      v28 = PtiCurrent();
      v129 = *((_QWORD *)v28 + 47);
      *((_QWORD *)v28 + 47) = &v129;
      v131 = CTouchProcessor::DereferencePointerInputFrameAndMessageData;
      v130 = a5;
      CTouchProcessor::ProcessPrimaryDown(this, a5, v6 != 0);
      v15 = PtiCurrent();
      *((_QWORD *)v15 + 47) = v129;
    }
    if ( (*((_DWORD *)a5 + 57) & 2) != 0 && !v6 )
    {
      goto LABEL_139;
    }
  }
  if ( v22 )
  {
    InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v132, "GenerateFrameMessages", 0LL);
    EtwTraceBeginPointerFrameMessageGeneration(*((unsigned int *)a5 + 10), *((_DWORD *)a5 + 12), v29);
    if ( isRootPartition(v31, v30, v32)
      && (IsTouchIVEnabled(v34, v33, v35) || IsPenIVEnabled(v37, v36, v38) || IsPTPIVEnabled(v40, v39, v41)) )
    {
      CTouchProcessor::CheckandDeliverContainerInput(this, a5, v7, v6);
    }
    v42 = *((unsigned int *)a5 + 12);
    v43 = 0LL;
    v124 = 0;
    v44 = 0;
    v120 = 0;
    v45 = 0;
    v118 = 0;
    v46 = 0;
    v47 = 0;
    v48 = *((_QWORD *)a5 + 30);
    v49 = 0;
    if ( (_DWORD)v42 )
    {
      while ( 1 )
      {
        v50 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v42);
        if ( v48 >= (unsigned __int64)v50 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2556);
        }
        if ( !(unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                              v50,
                              a5,
                              (const struct CPointerInfoNode *)v48,
                              a4) )
        {
          goto LABEL_56;
        }
        PrevMsgId = CTouchProcessor::GetPrevMsgId(v51, *(_QWORD *)(v48 + 16));
        CTouchProcessor::ProcessAndUnreferencePreviousInput(
          this,
          (const struct CPointerInfoNode *)v48,
          (__int64)PrevMsgId,
          v126[0],
          a2,
          a3);
        v53 = *(_DWORD *)v48;
        if ( (*(_DWORD *)v48 & 0x1000) != 0 )
        {
          goto LABEL_56;
        }
        if ( (v53 & 8) != 0 )
        {
          if ( __CFSHR__(v53, 7) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2578);
          }
          ++v44;
        }
        else if ( __CFSHR__(v53, 7) )
        {
          ++v47;
        }
        v54 = *(_DWORD *)(v48 + 180);
        if ( (v54 & 1) != 0 )
        {
          ++v45;
        }
        if ( (v54 & 2) == 0 )
        {
          ++v124;
        }
        if ( (v54 & 0x10000) != 0 )
        {
          break;
        }
        if ( (v54 & 0x40000) == 0 )
        {
          if ( (v54 & 0x20000) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2603);
          }
          v55 = v118;
          v56 = ++v120;
          goto LABEL_58;
        }
        v55 = ++v118;
LABEL_57:
        v56 = v120;
LABEL_58:
        v42 = *((unsigned int *)a5 + 12);
        v48 += 480LL;
        if ( ++v49 >= (unsigned int)v42 )
        {
          v43 = v124;
          v57 = v47;
          v125 = v46;
          v120 = v56;
          v118 = v55;
          v119 = v47;
          if ( v44 )
          {
            goto LABEL_68;
          }
          v125 = v46;
          v120 = v56;
          v118 = v55;
          v119 = v47;
          if ( v47 || (v125 = v46, v120 = v56, v118 = v55, v119 = 0, v45) )
          {
LABEL_68:
            v58 = (__int64 *)*((_QWORD *)a5 + 30);
            v59 = 0;
            if ( (_DWORD)v42 )
            {
              do
              {
                v60 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v42);
                if ( v58 >= (__int64 *)v60 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2624);
                }
                if ( (*(_DWORD *)v58 & 0x1000) == 0
                  && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                                     v60,
                                     a5,
                                     (const struct CPointerInfoNode *)v58,
                                     a4) )
                {
                  CTouchProcessor::GenerateEnterMessages((CTouchProcessor *)this, a5, v59, v58[2], v126[0], a2, a3);
                }
                v42 = *((unsigned int *)a5 + 12);
                v58 += 60;
                ++v59;
              }
              while ( v59 < (unsigned int)v42 );
              v57 = v119;
              v46 = v125;
            }
            if ( v57 )
            {
              v61 = (__int64 *)*((_QWORD *)a5 + 30);
              v62 = 0;
              if ( (_DWORD)v42 )
              {
                do
                {
                  v63 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v42);
                  if ( v61 >= (__int64 *)v63 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2653);
                  }
                  if ( (*(_DWORD *)v61 & 0x1000) == 0
                    && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                                       v63,
                                       a5,
                                       (const struct CPointerInfoNode *)v61,
                                       a4) )
                  {
                    CTouchProcessor::GenerateRoutedToMessages(this, a5, v62, v61[2], v126[0], a2, a3);
                  }
                  v42 = *((unsigned int *)a5 + 12);
                  v61 += 60;
                  ++v62;
                }
                while ( v62 < (unsigned int)v42 );
                v46 = v125;
              }
            }
          }
          goto LABEL_85;
        }
      }
      ++v46;
LABEL_56:
      v55 = v118;
      goto LABEL_57;
    }
LABEL_85:
    if ( IsTouchpadDevice(*((_QWORD *)a5 + 8), v43) )
    {
      if ( isRootPartition(v65, v64, v66) )
      {
        if ( IsPTPIVEnabled(v68, v67, v69) )
        {
          if ( v46 )
          {
            LOBYTE(v67) = 19;
            v70 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*((_QWORD *)a5 + 8), v67);
            Processor = CPTPProcessorFactory::GetProcessor(v70);
            if ( Processor )
            {
              *((_DWORD *)Processor + 97) &= ~2u;
              *((_DWORD *)Processor + 96) = 0;
            }
          }
        }
      }
      v72 = 0;
      if ( (*((_DWORD *)a5 + 57) & 8) != 0 && v46 > 1 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
          && WPP_GLOBAL_Control->Level >= 5u )
        {
          LOBYTE(v72) = 1;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v73 = 0;
        }
        if ( (_BYTE)v72 || v73 )
        {
          UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v67, v69);
          v75 = v118;
          WPP_RECORDER_AND_TRACE_SF_LLL(
            WPP_GLOBAL_Control->Logger,
            v72,
            v73,
            *(void **)(UserSessionState + 70512),
            v115,
            v116,
            0x49u,
            v117);
        }
        else
        {
          v75 = v118;
        }
        v6 = a4;
        v72 = 0x2000;
        CTouchProcessor::GeneratePointerInputMessages((CTouchProcessor *)this, a5, v126[0], a2, a3, 0x2000u, 0, a4);
      }
      else
      {
        v6 = a4;
        v75 = v118;
      }
      if ( !v120 && v46 && v75 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v76 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v77 = 0;
        }
        if ( v76 || v77 )
        {
          v78 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v69);
          WPP_RECORDER_AND_TRACE_SF_LLL(
            WPP_GLOBAL_Control->Logger,
            v76,
            v77,
            *(void **)(v78 + 70512),
            v115,
            v116,
            0x4Au,
            v117);
        }
        v6 = a4;
        CTouchProcessor::GeneratePointerInputMessages((CTouchProcessor *)this, a5, v126[0], a2, a3, 0x10000u, v72, a4);
        v72 |= 0x10000u;
      }
    }
    else
    {
      v75 = v118;
      v72 = 0;
      v6 = a4;
    }
    v79 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    CTouchProcessor::GeneratePointerInputMessages((CTouchProcessor *)this, a5, v126[0], a2, a3, 0, v72, v6);
    if ( v75 )
    {
      v80 = *((unsigned int *)a5 + 12);
      v81 = *((_QWORD *)a5 + 30);
      v82 = 0;
      if ( (_DWORD)v80 )
      {
        do
        {
          v83 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v80);
          if ( v81 >= (unsigned __int64)v83 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2811);
          }
          if ( (*(_DWORD *)v81 & 0x1000) == 0
            && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                               v83,
                               a5,
                               (const struct CPointerInfoNode *)v81,
                               v6)
            && (*(_DWORD *)(v81 + 180) & 0x40000) != 0 )
          {
            CTouchProcessor::ProcessRoutedAwayList(
              (CTouchProcessor *)this,
              *(_WORD *)(v81 + 172),
              1,
              a5,
              v82,
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
          }
          v80 = *((unsigned int *)a5 + 12);
          v81 += 480LL;
          ++v82;
        }
        while ( v82 < (unsigned int)v80 );
        v79 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      }
    }
    if ( v124 )
    {
      v84 = *((unsigned int *)a5 + 12);
      v85 = 0;
      for ( i = (__int64 *)*((_QWORD *)a5 + 30); v85 < (unsigned int)v84; ++v85 )
      {
        v87 = (CTouchProcessor *)(*((_QWORD *)a5 + 30) + 480 * v84);
        if ( i >= (__int64 *)v87 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2840);
        }
        if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                             v87,
                             a5,
                             (const struct CPointerInfoNode *)i,
                             v6) )
        {
          CTouchProcessor::GenerateDepartureMessage(this, a5, v85, i[2], v79, a2, a3);
        }
        v84 = *((unsigned int *)a5 + 12);
        i += 60;
      }
    }
    v88 = KeQueryPerformanceCounter(0LL);
    *(LARGE_INTEGER *)((char *)a5 + (isChildPartition(v90, v89, v91) ? 0x48 : 0) + 120) = v88;
    InputTraceLogging::TelemetryDebug::Pointer::GenerateFrameMessages(
      (const struct CPointerInputFrame *)((char *)a5 + 72),
      0LL,
      v92);
    InputTraceLogging::Pointer::GenerateFrameMessages(a5, v93, v94, v95);
    EtwTraceEndPointerFrameMessageGeneration(*((unsigned int *)a5 + 10), *((_DWORD *)a5 + 12), v96);
    InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v132, v97);
    v7 = a2;
  }
LABEL_139:
  NodeForPointerPromotion = CTouchProcessor::FindNodeForPointerPromotion(v15, a5);
  v100 = NodeForPointerPromotion;
  if ( NodeForPointerPromotion
    && (unsigned int)CTouchProcessor::NodeMatchesMTGeneration(v99, NodeForPointerPromotion, v6) )
  {
    v101 = (__int64)v100 + 168;
    v102 = (v7 != 0) | (a3 != 0 ? 2 : 0) | ((*(_DWORD *)v100 & 0x8000u) >> 13) | ((*(_DWORD *)v100 & 0x10000u) >> 13) | ((*(_DWORD *)v100 & 0x40u) >> 2);
    if ( *((_DWORD *)v100 + 44) != *((_DWORD *)a5 + 10) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2882);
    }
    v103 = PtiCurrent();
    v133[0] = *((_QWORD *)v103 + 47);
    *((_QWORD *)v103 + 47) = v133;
    v133[2] = CTouchProcessor::DereferencePointerInputFrameAndMessageData;
    v133[1] = a5;
    if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v7 )
      {
        v108 = UIPrivilegeIsolation::SourceSecurityIdentityStorage::Deserialize(
                 (unsigned int *)(*(_QWORD *)(*((_QWORD *)a5 + 32) + 16LL) + 392LL),
                 (ULONG_PTR)v134);
      }
      else
      {
        v108 = UIPrivilegeIsolation::SourceSecurityIdentity::CreateForHardwareDerivedInput((ULONG_PTR)&v129);
      }
      v136 = *(_OWORD *)v108;
      v137 = *(_DWORD *)(v108 + 16);
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v135, v128, 0LL);
      v109 = *((_WORD *)v100 + 80);
      v111 = *(void (__fastcall **)(__int64, _QWORD, _QWORD, __int128 *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v110)
                                                                                    + 48)
                                                                        + 5888LL);
      if ( v111 )
      {
        v111(v101, v109, v102, &v136);
      }
      v107 = (PERESOURCE **)v135;
    }
    else
    {
      CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)&v129, v128, 0LL);
      v104 = *((_WORD *)v100 + 80);
      v106 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v105) + 48) + 5872LL);
      if ( v106 && v106() >= 0 )
      {
        EditionProcessPointerInputAsMouse(v101, v104, v102);
      }
      v107 = (PERESOURCE **)&v129;
    }
    CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v107);
    *((_QWORD *)PtiCurrent() + 47) = v133[0];
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v112 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v112 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v113 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v113 = 0;
  }
  if ( v112 || v113 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v112,
      v113,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x4Bu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return 1LL;
}
