/*
 * XREFs of ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 * Callers:
 *     NtUserStopAndEndInertia
 * Callees:
 *     ??0CInpLockGuardExclusiveIfNeeded@@QEAA@AEAVCEResourceLock@@PEAX@Z
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?EndInertiaAtPoint@CInertiaManager@@QEAA_NUtagPOINT@@0W4INERTIA_SOURCE@@@Z
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CTouchProcessor::StopAndEndInertia(PERESOURCE *this, __int64 a2, void *a3)
{
  int v3; // r14d
  char v5; // bl
  char v6; // di
  char v7; // bp
  __int64 UserSessionState; // rax
  __int64 i; // rdx
  PERESOURCE Blink; // rcx
  char *v11; // rsi
  __int64 v12; // rbp
  __int64 v13; // rdi
  char v14; // di
  char v15; // si
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // di
  __int64 v20; // rax
  char v22; // dl
  PERESOURCE *v23[8]; // [rsp+50h] [rbp-58h] BYREF

  v3 = a2;
  v5 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(this, a2);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 70512),
      4u,
      4u,
      0x134u,
      (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids,
      v3);
  }
  CInpLockGuardExclusiveIfNeeded::CInpLockGuardExclusiveIfNeeded((CInpLockGuardExclusiveIfNeeded *)v23, this + 4, 0LL);
  Blink = this[7];
  v11 = (char *)(this + 6);
LABEL_14:
  if ( Blink == (PERESOURCE)v11 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v14 = 0;
    }
    v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, i);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 70512),
        2u,
        4u,
        0x135u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
    UserSetLastError(1168);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( v22 || v5 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v5,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x136u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  else
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= LODWORD(Blink->ExclusiveWaiters) )
      {
        Blink = (PERESOURCE)Blink->SystemResourcesList.Blink;
        goto LABEL_14;
      }
      v12 = *(_QWORD *)&Blink[2].ActiveCount;
      v13 = 480LL * (unsigned int)i;
      if ( *(unsigned __int16 *)(v13 + v12 + 172) == v3 )
      {
        break;
      }
    }
    v17 = W32GetUserSessionState(Blink, i);
    if ( CInertiaManager::EndInertiaAtPoint(
           v17 + 17960,
           *(_QWORD *)(v13 + v12 + 200),
           *(struct tagPOINT *)(v13 + v12 + 208),
           3) )
    {
      CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v23);
      return 1LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v5 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        v19,
        *(void **)(v20 + 70512),
        2u,
        4u,
        0x137u,
        (GUID *)&WPP_002489b91c75318a8815ad7799b6d157_Traceguids);
    }
  }
  CInpLockGuardExclusiveIfNeeded::~CInpLockGuardExclusiveIfNeeded(v23);
  return 0LL;
}
