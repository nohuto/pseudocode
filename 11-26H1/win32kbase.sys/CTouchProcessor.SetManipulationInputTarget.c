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
  __int64 v18; // r12
  int v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // r8
  CTouchProcessor *v22; // rcx
  struct CPointerQFrame *v23; // rax
  unsigned int v24; // ebx
  char v25; // bl
  char v26; // si
  __int64 v27; // rdx
  __int64 v29; // rsi
  __int64 v30; // rdx
  CPointerInfoNode *v31; // rcx
  __int64 v32; // r8
  int v33; // r13d
  __int64 v34; // rdx
  __int64 v35; // r8
  PERESOURCE i; // rbx
  __int64 v37; // rdx
  __int64 v38; // r8
  const struct tagPOINTEREVENTINT *v39; // r13
  __int64 v40; // r12
  __int64 v41; // rax
  struct CInputDest *v42; // rax
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r13
  struct CPointerQFrame *v47; // rbx
  __int64 v48; // rcx
  unsigned int v49; // eax
  unsigned int v50; // esi
  CPointerInfoNode *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rbx
  unsigned int MessagesCore; // esi
  unsigned int j; // ebx
  __int64 v56; // r8
  __int64 v57; // rcx
  int v58; // eax
  int v59; // eax
  __int64 v60; // rdx
  int v61; // r9d
  __int64 v62; // r8
  __int16 v63; // r13
  __int64 v64; // rdx
  __int64 v65; // r8
  struct CPointerInfoNode *ValidNodeInFrame; // r12
  __int16 v67; // dx
  __int64 v68; // rdx
  __int64 v69; // r8
  int v70; // eax
  int v71; // ecx
  int Address; // edx
  __int64 v73; // r8
  __int64 UserSessionState; // rax
  int v75; // r8d
  int v76; // [rsp+40h] [rbp-C0h]
  unsigned int v77; // [rsp+48h] [rbp-B8h]
  const struct CPointerInputFrame *v79; // [rsp+58h] [rbp-A8h]
  int v80; // [rsp+7Ch] [rbp-84h]
  int v81; // [rsp+94h] [rbp-6Ch]
  int v82; // [rsp+9Ch] [rbp-64h]
  unsigned int v83; // [rsp+A0h] [rbp-60h]
  _QWORD *v84; // [rsp+B0h] [rbp-50h]
  struct CPointerQFrame *v86; // [rsp+C8h] [rbp-38h] BYREF
  unsigned int *v87; // [rsp+D0h] [rbp-30h]
  tagDomLock *v88; // [rsp+D8h] [rbp-28h]
  _QWORD v89[4]; // [rsp+E0h] [rbp-20h] BYREF
  char v90; // [rsp+100h] [rbp+0h]
  PERESOURCE *v91; // [rsp+108h] [rbp+8h]
  _OWORD v92[8]; // [rsp+110h] [rbp+10h] BYREF
  _OWORD v93[7]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v94[14]; // [rsp+200h] [rbp+100h] BYREF
  char v95; // [rsp+270h] [rbp+170h]
  _OWORD v96[8]; // [rsp+280h] [rbp+180h] BYREF
  _DWORD v97[28]; // [rsp+300h] [rbp+200h] BYREF

  v8 = this;
  v87 = a4;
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
  v89[0] = 0LL;
  v91 = v8 + 4;
  v90 = 0;
  v13 = v8[4];
  v88 = (tagDomLock *)(v8 + 4);
  ExEnterCriticalRegionAndAcquireResourceExclusive(v13);
  CRefUnRefPointerMsgId::ReferenceAndThreadLock((CRefUnRefPointerMsgId *)v89, v14, v15);
  v84 = CTouchProcessor::FindAndReferenceFrameById((__int64)v8, a2, 4);
  v18 = (__int64)v84;
  if ( !v84 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v25 = 0;
    }
    v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        *(void **)(UserSessionState + 70512),
        2u,
        4u,
        0x50u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    UserSetLastError(87);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (LOBYTE(v27) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v27) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( (_BYTE)v27 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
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
  *(_OWORD *)(v84 + 9) = *(_OWORD *)a6;
  *(_OWORD *)(v84 + 11) = *((_OWORD *)a6 + 1);
  *(_OWORD *)(v84 + 13) = *((_OWORD *)a6 + 2);
  *(_OWORD *)(v84 + 15) = *((_OWORD *)a6 + 3);
  *(_OWORD *)(v84 + 17) = *((_OWORD *)a6 + 4);
  *(_OWORD *)(v84 + 19) = *((_OWORD *)a6 + 5);
  *(_OWORD *)(v84 + 21) = *((_OWORD *)a6 + 6);
  *(_OWORD *)(v84 + 23) = *((_OWORD *)a6 + 7);
  *(_OWORD *)(v84 + 25) = *((_OWORD *)a6 + 8);
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(v17, (__int64)v84) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3269);
  }
  if ( !v84[32] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3270);
  }
  v19 = *(_DWORD *)(v84[30] + 168LL);
  if ( v19 == 6 || !v19 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3273);
  }
  v83 = -__CFSHR__(*(_DWORD *)(v84[32] + 368LL), 4);
  v82 = -__CFSHR__(*(_DWORD *)(v84[32] + 368LL), 5);
  memset(v94, 0, sizeof(v94));
  v95 = 0;
  memset(v97, 0, sizeof(v97));
  v80 = 0;
  if ( CSpatialProcessor::ResolveInputSinkToINPUTDEST(Handle, v19, (struct tagINPUTDEST *)v97) )
  {
    v80 = -(v97[4] & 1);
    CInputDest::CInputDest((CInputDest *)v96, (const struct tagINPUTDEST *)v97);
    CInputDest::operator=((CInputDest *)v94, (CInputDest *)v96);
    if ( HIDWORD(v96[5]) )
    {
      HMAssignmentUnlock((__int64 *)&v96[5], v20, v21);
    }
  }
  v79 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(v8, (const struct CPointerInputFrame *)v84);
  v23 = CTouchProcessor::SetupQFrame(v22, (struct CPointerInputFrame *)v84, -1LL, (const struct CInputDest *)v94, 0);
  v86 = v23;
  if ( v23 )
  {
    if ( *(_DWORD *)v23 != -1 )
    {
      goto LABEL_21;
    }
    v75 = 3317;
  }
  else
  {
    v75 = 3314;
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v75);
LABEL_21:
  v24 = 0;
  v76 = 0;
  v77 = 0;
  if ( !*((_DWORD *)v84 + 12) )
  {
    goto LABEL_22;
  }
  do
  {
    v29 = *(_QWORD *)(v18 + 240) + 480LL * v24;
    CInputDest::CInputDest((CInputDest *)v96, (const struct CInputDest *)v94);
    v81 = 0;
    if ( !(unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)v29)
      || !CPointerInfoNode::IsForManipulationThread(v31)
      || (*(_DWORD *)(v29 + 4) & 0x200) != 0 )
    {
      goto LABEL_76;
    }
    v33 = *(unsigned __int16 *)(v29 + 172);
    v30 = 0LL;
    v32 = (__int64)v87;
    while ( 1 )
    {
      if ( (unsigned int)v30 >= a3 )
      {
        goto LABEL_76;
      }
      if ( v87[(unsigned int)v30] == v33 )
      {
        break;
      }
      v30 = (unsigned int)(v30 + 1);
    }
    if ( !tagDomLock::IsLockedShared((PERESOURCE *)v88) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
    }
    for ( i = this[8]; ; i = (PERESOURCE)i->SystemResourcesList.Flink )
    {
      if ( i == (PERESOURCE)(this + 8) )
      {
        i = 0LL;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3340);
        if ( HIDWORD(v96[5]) )
        {
          HMAssignmentUnlock((__int64 *)&v96[5], v37, v38);
        }
        memset(v96, 0, 0x78uLL);
LABEL_54:
        v39 = (const struct tagPOINTEREVENTINT *)(v29 + 160);
        goto LABEL_55;
      }
      if ( LOWORD(i->SharedWaiters) == (_WORD)v33 )
      {
        break;
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)&i->SharedWaiters + 1);
    if ( SHIDWORD(i->SharedWaiters) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3346);
    }
    if ( (*(_DWORD *)v29 & 4) != 0 && LODWORD(i[2].Address) == 2 )
    {
      if ( LODWORD(v96[0]) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3357);
      }
      if ( a7 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3358);
      }
      if ( HIDWORD(v96[5]) )
      {
        HMAssignmentUnlock((__int64 *)&v96[5], v34, v35);
      }
      memset(v96, 0, 0x78uLL);
    }
    else
    {
      if ( (*(_DWORD *)(v29 + 4) & 0x80u) != 0 || HIDWORD(v96[5]) || (v70 = 2, a7) )
      {
        v70 = 1;
      }
      LODWORD(i[2].Address) = v70;
    }
    v71 = HIDWORD(v96[5]);
    Address = (int)i[2].Address;
    if ( !HIDWORD(v96[5]) )
    {
      if ( Address == 2 )
      {
        if ( (*(_DWORD *)(v29 + 4) & 0x80u) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3396);
        }
        if ( LODWORD(v96[0]) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3397);
        }
        CInputDest::operator=((__int64)v96, v29 + 352, v35);
        *(_DWORD *)v29 &= 0xFFFFFAFF;
        *(_DWORD *)(v29 + 144) = 0;
      }
      goto LABEL_54;
    }
    if ( Address != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3379);
      v71 = HIDWORD(v96[5]);
    }
    if ( v71 != 2 )
    {
      if ( LODWORD(v96[0]) )
      {
        goto LABEL_149;
      }
LABEL_173:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3380);
      goto LABEL_149;
    }
    if ( (unsigned int)ApiSetEditionIsCompositionInputWindow(*(__int64 *)&v96[5]) != 1 )
    {
      goto LABEL_173;
    }
