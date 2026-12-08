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
  _BOOL8 v20; // r8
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
  __int64 v34; // rdx
  char v35; // bl
  char v36; // si
  __int64 v37; // rax
  char v38; // dl
  unsigned __int64 v39; // rcx
  __int64 v40; // rdx
  char v41; // bl
  char v42; // si
  __int64 v43; // rax
  char v44; // dl
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 v47; // rcx
  int v48; // r13d
  __int64 v49; // rax
  __int64 v50; // rcx
  __int64 v51; // r8
  _DWORD *v52; // rdx
  unsigned int v53; // r13d
  __int64 v54; // rbx
  _OWORD *v55; // rcx
  __int64 v56; // rdx
  int v57; // ebx
  __int64 v58; // rax
  __int64 v59; // r8
  __int64 v60; // rbx
  __int64 v61; // rdx
  _QWORD *v62; // r13
  PVOID v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rdx
  CTouchProcessor *v66; // rcx
  char v67; // bl
  char v68; // r15
  __int64 v69; // rax
  char v70; // bl
  char v71; // r15
  __int64 v72; // rax
  __int64 v73; // rbx
  char *v74; // rcx
  char *v75; // r15
  CTouchProcessor *v76; // rcx
  char v77; // dl
  char v78; // dl
  char v80; // bl
  char v81; // si
  __int64 v82; // rax
  char v83; // dl
  struct RIMDEV *v84; // [rsp+58h] [rbp-69h]
  _QWORD v85[2]; // [rsp+68h] [rbp-59h] BYREF
  PERESOURCE *v86[7]; // [rsp+78h] [rbp-49h] BYREF
  PERESOURCE *v87[13]; // [rsp+B0h] [rbp-11h] BYREF
  PVOID Object; // [rsp+128h] [rbp+67h] BYREF
  char v89; // [rsp+138h] [rbp+77h]
  char v90; // [rsp+140h] [rbp+7Fh]

  v90 = a4;
  v89 = a3;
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
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v86, this + 4, 0LL);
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
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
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
      v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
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
      || (v80 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v80 = 0;
    }
    v81 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v80 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v82 = W32GetUserSessionState(WPP_GLOBAL_Control, v21);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v80,
        v81,
        *(void **)(v82 + 70512),
        2u,
        4u,
        0x9Eu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
        v22);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v83 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v83 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v7 = 0;
    }
    if ( v83 || v7 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v83,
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
    v84 = (struct RIMDEV *)HMValidateHandleNoSecure(v23, v24);
    if ( !v84 )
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
        v39 = 480LL * *((unsigned int *)a2 + 6);
        if ( v39 <= 0xFFFFFFFF )
        {
          *((_QWORD *)v27 + 30) = Win32AllocPoolZInitImpl(256LL, (unsigned int)v39, 1701868373LL);
        }
        if ( *((_QWORD *)v27 + 30) )
        {
          *((_DWORD *)v27 + 56) = 1;
          v45 = *(_QWORD *)(W32GetUserSessionState(v39, v33) + 17760);
          CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded(
            (CInpLockGuardExclusiveIfNeeded *)v87,
            (PERESOURCE *)(v45 + 8),
            0LL);
          v48 = (*(_DWORD *)v45)++;
          if ( v48 == -1 )
          {
            *(_DWORD *)v45 = 1;
            v49 = W32GetUserSessionState(v47, v46);
            ApiSetResetLastSeenFrameId(*(_QWORD *)(v49 + 20312));
          }
          CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v87);
          *((_DWORD *)v27 + 10) = v48;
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
          InputTraceLogging::Pointer::CommitFrame(v84, (const struct CPointerInputFrame *)v27);
          v52 = (_DWORD *)*((_QWORD *)a2 + 29);
          v53 = 0;
          for ( Object = v52; v53 < *((_DWORD *)a2 + 6); Object = (char *)Object + 192 )
          {
            v54 = 480LL * v53;
            *(_DWORD *)(v54 + *((_QWORD *)v27 + 30) + 156) = *v52;
            v55 = (_OWORD *)(v54 + *((_QWORD *)v27 + 30) + 160LL);
            *v55 = *(_OWORD *)(v52 + 2);
            v55[1] = *(_OWORD *)(v52 + 6);
            v55[2] = *(_OWORD *)(v52 + 10);
            v55[3] = *(_OWORD *)(v52 + 14);
            v55[4] = *(_OWORD *)(v52 + 18);
            v55[5] = *(_OWORD *)(v52 + 22);
            v55[6] = *(_OWORD *)(v52 + 26);
            v55 += 8;
            *(v55 - 1) = *(_OWORD *)(v52 + 30);
            *v55 = *(_OWORD *)(v52 + 34);
            v55[1] = *(_OWORD *)(v52 + 38);
            v55[2] = *(_OWORD *)(v52 + 42);
            *((_QWORD *)v55 + 6) = *((_QWORD *)v52 + 23);
            *(_QWORD *)(v54 + *((_QWORD *)v27 + 30) + 184) = v23;
            CInputDest::~CInputDest((CInputDest *)(v54 + *((_QWORD *)v27 + 30) + 352LL), 128LL, v51);
            InputTraceLogging::Pointer::CommitFramePointer(
              v84,
              (const struct CPointerInputFrame *)v27,
              (const struct tagPOINTEREVENTINT *)(v54 + *((_QWORD *)v27 + 30) + 160LL));
            v57 = *((_DWORD *)Object + 7);
            if ( (v57 & 0x10000) != 0 || IsTouchpadDevice(v23, v56) && (v57 & 0x10070) != 0 )
            {
              *((_BYTE *)this + 40) = 1;
            }
            ++v53;
            v52 = (char *)Object + 192;
          }
          *((_DWORD *)v27 + 14) = *((_DWORD *)a2 + 7);
          v58 = W32GetUserSessionState(v50, v52);
          Object = 0LL;
          *(_QWORD *)v27 = *(_QWORD *)(v58 + 3248);
          v60 = *((_QWORD *)a2 + 28);
          while ( 1 )
          {
            if ( !v60 )
            {
              v85[0] = v27 + 256;
              v85[1] = *((_QWORD *)v84 + 60);
              HMAssignmentLock((__int64)v85, 0LL, v59);
              if ( v89
                || (CTouchProcessor::CommitInputFrame(this, (struct CPointerInputFrame *)v27), IsTouchpadDevice(
                                                                                                 v23,
                                                                                                 v65)) )
              {
                *((_DWORD *)v27 + 57) |= 0x80u;
              }
              else if ( v90 )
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
                || (v78 = 1, WPP_GLOBAL_Control->Level < 5u) )
              {
                v78 = 0;
              }
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                v7 = 0;
              }
              if ( v78 || v7 )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v78,
                  v7,
                  WPP_GLOBAL_Control->AutoLogContext,
                  5u,
                  4u,
                  0xA9u,
                  (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
              }
              CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v86);
              return (struct CPointerInputFrame *)v27;
            }
            v62 = Win32AllocPoolZInitImpl(256LL, 0x20uLL, 1685222229LL);
            if ( !v62 )
            {
              break;
            }
            v63 = Win32AllocPoolZInitImpl(256LL, *(unsigned int *)(v60 + 4), 1685222229LL);
            v62[2] = v63;
            if ( !v63 )
            {
              v66 = (CTouchProcessor *)WPP_GLOBAL_Control;
              v67 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                 && WPP_GLOBAL_Control->Level >= 2u;
              v68 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
              if ( v67 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v69 = W32GetUserSessionState(WPP_GLOBAL_Control, v64);
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v67,
                  v68,
                  *(void **)(v69 + 70512),
                  2u,
                  4u,
                  0xA6u,
                  (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
              }
              goto LABEL_149;
            }
            *((_DWORD *)v62 + 1) = *(_DWORD *)v60;
            *((_DWORD *)v62 + 2) = *(_DWORD *)(v60 + 4);
            memmove(v63, *(const void **)(v60 + 8), *(unsigned int *)(v60 + 4));
            if ( Object )
            {
              *((_QWORD *)Object + 3) = v62;
            }
            else
            {
              *((_QWORD *)v27 + 29) = v62;
            }
            v60 = *(_QWORD *)(v60 + 16);
            Object = v62;
          }
          v66 = (CTouchProcessor *)WPP_GLOBAL_Control;
          v70 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 2u;
          v71 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v70 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v72 = W32GetUserSessionState(WPP_GLOBAL_Control, v61);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v70,
              v71,
              *(void **)(v72 + 70512),
              2u,
              4u,
              0xA7u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
