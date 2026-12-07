/*
 * XREFs of RIMAllocateAndLinkHidTLCInfo
 * Callers:
 *     RIMCreateHidDesc
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMSearchHidTLCInfo
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 */

_WORD *__fastcall RIMAllocateAndLinkHidTLCInfo(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 v3; // di
  unsigned __int16 v4; // si
  __int64 UserSessionState; // rax
  __int64 v6; // r8
  _WORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  _WORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 *i; // rdi
  __int64 v19; // r8
  char v21; // bl
  char v22; // di
  __int64 v23; // rax
  unsigned __int64 *v24; // [rsp+78h] [rbp+20h] BYREF

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
    (RIMLOCKExclusiveIfNeeded *)&v24,
    (struct RIMLOCK *)(UserSessionState + 96));
  if ( RIMSearchHidTLCInfo(v4, v3, v6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 152);
  }
  v7 = Win32AllocPoolZInitImpl(256LL, 0x30uLL, 1886417746LL);
  v11 = v7;
  if ( v7 )
  {
    v7[8] = v4;
    v7[9] = v3;
    v12 = W32GetUserSessionState(v9, v8, v10) + 184;
    v15 = *(_QWORD *)v12;
    if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v11 = v15;
    *((_QWORD *)v11 + 1) = v12;
    *(_QWORD *)(v15 + 8) = v11;
    *(_QWORD *)v12 = v11;
    for ( i = *(__int64 **)(W32GetUserSessionState(v15, v13, v14) + 200);
          i != (__int64 *)(W32GetUserSessionState(v17, v16, v19) + 200);
          i = (__int64 *)*i )
    {
      if ( *((_WORD *)i + 8) == v4 )
      {
        *((_DWORD *)v11 + 8) = *((_DWORD *)i + 5);
        break;
      }
    }
    if ( v24 )
    {
      RIMUnlockExclusive(v24);
    }
    return v11;
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v21 = 0;
    }
    v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = W32GetUserSessionState(WPP_GLOBAL_Control, v8, v10);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v23 + 20504),
        3u,
        1u,
        0xAu,
        &WPP_874cc551c50532d10d3b13ce90299f33_Traceguids);
    }
    RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v24);
    return 0LL;
  }
}