LABEL_149:
    if ( (*(_DWORD *)v29 & 0x400) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3381);
    }
    if ( (*(_DWORD *)v29 & 0x100) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3382);
    }
    if ( *(_DWORD *)(v29 + 144) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3383);
    }
    *(_DWORD *)(v29 + 4) |= 0x80u;
    v39 = (const struct tagPOINTEREVENTINT *)(v29 + 160);
    v73 = *(_QWORD *)(v29 + 248);
    v92[0] = v96[0];
    v92[2] = v96[2];
    v92[1] = v96[1];
    v92[4] = v96[4];
    v92[3] = v96[3];
    v92[6] = v96[6];
    v92[5] = v96[5];
    v81 = ApiSetSetManipulationInputTargetTransform(v92, (__int64)Handle, v73, v29 + 160, v80);
LABEL_55:
    InputTraceLogging::Pointer::HandleResultFromUserMode(
      (const struct CPointerInputFrame *)v18,
      v39,
      Handle,
      a7 != 0,
      (struct CInputPointerNode *)i,
      (const struct CInputDest *)v96);
    if ( LODWORD(v96[0]) )
    {
      v40 = 0LL;
      if ( HIDWORD(v96[5]) )
      {
        v41 = *(_QWORD *)&v96[5] ? *(_QWORD *)(*(_QWORD *)&v96[5] + 16LL) : 0LL;
        if ( v41 )
        {
          v40 = *(_QWORD *)(v41 + 464);
        }
      }
      v42 = CInputDest::CInputDest((CInputDest *)v92, (const struct CInputDest *)v96);
      v43 = v40;
      v18 = (__int64)v84;
      v46 = CTouchProcessor::SetupQFramePostMT(v44, (__int64)v84, (__int64 *)&v86, v43, v42, v79 != 0LL);
      if ( !v46 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3519);
      }
      *(_DWORD *)(v29 + 4) |= 0x200u;
      v47 = v86;
      v76 = 1;
      if ( v86 )
      {
        if ( *(_DWORD *)(v29 + 8) != *(_DWORD *)v86 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3532);
        }
        if ( !*((_DWORD *)v47 + 34) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3533);
        }
        *(_DWORD *)(v29 + 8) = *(_DWORD *)v46;
        ++*(_DWORD *)(v46 + 136);
        --*((_DWORD *)v47 + 34);
      }
      v48 = 0LL;
      if ( (v96[0] & 4) != 0 )
      {
        if ( HIDWORD(v96[5]) == 1 || HIDWORD(v96[5]) == 2 )
        {
          if ( *(_QWORD *)&v96[5] )
          {
            v48 = **(_QWORD **)&v96[5];
          }
          else
          {
            v48 = 0LL;
          }
        }
      }
      else if ( (v96[0] & 2) != 0 )
      {
        v48 = *((_QWORD *)&v96[1] + 1);
      }
      *(_QWORD *)(v29 + 192) = v48;
      CInputDest::operator=(v29 + 352, (__int64)v96, v45);
      if ( (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v29) && *(_DWORD *)(v29 + 24) )
      {
        *(_DWORD *)(v29 + 456) = *(_DWORD *)(v29 + 128);
      }
      if ( v81 )
      {
        *(_DWORD *)(v29 + 180) |= 0x400000u;
      }
      if ( HIDWORD(v96[5]) )
      {
        v93[0] = v96[0];
        v93[2] = v96[2];
        v93[1] = v96[1];
        v93[4] = v96[4];
        v93[3] = v96[3];
        v93[6] = v96[6];
        v93[5] = v96[5];
        if ( ApiSetEditionGetInputDelegate(v93) )
        {
          *(_DWORD *)v29 |= 0x100000u;
        }
      }
      CTouchProcessor::ProcessQFrameNode(this, (struct CPointerQFrame *)v46, v79, (struct CPointerInfoNode *)v29);
      if ( *(_DWORD *)v46 == -1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3566);
      }
      v24 = v77;