LABEL_149:
          v73 = *((_QWORD *)v27 + 29);
          while ( v73 )
          {
            v74 = *(char **)(v73 + 16);
            v75 = (char *)v73;
            if ( v74 )
            {
              GreDeleteFastMutex(v74);
            }
            v73 = *(_QWORD *)(v73 + 24);
            GreDeleteFastMutex(v75);
          }
          CTouchProcessor::FreePointerInfoList(v66, *((struct CPointerInfoNode **)v27 + 30), *((unsigned int *)a2 + 6));
          CTouchProcessor::FreePointerQFrameList(v76, *((struct CPointerQFrame **)v27 + 31), *((unsigned int *)a2 + 6));
          GreDeleteFastMutex(v27);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v77 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v77 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v77 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v77,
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
            (CTouchProcessor *)v39,
            *((struct CPointerQFrame **)v27 + 31),
            *((unsigned int *)a2 + 6));
          GreDeleteFastMutex(v27);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v41 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v41 = 0;
          }
          v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v43 = W32GetUserSessionState(WPP_GLOBAL_Control, v40);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v41,
              v42,
              *(void **)(v43 + 70512),
              2u,
              4u,
              0xA4u,
              (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v44 = 0;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v44 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v44,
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
          || (v35 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v35 = 0;
        }
        v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v37 = W32GetUserSessionState(WPP_GLOBAL_Control, v34);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v35,
            v36,
            *(void **)(v37 + 70512),
            2u,
            4u,
            0xA2u,
            (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v38 = 0;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v38 || v7 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v38,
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
        v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v26);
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
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v86);
  return 0LL;
}
