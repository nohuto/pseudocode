/*
 * XREFs of ?SetManipulationInputTarget@CTouchProcessor@@QEAAHIIPEAIPEAXPEAUTELEMETRY_POINTER_FRAME_TIMES@@H@Z
 * Callers:
 *     ?CleanupManipulationThreadData@CTouchProcessor@@QEAAXXZ
 *     NtUserSetManipulationInputTarget
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ??0CInputDest@@QEAA@AEBV0@@Z
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?CheckFreeOnDeparture@CTouchProcessor@@AEAAXG@Z
 *     ?FindAndReferenceFrameById@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?FindValidNodeInFrame@CTouchProcessor@@AEAAPEAUCPointerInfoNode@@PEBUCPointerInputFrame@@GPEAK@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 *     ?HandleResultFromUserMode@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@PEAX_NPEAUCInputPointerNode@@AEBVCInputDest@@@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessEnterLeave@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ProcessRoutedAwayList@CTouchProcessor@@AEAAXGHPEBUCPointerInputFrame@@KK@Z
 *     ?ReferenceAndThreadLock@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 *     ?SetPointerCapture@CTouchProcessor@@QEAAH_KAEBVCInputDest@@W4CPointerCaptureMode@@HH@Z
 *     ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 *     ?SetupQFramePostMT@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@PEAPEAU2@_KVCInputDest@@H@Z
 *     ?ThreadUnlockAndUnReference@CRefUnRefPointerMsgId@@QEAAXXZ
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrame@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     ApiSetEditionGetInputDelegate
 *     ApiSetEditionIsCompositionInputWindow
 *     ApiSetSetManipulationInputTargetTransform
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::SetManipulationInputTarget(
        PERESOURCE *this,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        HANDLE Handle,
        struct TELEMETRY_POINTER_FRAME_TIMES *a6,
        int a7)
{
  PERESOURCE *v8; // r13
  unsigned int v9; // edi
  char v10; // r15
  char v11; // dl
  char v12; // r8
  _ERESOURCE *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r12
  int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // r8
  CTouchProcessor *v23; // rcx
  struct CPointerQFrame *v24; // rax
  unsigned int v25; // ebx
  char v26; // bl
  char v27; // si
  __int64 v28; // rdx
  __int64 v30; // rsi
  __int64 v31; // rdx
  CPointerInfoNode *v32; // rcx
  __int64 v33; // r8
  int v34; // r13d
  __int64 v35; // rdx
  __int64 v36; // r8
  PERESOURCE i; // rbx
  __int64 v38; // rdx
  __int64 v39; // r8
  const struct tagPOINTEREVENTINT *v40; // r13
  __int64 v41; // r12
  __int64 v42; // rax
  struct CInputDest *v43; // rax
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r13
  struct CPointerQFrame *v48; // rbx
  __int64 v49; // rcx
  unsigned int v50; // eax
  unsigned int v51; // esi
  CPointerInfoNode *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rbx
  unsigned int MessagesCore; // esi
  unsigned int j; // ebx
  __int64 v57; // r8
  __int64 v58; // rcx
  int v59; // eax
  int v60; // eax
  __int64 v61; // rdx
  int v62; // r9d
  __int64 v63; // r8
  __int16 v64; // r13
  __int64 v65; // rdx
  __int64 v66; // r8
  struct CPointerInfoNode *ValidNodeInFrame; // r12
  __int16 v68; // dx
  __int64 v69; // rdx
  __int64 v70; // r8
  int v71; // eax
  int v72; // ecx
  int Address; // edx
  __int64 v74; // r8
  __int64 UserSessionState; // rax
  int v76; // r8d
  int v77; // [rsp+40h] [rbp-C0h]
  unsigned int v78; // [rsp+48h] [rbp-B8h]
  const struct CPointerInputFrame *v80; // [rsp+58h] [rbp-A8h]
  int v81; // [rsp+7Ch] [rbp-84h]
  int v82; // [rsp+94h] [rbp-6Ch]
  int v83; // [rsp+9Ch] [rbp-64h]
  unsigned int v84; // [rsp+A0h] [rbp-60h]
  _QWORD *v85; // [rsp+B0h] [rbp-50h]
  struct CPointerQFrame *v87; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int *v88; // [rsp+D0h] [rbp-30h]
  tagDomLock *v89; // [rsp+D8h] [rbp-28h]
  _QWORD v90[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v91; // [rsp+100h] [rbp+0h]
  PERESOURCE *v92; // [rsp+108h] [rbp+8h]
  _OWORD v93[8]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v94[7]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v95[14]; // [rsp+200h] [rbp+100h] BYREF
  char v96; // [rsp+270h] [rbp+170h]
  _OWORD v97[8]; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v98[28]; // [rsp+300h] [rbp+200h] BYREF

  v8 = this;
  v88 = a4;
  v9 = 0;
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
      0x4Fu,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v90[0] = 0LL;
  v92 = v8 + 4;
  v91 = 0;
  v13 = v8[4];
  v89 = (tagDomLock *)(v8 + 4);
  ExEnterCriticalRegionAndAcquireResourceExclusive(v13);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v90, v14, v15);
  v85 = CTouchProcessor::FindAndReferenceFrameById((__int64)v8, a2, 4);
  v19 = (__int64)v85;
  if ( !v85 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v26 = 0;
    }
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x50u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    UserSetLastError(87);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v28) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v28) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)v28 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v10,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x51u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_37;
  }
  if ( a7 && Handle )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3263);
  }
  *(_OWORD *)(v85 + 9) = *(_OWORD *)a6;
  *(_OWORD *)(v85 + 11) = *((_OWORD *)a6 + 1);
  *(_OWORD *)(v85 + 13) = *((_OWORD *)a6 + 2);
  *(_OWORD *)(v85 + 15) = *((_OWORD *)a6 + 3);
  *(_OWORD *)(v85 + 17) = *((_OWORD *)a6 + 4);
  *(_OWORD *)(v85 + 19) = *((_OWORD *)a6 + 5);
  *(_OWORD *)(v85 + 21) = *((_OWORD *)a6 + 6);
  *(_OWORD *)(v85 + 23) = *((_OWORD *)a6 + 7);
  *(_OWORD *)(v85 + 25) = *((_OWORD *)a6 + 8);
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v17, (__int64)v85) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3269);
  }
  if ( !v85[32] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3270);
  }
  v20 = *(_DWORD *)(v85[30] + 168LL);
  if ( v20 == 6 || !v20 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3273);
  }
  v84 = -__CFSHR__(*(_DWORD *)(v85[32] + 368LL), 4);
  v83 = -__CFSHR__(*(_DWORD *)(v85[32] + 368LL), 5);
  memset(v95, 0, sizeof(v95));
  v96 = 0;
  memset(v98, 0, sizeof(v98));
  v81 = 0;
  if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(Handle, v20, (struct tagINPUTDEST *)v98) )
  {
    v81 = -(v98[4] & 1);
    CInputDest::CInputDest((CInputDest *)v97, (const struct tagINPUTDEST *)v98);
    CInputDest::operator=((CInputDest *)v95, (CInputDest *)v97);
    if ( HIDWORD(v97[5]) )
    {
      HMAssignmentUnlock((__int64 *)&v97[5], v21, v22);
    }
  }
  v80 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(v8, (const struct CPointerInputFrame *)v85);
  v24 = CTouchProcessor::SetupQFrame(v23, (struct CPointerInputFrame *)v85, -1LL, (const struct CInputDest *)v95, 0);
  v87 = v24;
  if ( v24 )
  {
    if ( *(_DWORD *)v24 != -1 )
    {
      goto LABEL_21;
    }
    v76 = 3317;
  }
  else
  {
    v76 = 3314;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v76);
LABEL_21:
  v25 = 0;
  v77 = 0;
  v78 = 0;
  if ( !*((_DWORD *)v85 + 12) )
  {
    goto LABEL_22;
  }
  do
  {
    v30 = *(_QWORD *)(v19 + 240) + 480LL * v25;
    CInputDest::CInputDest((CInputDest *)v97, (const struct CInputDest *)v95);
    v82 = 0;
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v30)
      || !CPointerInfoNode::IsForManipulationThread(v32)
      || (*(_DWORD *)(v30 + 4) & 0x200) != 0 )
    {
      goto LABEL_76;
    }
    v34 = *(unsigned __int16 *)(v30 + 172);
    v31 = 0LL;
    v33 = (__int64)v88;
    while ( 1 )
    {
      if ( (unsigned int)v31 >= a3 )
      {
        goto LABEL_76;
      }
      if ( v88[(unsigned int)v31] == v34 )
      {
        break;
      }
      v31 = (unsigned int)(v31 + 1);
    }
    if ( !tagDomLock::IsLockedShared((PERESOURCE *)v89) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
    }
    for ( i = this[8]; ; i = (PERESOURCE)i->SystemResourcesList.Flink )
    {
      if ( i == (PERESOURCE)(this + 8) )
      {
        i = 0LL;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3340);
        if ( HIDWORD(v97[5]) )
        {
          HMAssignmentUnlock((__int64 *)&v97[5], v38, v39);
        }
        memset(v97, 0, 0x78uLL);
LABEL_54:
        v40 = (const struct tagPOINTEREVENTINT *)(v30 + 160);
        goto LABEL_55;
      }
      if ( LOWORD(i->SharedWaiters) == (_WORD)v34 )
      {
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&i->SharedWaiters + 1);
    if ( SHIDWORD(i->SharedWaiters) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3346);
    }
    if ( (*(_DWORD *)v30 & 4) != 0 && LODWORD(i[2].Address) == 2 )
    {
      if ( LODWORD(v97[0]) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3357);
      }
      if ( a7 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3358);
      }
      if ( HIDWORD(v97[5]) )
      {
        HMAssignmentUnlock((__int64 *)&v97[5], v35, v36);
      }
      memset(v97, 0, 0x78uLL);
    }
    else
    {
      if ( (*(_DWORD *)(v30 + 4) & 0x80u) != 0 || HIDWORD(v97[5]) || (v71 = 2, a7) )
      {
        v71 = 1;
      }
      LODWORD(i[2].Address) = v71;
    }
    v72 = HIDWORD(v97[5]);
    Address = (int)i[2].Address;
    if ( !HIDWORD(v97[5]) )
    {
      if ( Address == 2 )
      {
        if ( (*(_DWORD *)(v30 + 4) & 0x80u) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3396);
        }
        if ( LODWORD(v97[0]) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3397);
        }
        CInputDest::operator=((__int64)v97, v30 + 352, v36);
        *(_DWORD *)v30 &= 0xFFFFFAFF;
        *(_DWORD *)(v30 + 144) = 0;
      }
      goto LABEL_54;
    }
    if ( Address != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3379);
      v72 = HIDWORD(v97[5]);
    }
    if ( v72 != 2 )
    {
      if ( LODWORD(v97[0]) )
      {
        goto LABEL_149;
      }
LABEL_173:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3380);
      goto LABEL_149;
    }
    if ( (unsigned int)ApiSetEditionIsCompositionInputWindow(*(__int64 *)&v97[5]) != 1 )
    {
      goto LABEL_173;
    }
LABEL_149:
    if ( (*(_DWORD *)v30 & 0x400) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3381);
    }
    if ( (*(_DWORD *)v30 & 0x100) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3382);
    }
    if ( *(_DWORD *)(v30 + 144) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3383);
    }
    *(_DWORD *)(v30 + 4) |= 0x80u;
    v40 = (const struct tagPOINTEREVENTINT *)(v30 + 160);
    v74 = *(_QWORD *)(v30 + 248);
    v93[0] = v97[0];
    v93[2] = v97[2];
    v93[1] = v97[1];
    v93[4] = v97[4];
    v93[3] = v97[3];
    v93[6] = v97[6];
    v93[5] = v97[5];
    v82 = ApiSetSetManipulationInputTargetTransform(v93, (__int64)Handle, v74, v30 + 160, v81);
LABEL_55:
    InputTraceLogging::Pointer::HandleResultFromUserMode(
      (const struct CPointerInputFrame *)v19,
      v40,
      Handle,
      a7 != 0,
      (struct CInputPointerNode *)i,
      (const struct CInputDest *)v97);
    if ( LODWORD(v97[0]) )
    {
      v41 = 0LL;
      if ( HIDWORD(v97[5]) )
      {
        v42 = *(_QWORD *)&v97[5] ? *(_QWORD *)(*(_QWORD *)&v97[5] + 16LL) : 0LL;
        if ( v42 )
        {
          v41 = *(_QWORD *)(v42 + 464);
        }
      }
      v43 = CInputDest::CInputDest((CInputDest *)v93, (const struct CInputDest *)v97);
      v44 = v41;
      v19 = (__int64)v85;
      v47 = CTouchProcessor::SetupQFramePostMT(v45, (__int64)v85, (__int64 *)&v87, v44, v43, v80 != 0LL);
      if ( !v47 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3519);
      }
      *(_DWORD *)(v30 + 4) |= 0x200u;
      v48 = v87;
      v77 = 1;
      if ( v87 )
      {
        if ( *(_DWORD *)(v30 + 8) != *(_DWORD *)v87 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3532);
        }
        if ( !*((_DWORD *)v48 + 34) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3533);
        }
        *(_DWORD *)(v30 + 8) = *(_DWORD *)v47;
        ++*(_DWORD *)(v47 + 136);
        --*((_DWORD *)v48 + 34);
      }
      v49 = 0LL;
      if ( (v97[0] & 4) != 0 )
      {
        if ( HIDWORD(v97[5]) == 1 || HIDWORD(v97[5]) == 2 )
        {
          if ( *(_QWORD *)&v97[5] )
          {
            v49 = **(_QWORD **)&v97[5];
          }
          else
          {
            v49 = 0LL;
          }
        }
      }
      else if ( (v97[0] & 2) != 0 )
      {
        v49 = *((_QWORD *)&v97[1] + 1);
      }
      *(_QWORD *)(v30 + 192) = v49;
      CInputDest::operator=(v30 + 352, (__int64)v97, v46);
      if ( (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v30) && *(_DWORD *)(v30 + 24) )
      {
        *(_DWORD *)(v30 + 456) = *(_DWORD *)(v30 + 128);
      }
      if ( v82 )
      {
        *(_DWORD *)(v30 + 180) |= 0x400000u;
      }
      if ( HIDWORD(v97[5]) )
      {
        v94[0] = v97[0];
        v94[2] = v97[2];
        v94[1] = v97[1];
        v94[4] = v97[4];
        v94[3] = v97[3];
        v94[6] = v97[6];
        v94[5] = v97[5];
        if ( ApiSetEditionGetInputDelegate(v94) )
        {
          *(_DWORD *)v30 |= 0x100000u;
        }
      }
      CTouchProcessor::ProcessQFrameNode(this, (struct CPointerQFrame *)v47, v80, (struct CPointerInfoNode *)v30);
      if ( *(_DWORD *)v47 == -1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3566);
      }
      v25 = v78;
LABEL_76:
      if ( HIDWORD(v97[5]) )
      {
        HMAssignmentUnlock((__int64 *)&v97[5], v31, v33);
      }
      v8 = this;
    }
    else
    {
      v64 = *(_WORD *)(v30 + 172);
      if ( v80 )
      {
        ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, v80, v64, 0LL);
        if ( ValidNodeInFrame )
        {
          *(_QWORD *)(v30 + 192) = 0LL;
          CInputDest::~CInputDest((CInputDest *)(v30 + 352), v65, v66);
          *(_DWORD *)(v30 + 4) |= 0x200u;
          CTouchProcessor::ProcessEnterLeave(this, v80, (struct CPointerInfoNode *)v30);
          if ( (*(_DWORD *)ValidNodeInFrame & 0x80u) == 0 )
          {
            CTouchProcessor::ProcessAndUnreferencePreviousInput(
              this,
              (const struct CPointerInfoNode *)v30,
              *((_QWORD *)ValidNodeInFrame + 2),
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
              v84,
              v83);
          }
        }
        v19 = (__int64)v85;
      }
      v25 = v78;
      if ( (*(_DWORD *)(v30 + 180) & 0x40000) != 0 )
      {
        CTouchProcessor::ProcessRoutedAwayList(
          (CTouchProcessor *)this,
          v64,
          1,
          (const struct CPointerInputFrame *)v19,
          v78,
          (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      }
      CTouchProcessor::FreePointerInfoNodeInt((__int64)this, v19, v78);
      v68 = v64;
      v8 = this;
      CTouchProcessor::CheckFreeOnDeparture(this, v68);
      if ( HIDWORD(v97[5]) )
      {
        HMAssignmentUnlock((__int64 *)&v97[5], v69, v70);
      }
    }
    v50 = *(_DWORD *)(v19 + 48);
    v78 = ++v25;
  }
  while ( v25 < v50 );
  if ( !v77 )
  {
LABEL_22:
    if ( LODWORD(v95[0]) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3570);
    }
    goto LABEL_90;
  }
  v51 = 0;
  if ( v50 )
  {
    do
    {
      if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(*(_QWORD *)(v19 + 240) + 480LL * v51)) )
      {
        if ( CPointerInfoNode::IsForManipulationThread(v52) && (*(_DWORD *)(v53 + 4) & 0x200) != 0 )
        {
          v54 = *(_QWORD *)(v19 + 248) + 160LL * *(unsigned int *)(v53 + 8);
          if ( *(_QWORD *)(v54 + 8) != -1LL && (*(_DWORD *)(v54 + 140) & 0x10) == 0 )
          {
            CTouchProcessor::TryCoalesceQFrame(
              (CTouchProcessor *)v8,
              (struct CPointerInputFrame *)v19,
              v80,
              (const struct CPointerQFrame *)v54);
            if ( (*(_DWORD *)(v54 + 140) & 0x10) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3594);
            }
          }
        }
      }
      ++v51;
    }
    while ( v51 < *(_DWORD *)(v19 + 48) );
  }
LABEL_90:
  if ( v80 )
  {
    CTouchProcessor::UnreferenceFrameInt(v8, (__int64)v80);
  }
  if ( v77 )
  {
    MessagesCore = CTouchProcessor::GenerateMessagesCore(v8, v84, v83, 1, (const struct CPointerInputFrame *)v19);
    for ( j = 0; j < *(_DWORD *)(v19 + 48); ++j )
    {
      v57 = *(_QWORD *)(v19 + 240);
      v58 = 480LL * j;
      v59 = *(_DWORD *)(v58 + v57 + 4);
      if ( (v59 & 0x200) != 0 && (v59 & 0x400) == 0 )
      {
        v60 = v59 | 0x400;
        v61 = *(_QWORD *)(v58 + v57 + 16);
        *(_DWORD *)(v58 + v57 + 4) = v60;
        if ( v61 )
        {
          if ( (v60 & 0x80u) != 0 )
          {
            v62 = *(_DWORD *)(v58 + v57 + 180);
            if ( (v62 & 4) != 0 )
            {
              CTouchProcessor::SetPointerCapture(
                v8,
                v61,
                (_DWORD *)(v58 + 352 + v57),
                2 - ((v62 & 0x10000) != 0),
                1,
                -__CFSHR__(*(_DWORD *)(v58 + v57), 21));
            }
          }
        }
      }
    }
  }
  else
  {
    MessagesCore = 0;
  }
  CTouchProcessor::UnreferenceFrame(v8, v19);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v28) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v28) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( (_BYTE)v28 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v28,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( HIDWORD(v95[11]) )
  {
    HMAssignmentUnlock(&v95[10], v28, v63);
  }
  v9 = MessagesCore;
LABEL_37:
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v90, v28);
  ExReleaseResourceAndLeaveCriticalRegion(*v92);
  return v9;
}