LABEL_76:
      if ( HIDWORD(v96[5]) )
      {
        HMAssignmentUnlock((__int64 *)&v96[5], v30, v32);
      }
      v8 = this;
    }
    else
    {
      v63 = *(_WORD *)(v29 + 172);
      if ( v79 )
      {
        ValidNodeInFrame = CTouchProcessor::FindValidNodeInFrame(this, v79, v63, 0LL);
        if ( ValidNodeInFrame )
        {
          *(_QWORD *)(v29 + 192) = 0LL;
          CInputDest::~CInputDest((CInputDest *)(v29 + 352), v64, v65);
          *(_DWORD *)(v29 + 4) |= 0x200u;
          CTouchProcessor::ProcessEnterLeave(this, v79, (struct CPointerInfoNode *)v29);
          if ( (*(_DWORD *)ValidNodeInFrame & 0x80u) == 0 )
          {
            CTouchProcessor::ProcessAndUnreferencePreviousInput(
              this,
              (const struct CPointerInfoNode *)v29,
              *((_QWORD *)ValidNodeInFrame + 2),
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
              v83,
              v82);
          }
        }
        v18 = (__int64)v84;
      }
      v24 = v77;
      if ( (*(_DWORD *)(v29 + 180) & 0x40000) != 0 )
      {
        CTouchProcessor::ProcessRoutedAwayList(
          (CTouchProcessor *)this,
          v63,
          1,
          (const struct CPointerInputFrame *)v18,
          v77,
          (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
      }
      CTouchProcessor::FreePointerInfoNodeInt((__int64)this, v18, v77);
      v67 = v63;
      v8 = this;
      CTouchProcessor::CheckFreeOnDeparture(this, v67);
      if ( HIDWORD(v96[5]) )
      {
        HMAssignmentUnlock((__int64 *)&v96[5], v68, v69);
      }
    }
    v49 = *(_DWORD *)(v18 + 48);
    v77 = ++v24;
  }
  while ( v24 < v49 );
  if ( !v76 )
  {
LABEL_22:
    if ( LODWORD(v94[0]) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3570);
    }
    goto LABEL_90;
  }
  v50 = 0;
  if ( v49 )
  {
    do
    {
      if ( (unsigned int)CPointerInfoNode::IsValid((CPointerInfoNode *)(*(_QWORD *)(v18 + 240) + 480LL * v50)) )
      {
        if ( CPointerInfoNode::IsForManipulationThread(v51) && (*(_DWORD *)(v52 + 4) & 0x200) != 0 )
        {
          v53 = *(_QWORD *)(v18 + 248) + 160LL * *(unsigned int *)(v52 + 8);
          if ( *(_QWORD *)(v53 + 8) != -1LL && (*(_DWORD *)(v53 + 140) & 0x10) == 0 )
          {
            CTouchProcessor::TryCoalesceQFrame(
              (CTouchProcessor *)v8,
              (struct CPointerInputFrame *)v18,
              v79,
              (const struct CPointerQFrame *)v53);
            if ( (*(_DWORD *)(v53 + 140) & 0x10) == 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3594);
            }
          }
        }
      }
      ++v50;
    }
    while ( v50 < *(_DWORD *)(v18 + 48) );
  }
