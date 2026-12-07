/*
 * XREFs of ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 * Callers:
 *     ?GenerateDeparturesForActivePointers@CTouchProcessor@@QEAA_NPEAURIMDEV@@@Z
 *     ?ProcessInjectedInput@CTouchProcessor@@QEAAXPEAX0_N1@Z
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ??1CInputDest@@QEAA@XZ
 *     ?AllocPointerQFrameList@CTouchProcessor@@AEAAPEAUCPointerQFrame@@K@Z
 *     ?CommitFrame@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@@Z
 *     ?CommitFramePointer@Pointer@InputTraceLogging@@SAXPEBURIMDEV@@PEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@@Z
 *     ?CommitInputFrame@CTouchProcessor@@IEAAXPEAUCPointerInputFrame@@@Z
 *     ?FreePointerInfoList@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@K@Z
 *     ?FreePointerQFrameList@CTouchProcessor@@AEAAXPEAUCPointerQFrame@@K@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     ApiSetResetLastSeenFrameId
 *     EtwTraceBeginPointerFrameCommit
 *     GreDeleteFastMutex
 *     HMAssignmentLock
 *     HMValidateHandleNoSecure
 *     IsTouchpadDevice
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

struct CPointerInputFrame *__fastcall CTouchProcessor::CommitRimCompleteFrame(
        PERESOURCE *this,
        struct RIMCOMPLETEFRAME *a2,
        char a3,
        char a4)
{
  char v7; // di
  char v8; // dl
  char v9; // r8
  __int64 v10; // rdx
  char v11; // bl
  char v12; // si
  __int64 UserSessionState; // rax
  char v14; // dl
  char v15; // bl
  char v16; // si
  __int64 v17; // rax
  char v18; // dl
  char *v19; // rcx
  KPROCESSOR_MODE v20; // r8
  __int64 v21; // rdx
  int v22; // r12d
  __int64 v23; // r12
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  char *v27; // rsi
  char v28; // bl
  char v29; // si
  __int64 v30; // rax
  char v31; // dl
  struct CPointerQFrame *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  char v36; // bl
  char v37; // si
  __int64 v38; // rax
  char v39; // dl
  unsigned __int64 v40; // rcx
  __int64 v41; // rdx
  char v42; // bl
  char v43; // si
  __int64 v44; // rax
  char v45; // dl
  __int64 v46; // rbx
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  int v50; // r13d
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r8
  _DWORD *v54; // rdx
  unsigned int v55; // r13d
  __int64 v56; // rbx
  _OWORD *v57; // rcx
  __int64 v58; // rdx
  int v59; // ebx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // r8
  _QWORD *v65; // r13
  PVOID v66; // rax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rdx
  CTouchProcessor *v70; // rcx
  char v71; // bl
  char v72; // r15
  __int64 v73; // rax
  char v74; // bl
  char v75; // r15
  __int64 v76; // rax
  __int64 v77; // rbx
  char *v78; // rcx
  char *v79; // r15
  CTouchProcessor *v80; // rcx
  char v81; // dl
  char v82; // dl
  char v84; // bl
  char v85; // si
  __int64 v86; // rax
  char v87; // dl
  struct RIMDEV *v88; // [rsp+58h] [rbp-69h]
  _QWORD v89[2]; // [rsp+68h] [rbp-59h] BYREF
  PERESOURCE *v90[7]; // [rsp+78h] [rbp-49h] BYREF
  PERESOURCE *v91[13]; // [rsp+B0h] [rbp-11h] BYREF
  PVOID Object; // [rsp+128h] [rbp+67h] BYREF
  char v93; // [rsp+138h] [rbp+77h]
  char v94; // [rsp+140h] [rbp+7Fh]

  v94 = a4;
  v93 = a3;
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x99u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v90, this + 4, 0LL);
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    LODWORD(Object) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6267);
  }
  if ( a4 )
  {
    if ( *((_DWORD *)this + 41) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v11 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v11 = 0;
      }
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v11,
          v12,
          *(void **)(UserSessionState + 70512),
          3u,
          4u,
          0x9Au,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v14 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v14 || v7 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v7,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0x9Bu,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      goto LABEL_194;
    }
  }
  else if ( *((_DWORD *)this + 40) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v15 = 0;
    }
    v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v10, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        v16,
        *(void **)(v17 + 70512),
        3u,
        4u,
        0x9Cu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v18 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x9Du,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    goto LABEL_194;
  }
  v19 = (char *)*((_QWORD *)a2 + 4);
  v20 = *((_DWORD *)a2 + 48) == 0;
  Object = 0LL;
  v22 = RawInputManagerDeviceObjectResolveHandle(v19, 3u, v20, &Object);
  if ( v22 < 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v84 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v84 = 0;
    }
    v85 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v84 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v86 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v84,
        v85,
        *(void **)(v86 + 70512),
        2u,
        4u,
        0x9Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        v22);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v87 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v87 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v87 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v87,
        v7,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x9Fu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  else
  {
    v23 = 0LL;
    if ( Object )
    {
      v23 = *((_QWORD *)Object + 9);
    }
    ObfDereferenceObject(Object);
    LOBYTE(v24) = 19;
    v88 = (struct RIMDEV *)HMValidateHandleNoSecure(v23, v24);
    if ( !v88 )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6320);
    }
    if ( !*((_DWORD *)a2 + 6) )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6323);
    }
    EtwTraceBeginPointerFrameCommit(0LL, *((_DWORD *)a2 + 6), v25);
    v27 = (char *)Win32AllocPoolZInitImpl(256LL, 0x108uLL, 1718645589LL);
    if ( v27 )
    {
      v32 = CTouchProcessor::AllocPointerQFrameList(this, *((_DWORD *)a2 + 6));
      *((_QWORD *)v27 + 31) = v32;
      if ( v32 )
      {
        v40 = 480LL * *((unsigned int *)a2 + 6);
        if ( v40 <= 0xFFFFFFFF )
        {
          *((_QWORD *)v27 + 30) = Win32AllocPoolZInitImpl(256LL, (unsigned int)v40, 1701868373LL);
        }
        if ( *((_QWORD *)v27 + 30) )
        {
          *((_DWORD *)v27 + 56) = 1;
          v46 = *(_QWORD *)(W32GetUserSessionState(v40, v33, v34) + 17760);
          CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
            (CInpLockGuardExclusiveIfNeeded *)v91,
            (PERESOURCE *)(v46 + 8),
            0LL);
          v50 = (*(_DWORD *)v46)++;
          if ( v50 == -1 )
          {
            *(_DWORD *)v46 = 1;
            v51 = W32GetUserSessionState(v48, v47, v49);
            ApiSetResetLastSeenFrameId(*(_QWORD *)(v51 + 20312));
          }
          CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v91);
          *((_DWORD *)v27 + 10) = v50;
          *((_DWORD *)v27 + 12) = *((_DWORD *)a2 + 6);
          *((_QWORD *)v27 + 8) = v23;
          *(_OWORD *)(v27 + 72) = *((_OWORD *)a2 + 3);
          *(_OWORD *)(v27 + 88) = *((_OWORD *)a2 + 4);
          *(_OWORD *)(v27 + 104) = *((_OWORD *)a2 + 5);
          *(_OWORD *)(v27 + 120) = *((_OWORD *)a2 + 6);
          *(_OWORD *)(v27 + 136) = *((_OWORD *)a2 + 7);
          *(_OWORD *)(v27 + 152) = *((_OWORD *)a2 + 8);
          *(_OWORD *)(v27 + 168) = *((_OWORD *)a2 + 9);
          *(_OWORD *)(v27 + 184) = *((_OWORD *)a2 + 10);
          *(_OWORD *)(v27 + 200) = *((_OWORD *)a2 + 11);
          *((_QWORD *)v27 + 27) = *(_QWORD *)(*((_QWORD *)a2 + 29) + 96LL);
          InputTraceLogging::Pointer::CommitFrame(v88, (const struct CPointerInputFrame *)v27);
          v54 = (_DWORD *)*((_QWORD *)a2 + 29);
          v55 = 0;
          for ( Object = v54; v55 < *((_DWORD *)a2 + 6); Object = (char *)Object + 192 )
          {
            v56 = 480LL * v55;
            *(_DWORD *)(v56 + *((_QWORD *)v27 + 30) + 156) = *v54;
            v57 = (_OWORD *)(v56 + *((_QWORD *)v27 + 30) + 160LL);
            *v57 = *(_OWORD *)(v54 + 2);
            v57[1] = *(_OWORD *)(v54 + 6);
            v57[2] = *(_OWORD *)(v54 + 10);
            v57[3] = *(_OWORD *)(v54 + 14);
            v57[4] = *(_OWORD *)(v54 + 18);
            v57[5] = *(_OWORD *)(v54 + 22);
            v57[6] = *(_OWORD *)(v54 + 26);
            v57 += 8;
            *(v57 - 1) = *(_OWORD *)(v54 + 30);
            *v57 = *(_OWORD *)(v54 + 34);
            v57[1] = *(_OWORD *)(v54 + 38);
            v57[2] = *(_OWORD *)(v54 + 42);
            *((_QWORD *)v57 + 6) = *((_QWORD *)v54 + 23);
            *(_QWORD *)(v56 + *((_QWORD *)v27 + 30) + 184) = v23;
            CInputDest::~CInputDest((CInputDest *)(v56 + *((_QWORD *)v27 + 30) + 352LL), 128LL, v53);
            InputTraceLogging::Pointer::CommitFramePointer(
              v88,
              (const struct CPointerInputFrame *)v27,
              (const struct tagPOINTEREVENTINT *)(v56 + *((_QWORD *)v27 + 30) + 160LL));
            v59 = *((_DWORD *)Object + 7);
            if ( (v59 & 0x10000) != 0 || IsTouchpadDevice(v23, v58) && (v59 & 0x10070) != 0 )
            {
              *((_BYTE *)this + 40) = 1;
            }
            ++v55;
            v54 = (char *)Object + 192;
          }
          *((_DWORD *)v27 + 14) = *((_DWORD *)a2 + 7);
          v60 = W32GetUserSessionState(v52, v54, v53);
          Object = 0LL;
          *(_QWORD *)v27 = *(_QWORD *)(v60 + 3248);
          v62 = *((_QWORD *)a2 + 28);
          while ( 1 )
          {
            if ( !v62 )
            {
              v89[0] = v27 + 256;
              v89[1] = *((_QWORD *)v88 + 60);
              HMAssignmentLock((__int64)v89, 0LL, v61);
              if ( v93
                || (CTouchProcessor::CommitInputFrame(this, (struct CPointerInputFrame *)v27), IsTouchpadDevice(
                                                                                                 v23,
                                                                                                 v69)) )
              {
                *((_DWORD *)v27 + 57) |= 0x80u;
              }
              else if ( v94 )
              {
                *((_DWORD *)v27 + 57) |= 0x40u;
                ++*((_DWORD *)this + 40);
              }
              else
              {
                ++*((_DWORD *)this + 41);
              }
              *((_QWORD *)v27 + 4) = v27 + 24;
              *((_QWORD *)v27 + 3) = v27 + 24;
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v82 = 0;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v7 = 0;
              }
              if ( v82 || v7 )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v82,
                  v7,
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  4u,
                  0xA9u,
                  (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
              }
              CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v90);
              return (struct CPointerInputFrame *)v27;
            }
            v65 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1685222229LL);
            if ( !v65 )
            {
              break;
            }
            v66 = Win32AllocPoolZInitImpl(256LL, *(unsigned int *)(v62 + 4), 1685222229LL);
            v65[2] = v66;
            if ( !v66 )
            {
              v70 = (CTouchProcessor *)WPP_GLOBAL_Control;
              v71 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                 && WPP_GLOBAL_Control->Level >= 2u;
              v72 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v71 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v73 = W32GetUserSessionState(WPP_GLOBAL_Control, v67, v68);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v71,
                  v72,
                  *(void **)(v73 + 70512),
                  2u,
                  4u,
                  0xA6u,
                  (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
              }
              goto LABEL_149;
            }
            *((_DWORD *)v65 + 1) = *(_DWORD *)v62;
            *((_DWORD *)v65 + 2) = *(_DWORD *)(v62 + 4);
            memmove(v66, *(const void **)(v62 + 8), *(unsigned int *)(v62 + 4));
            if ( Object )
            {
              *((_QWORD *)Object + 3) = v65;
            }
            else
            {
              *((_QWORD *)v27 + 29) = v65;
            }
            v62 = *(_QWORD *)(v62 + 16);
            Object = v65;
          }
          v70 = (CTouchProcessor *)WPP_GLOBAL_Control;
          v74 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v75 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v74 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v76 = W32GetUserSessionState(WPP_GLOBAL_Control, v63, v64);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v74,
              v75,
              *(void **)(v76 + 70512),
              2u,
              4u,
              0xA7u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
LABEL_149:
          v77 = *((_QWORD *)v27 + 29);
          while ( v77 )
          {
            v78 = *(char **)(v77 + 16);
            v79 = (char *)v77;
            if ( v78 )
            {
              GreDeleteFastMutex(v78);
            }
            v77 = *(_QWORD *)(v77 + 24);
            GreDeleteFastMutex(v79);
          }
          CTouchProcessor::FreePointerInfoList(v70, *((struct CPointerInfoNode **)v27 + 30), *((unsigned int *)a2 + 6));
          CTouchProcessor::FreePointerQFrameList(v80, *((struct CPointerQFrame **)v27 + 31), *((unsigned int *)a2 + 6));
          GreDeleteFastMutex(v27);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v81 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v81 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v81 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v81,
              v7,
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              4u,
              0xA8u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
        }
        else
        {
          CTouchProcessor::FreePointerQFrameList(
            (CTouchProcessor *)v40,
            *((struct CPointerQFrame **)v27 + 31),
            *((unsigned int *)a2 + 6));
          GreDeleteFastMutex(v27);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v42 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v42 = 0;
          }
          v43 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v42 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v44 = W32GetUserSessionState(WPP_GLOBAL_Control, v41, &WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v42,
              v43,
              *(void **)(v44 + 70512),
              2u,
              4u,
              0xA4u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v45 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v45 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v45,
              v7,
              WPP_GLOBAL_Control->AutoLogContext,
              5u,
              4u,
              0xA5u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
        }
      }
      else
      {
        GreDeleteFastMutex(v27);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v36 = 0;
        }
        v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v35, &WPP_RECORDER_INITIALIZED);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            *(void **)(v38 + 70512),
            2u,
            4u,
            0xA2u,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v39 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v39 || v7 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v7,
            WPP_GLOBAL_Control->AutoLogContext,
            5u,
            4u,
            0xA3u,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26, &WPP_RECORDER_INITIALIZED);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 70512),
          2u,
          4u,
          0xA0u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v31 = 0;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v7 = 0;
      }
      if ( v31 || v7 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v7,
          WPP_GLOBAL_Control->AutoLogContext,
          5u,
          4u,
          0xA1u,
          (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
      }
    }
  }
LABEL_194:
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v90);
  return 0LL;
}
