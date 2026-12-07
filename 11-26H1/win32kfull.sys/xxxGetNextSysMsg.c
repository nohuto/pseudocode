/*
 * XREFs of ?xxxGetNextSysMsg@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@1@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?ShouldYieldInputQueue@@YA_NPEAUtagTHREADINFO@@@Z
 *     ?WakeSomeoneAfterUnlockingOrUndeferring@@YAXPEAUtagQMSG@@@Z
 *     ?YieldInputQueue@Mouse@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

struct tagQMSG *__fastcall xxxGetNextSysMsg(struct tagTHREADINFO *a1, struct tagQMSG *a2, struct tagQMSG *a3)
{
  struct tagQMSG *v4; // rbp
  __int64 v5; // rcx
  __int64 v7; // r14
  _DWORD *v8; // rsi
  const struct tagQMSG **v10; // rbx
  const struct tagQMSG *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  volatile signed __int32 *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  const struct tagQMSG **v17; // rax
  const struct tagQMSG *v18; // rdx
  __int64 v19; // rax
  const struct tagQMSG **v20; // rax
  int v21; // eax
  char v22; // r12
  char v23; // r13
  __int64 UserSessionState; // rax
  __int64 v25; // [rsp+20h] [rbp-98h]
  __int64 v26; // [rsp+28h] [rbp-90h]
  const struct tagQMSG *v27; // [rsp+70h] [rbp-48h]
  int v28; // [rsp+C0h] [rbp+8h]
  _DWORD *v30; // [rsp+D8h] [rbp+20h]

  v4 = a3;
  v5 = *((_QWORD *)a1 + 58);
  v7 = v5 + 40;
  if ( (*(_DWORD *)(v5 + 556) & 0x20) != 0 )
  {
    PostPendingMouseMove(v5);
  }
  v8 = (_DWORD *)(v7 + 16);
  v30 = (_DWORD *)(v7 + 16);
  if ( (unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *v8 )
    {
      if ( *(struct tagTHREADINFO **)(*(_QWORD *)v7 + 104LL) == a1 && ShouldYieldInputQueue(a1) )
      {
        InputTraceLogging::Mouse::YieldInputQueue(*(const struct tagQMSG **)v7, *((const struct tagQ **)a1 + 58));
        WakeSomeoneAfterUnlockingOrUndeferring(*(struct tagQMSG **)v7);
        if ( (*(_DWORD *)(*((_QWORD *)a1 + 60) + 4LL) & 0x402) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7501);
          return 0LL;
        }
        return 0LL;
      }
      goto LABEL_13;
    }
    return 0LL;
  }
  if ( !*v8 )
  {
    return 0LL;
  }
  v30 = (_DWORD *)(v7 + 16);
  if ( ShouldYieldInputQueue(a1) )
  {
    InputTraceLogging::Mouse::YieldInputQueue(*(const struct tagQMSG **)v7, *((const struct tagQ **)a1 + 58));
    WakeSomeoneAfterUnlockingOrUndeferring(*(struct tagQMSG **)v7);
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 60) + 4LL) & 0x402) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7516);
      return 0LL;
    }
    return 0LL;
  }
LABEL_13:
  if ( !*v8 )
  {
    return 0LL;
  }
  if ( a2 && (v10 = *(const struct tagQMSG ***)(*((_QWORD *)a1 + 58) + 104LL)) != 0LL )
  {
    v11 = *v10;
  }
  else
  {
    v11 = *(const struct tagQMSG **)v7;
  }
  v12 = *((_QWORD *)a1 + 170);
  if ( (v12 & 0x2000) != 0 || (v12 & 0x2000000000LL) != 0 )
  {
    if ( !v11 )
    {
      return v11;
    }
    while ( 1 )
    {
      v13 = *((_DWORD *)v11 + 25);
      if ( (v13 & 0x20) == 0 && (v13 & 0x8000000) == 0 )
      {
        break;
      }
      if ( (v13 & 0x10) == 0 )
      {
        break;
      }
      v11 = *(const struct tagQMSG **)v11;
      if ( !v11 )
      {
        return v11;
      }
    }
  }
  if ( v11 )
  {
    v14 = (volatile signed __int32 *)*((_QWORD *)v11 + 13);
    if ( v14 && v14 != (volatile signed __int32 *)a1 && (_InterlockedCompareExchange(v14 + 130, 0, 0) & 0x10000) != 0 )
    {
      LODWORD(v15) = 0;
      do
      {
        v16 = *((_QWORD *)v11 + 13);
        if ( !v16 || (_InterlockedCompareExchange((volatile signed __int32 *)(v16 + 520), 0, 0) & 0x10000) == 0 )
        {
          break;
        }
        v17 = (const struct tagQMSG **)*((_QWORD *)v11 + 1);
        v18 = *(const struct tagQMSG **)v11;
        v27 = *(const struct tagQMSG **)v11;
        if ( v17 )
        {
          *v17 = v18;
        }
        else
        {
          *(_QWORD *)v7 = v18;
        }
        v19 = *((_QWORD *)v11 + 1);
        if ( *(_QWORD *)v11 )
        {
          *(_QWORD *)(*(_QWORD *)v11 + 8LL) = v19;
        }
        else
        {
          *(_QWORD *)(v7 + 8) = v19;
        }
        if ( v11 == *(const struct tagQMSG **)(v7 + 32) )
        {
          *(_QWORD *)(v7 + 32) = 0LL;
        }
        *((_QWORD *)v11 + 1) = 0LL;
        *(_QWORD *)v11 = 0LL;
        v20 = *(const struct tagQMSG ***)(v7 + 24);
        if ( v20 )
        {
          *v20 = v11;
          *((_QWORD *)v11 + 1) = *(_QWORD *)(v7 + 24);
          *(_QWORD *)(v7 + 24) = v11;
        }
        else
        {
          *(_QWORD *)(v7 + 24) = v11;
          *((_QWORD *)v11 + 1) = 0LL;
        }
        v21 = *((_DWORD *)v11 + 25);
        *(_QWORD *)v11 = 0LL;
        if ( (v21 & 0x2000) == 0 && (v21 & 0x4000) == 0 && (v21 & 0x10000) == 0 )
        {
          v15 = (unsigned int)(v15 + 1);
          v28 = v15;
          v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v18, v15, &WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_qiqdd(
              WPP_GLOBAL_Control->Logger,
              v22,
              v23,
              *(void **)(UserSessionState + 70528),
              v25,
              v26,
              0x17u,
              (GUID *)&WPP_a7fdb2e0e3e6314e37760837931aa02b_Traceguids);
            v18 = v27;
            LODWORD(v15) = v28;
            v8 = v30;
          }
        }
        v11 = v18;
      }
      while ( v18 );
      *v8 -= v15;
      if ( !v11 )
      {
        return v11;
      }
      v4 = a3;
    }
    *(_OWORD *)v4 = *(_OWORD *)v11;
    *((_OWORD *)v4 + 1) = *((_OWORD *)v11 + 1);
    *((_OWORD *)v4 + 2) = *((_OWORD *)v11 + 2);
    *((_OWORD *)v4 + 3) = *((_OWORD *)v11 + 3);
    *((_OWORD *)v4 + 4) = *((_OWORD *)v11 + 4);
    *((_OWORD *)v4 + 5) = *((_OWORD *)v11 + 5);
    *((_OWORD *)v4 + 6) = *((_OWORD *)v11 + 6);
    *((_OWORD *)v4 + 7) = *((_OWORD *)v11 + 7);
    *((_OWORD *)v4 + 8) = *((_OWORD *)v11 + 8);
    *((_OWORD *)v4 + 9) = *((_OWORD *)v11 + 9);
    *((_OWORD *)v4 + 10) = *((_OWORD *)v11 + 10);
    *((_OWORD *)v4 + 11) = *((_OWORD *)v11 + 11);
  }
  return v11;
}