LABEL_90:
  if ( v79 )
  {
    CTouchProcessor::UnreferenceFrameInt(v8, (__int64)v79);
  }
  if ( v76 )
  {
    MessagesCore = CTouchProcessor::GenerateMessagesCore(v8, v83, v82, 1, (const struct CPointerInputFrame *)v18);
    for ( j = 0; j < *(_DWORD *)(v18 + 48); ++j )
    {
      v56 = *(_QWORD *)(v18 + 240);
      v57 = 480LL * j;
      v58 = *(_DWORD *)(v57 + v56 + 4);
      if ( (v58 & 0x200) != 0 && (v58 & 0x400) == 0 )
      {
        v59 = v58 | 0x400;
        v60 = *(_QWORD *)(v57 + v56 + 16);
        *(_DWORD *)(v57 + v56 + 4) = v59;
        if ( v60 )
        {
          if ( (v59 & 0x80u) != 0 )
          {
            v61 = *(_DWORD *)(v57 + v56 + 180);
            if ( (v61 & 4) != 0 )
            {
              CTouchProcessor::SetPointerCapture(
                v8,
                v60,
                (_DWORD *)(v57 + 352 + v56),
                2 - ((v61 & 0x10000) != 0),
                1,
                -__CFSHR__(*(_DWORD *)(v57 + v56), 21));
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
  CTouchProcessor::UnreferenceFrame(v8, v18);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (LOBYTE(v27) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v27) = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( (_BYTE)v27 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v27,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x52u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  if ( HIDWORD(v94[11]) )
  {
    HMAssignmentUnlock(&v94[10], v27, v62);
  }
  v9 = MessagesCore;
LABEL_37:
  CRefUnRefPointerMsgId::ThreadUnlockAndUnReference((CRefUnRefPointerMsgId *)v89, v27);
  ExReleaseResourceAndLeaveCriticalRegion(*v91);
  return v9;
}
