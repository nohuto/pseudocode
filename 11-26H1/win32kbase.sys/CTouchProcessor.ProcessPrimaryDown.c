/*
 * XREFs of ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??0CThreadLockInputDest@@QEAA@PEAVCInputDest@@@Z
 *     ??1CInpUnlockGuardExclusive@@QEAA@XZ
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DoesBelongToForegroundThread@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHK@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?IsPrimaryDown@CPointerInfoNode@@QEBAHXZ
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     ApiSetEditionTouchSetForegroundCheckNoActivate
 *     Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CTouchProcessor::ProcessPrimaryDown(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        unsigned __int8 a3)
{
  int v3; // r15d
  char v6; // di
  char v7; // dl
  char v8; // r8
  struct CEResourceLock *v9; // r12
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rax
  unsigned int v14; // ebp
  unsigned __int64 v15; // rbx
  CTouchProcessor *v16; // rcx
  __int64 v17; // rax
  char v18; // bl
  char v19; // si
  __int64 UserSessionState; // rax
  char v21; // dl
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // bl
  char v25; // si
  __int64 v26; // rax
  char v27; // dl
  struct CInputDest *v28; // rsi
  __int64 v29; // rdx
  char v30; // bl
  char v31; // si
  __int64 v32; // rax
  char v33; // dl
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // bl
  char v37; // si
  __int64 v38; // rax
  char v39; // dl
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rbx
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // r8
  char v61; // bl
  char v62; // si
  __int64 v63; // rax
  char v64; // dl
  char v65; // r8
  __int64 v66; // r8
  char v67; // dl
  PERESOURCE *v68[6]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v69[120]; // [rsp+70h] [rbp-78h] BYREF

  v3 = a3;
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xB5u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  v9 = (struct CEResourceLock *)(this + 4);
  v10 = 0;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6716);
  }
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced(this, *((_DWORD *)a2 + 10)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6717);
  }
  if ( (*((_DWORD *)a2 + 57) & 8) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6718);
  }
  v13 = *((unsigned int *)a2 + 12);
  v14 = 0;
  v15 = *((_QWORD *)a2 + 30);
  if ( (_DWORD)v13 )
  {
    do
    {
      if ( v15 >= *((_QWORD *)a2 + 30) + 480 * v13 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6730);
      }
      if ( *(_QWORD *)(v15 + 16)
        && (unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v15)
        && (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode(
                           v16,
                           a2,
                           (const struct CPointerInfoNode *)v15,
                           v3) )
      {
        break;
      }
      v13 = *((unsigned int *)a2 + 12);
      v15 += 480LL;
      ++v14;
    }
    while ( v14 < (unsigned int)v13 );
    v10 = 0;
  }
  v17 = *((unsigned int *)a2 + 12);
  if ( v14 == (_DWORD)v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v18 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(UserSessionState + 70512),
        4u,
        4u,
        0xB6u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v21 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB7u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( v15 >= *((_QWORD *)a2 + 30) + 480 * v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6766);
  }
  if ( !(unsigned int)CPointerInfoNode::IsPrimaryDown((CPointerInfoNode *)v15) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6767);
  }
  if ( !*(_QWORD *)(v15 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6768);
  }
  if ( (*(_DWORD *)v15 & 0x1000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v24 = 0;
    }
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v22, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70512),
        2u,
        4u,
        0xB8u,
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
      v6 = 0;
    }
    if ( v27 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xB9u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  v28 = (struct CInputDest *)(v15 + 352);
  if ( !*(_DWORD *)(v15 + 444) )
  {
    goto LABEL_135;
  }
  v29 = *(_QWORD *)(v15 + 192);
  if ( !v29 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v30 = 0;
    }
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL, v23);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 70512),
        2u,
        4u,
        0xBAu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v33 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v33 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xBBu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  if ( !CInputDest::IsEqualByWindowHandle(v15 + 352, v29, 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v36 = 0;
    }
    v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v36 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v38 = W32GetUserSessionState(WPP_GLOBAL_Control, v34, v35);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        *(void **)(v38 + 70512),
        2u,
        4u,
        0xBCu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v39 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v39 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v6,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0xBDu,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    return 0LL;
  }
  v10 = 1;
  if ( (unsigned int)Feature_RemoveTouchForegroundThreadCheck__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v15)
      || CInputDest::DoesBelongToForeground(v15 + 352, 1LL, v66) )
    {
      goto LABEL_135;
    }
  }
  else
  {
    if ( !(unsigned int)CPointerInfoNode::ShouldForegroundActivate((CPointerInfoNode *)v15)
      || CInputDest::DoesBelongToForeground(v15 + 352, 1LL, v41)
      && CInputDest::DoesBelongToForegroundThread((CInputDest *)(v15 + 352), v42, v44) )
    {
      goto LABEL_135;
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v43, v42, v44) + 20056) )
    {
      v49 = *(_QWORD *)(W32GetUserSessionState(v46, v45, v47) + 20056);
      if ( (*(_DWORD *)(v49 + 556) & 0x2000000) != 0 )
      {
        v52 = *(_QWORD *)(W32GetUserSessionState(v49, v48, v50) + 20056);
        if ( *(_QWORD *)(v52 + 136) )
        {
          v54 = *(_QWORD *)(W32GetUserSessionState(v52, v51, v53) + 20072);
          if ( v54 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v56, v55, v57) + 20056) + 136LL) + 16LL)
            && CInputDest::DoesBelongToForeground((__int64)v28, 1LL, v58) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v61 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v61 = 0;
            }
            v62 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            if ( v61 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v59, v60);
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v61,
                v62,
                *(void **)(v63 + 70512),
                4u,
                4u,
                0xBEu,
                (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v64 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v64 = 0;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              || (v65 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v65 = 0;
            }
            if ( v64 || v65 )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v64,
                v65,
                WPP_GLOBAL_Control->AutoLogContext,
                5u,
                4u,
                0xBFu,
                (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
            }
            return 1LL;
          }
        }
      }
    }
  }
  CThreadLockInputDest::CThreadLockInputDest((CThreadLockInputDest *)v69, v28);
  CInpUnlockGuardExclusive::CInpUnlockGuardExclusive((CInpUnlockGuardExclusive *)v68, v9, 0LL);
  v10 = ApiSetEditionTouchSetForegroundCheckNoActivate((__int64)v28);
  CInpUnlockGuardExclusive::~CInpUnlockGuardExclusive(v68);
  CThreadLockInputDest::~CThreadLockInputDest((CThreadLockInputDest *)v69);
LABEL_135:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v67 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v67 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v6 = 0;
  }
  if ( v67 || v6 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v67,
      v6,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0xC0u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
  }
  return v10;
}
