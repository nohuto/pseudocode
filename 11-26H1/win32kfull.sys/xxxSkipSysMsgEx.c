/*
 * XREFs of ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?EqualMsg@@YAHPEAUtagQMSG@@0@Z
 *     ?RemoveMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     DelQEntry
 *     Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD
 */

struct tagQMSG *__fastcall xxxSkipSysMsgEx(struct tagTHREADINFO *a1, struct tagQMSG *a2, int a3)
{
  struct tagQMSG *v3; // r13
  struct tagTHREADINFO *v4; // rsi
  __int64 i; // r15
  char v6; // di
  char v7; // r14
  char v8; // bp
  __int64 UserSessionState; // rax
  __int64 v10; // rdx
  char v11; // al
  unsigned int *v12; // r8
  int v13; // ebx
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // rbp
  int v17; // r14d
  int v18; // r12d
  __int64 v19; // r15
  __int64 v20; // r13
  __int64 v21; // rax
  char v22; // bp
  char v23; // bl
  __int64 v24; // rax
  char v25; // bl
  __int64 v26; // rax
  __int64 v28; // r14
  __int64 v29; // r12
  char v30; // bp
  char v31; // bl
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // [rsp+20h] [rbp-108h]
  __int64 v35; // [rsp+28h] [rbp-100h]
  __int64 v36; // [rsp+30h] [rbp-F8h]
  __int64 v37; // [rsp+38h] [rbp-F0h]
  char v38; // [rsp+68h] [rbp-C0h]
  char v39; // [rsp+B0h] [rbp-78h]
  int v40; // [rsp+B4h] [rbp-74h]
  char v41; // [rsp+B8h] [rbp-70h]
  __int64 v42; // [rsp+C0h] [rbp-68h]
  __int64 v43; // [rsp+C8h] [rbp-60h]
  __int64 v44; // [rsp+D0h] [rbp-58h]
  char v48; // [rsp+148h] [rbp+20h]

  v3 = a2;
  v4 = a1;
  i = *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL);
  v41 = i;
  if ( !i )
  {
    return 0LL;
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 70528),
      5u,
      0x12u,
      0x19u,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  InputTraceLogging::Delivery::RemoveMessage(v3, *((const struct tagQ **)v4 + 58));
  if ( !EqualMsg((struct tagQMSG *)i, v3) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v11 = 0;
    }
    v12 = &WPP_RECORDER_INITIALIZED;
    v48 = v11;
    v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(_DWORD *)(i + 48);
      v14 = *(_QWORD *)(i + 40);
      v15 = *(_QWORD *)(i + 32);
      v16 = *(_QWORD *)(i + 16);
      v17 = *(_DWORD *)(i + 24);
      v18 = *((_DWORD *)v3 + 12);
      v19 = *(_QWORD *)(i + 104);
      v20 = *((_QWORD *)v3 + 5);
      v42 = *((_QWORD *)a2 + 4);
      v43 = *((_QWORD *)a2 + 2);
      v40 = *((_DWORD *)a2 + 6);
      v44 = *((_QWORD *)a2 + 13);
      v21 = W32GetUserSessionState(a2, v10);
      v38 = v20;
      v3 = a2;
      WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD(
        WPP_GLOBAL_Control->Logger,
        v48,
        v39,
        *(void **)(v21 + 70528),
        v34,
        v35,
        v36,
        v37,
        (char)a2,
        v44,
        v40,
        v43,
        v42,
        v38,
        v18,
        v41,
        v19,
        v17,
        v16,
        v15,
        v14,
        v13);
      v4 = a1;
      v12 = &WPP_RECORDER_INITIALIZED;
      v6 = 1;
    }
    for ( i = *(_QWORD *)(*((_QWORD *)v4 + 58) + 40LL); ; i = *(_QWORD *)i )
    {
      if ( !i )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v25 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v12 || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v6 = 0;
        }
        if ( v25 || v6 )
        {
          v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v25,
            v6,
            *(void **)(v26 + 70528),
            5u,
            0x12u,
            0x1Cu,
            (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
        }
        return 0LL;
      }
      if ( EqualMsg((struct tagQMSG *)i, v3) )
      {
        break;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v12 || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v22 || v23 )
    {
      v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v24 + 70528),
        5u,
        0x12u,
        0x1Bu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        i);
    }
  }
  v28 = *((_QWORD *)v4 + 58);
  v29 = *(_QWORD *)(v28 + 104);
  if ( i == v29 )
  {
    v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v31 = 0;
    }
    if ( v30 || v31 )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 70528),
        5u,
        0x12u,
        0x1Du,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v28,
        v29);
    }
    *(_QWORD *)(*((_QWORD *)v4 + 58) + 104LL) = 0LL;
  }
  if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(i + 100) & 0x10000000) != 0 )
  {
    v33 = *((_QWORD *)v4 + 58);
    if ( *(_WORD *)(v33 + 652) )
    {
      ++*(_WORD *)(v33 + 654);
    }
  }
  DelQEntry(*((_QWORD *)v4 + 58) + 40LL, i, a3);
  if ( a3 )
  {
    i = 0LL;
  }
  else
  {
    *(_QWORD *)(i + 8) = 0LL;
    *(_QWORD *)i = 0LL;
  }
  EtwTraceInputProcessDelay((__int64)v4);
  *(_DWORD *)(*((_QWORD *)v4 + 58) + 576LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (*((_DWORD *)v3 + 25) & 0x40000) == 0 )
  {
    UpdateKeyStateForMessage((__int64)v4, (__int64)v3);
    if ( i )
    {
      *(_DWORD *)(i + 100) |= 0x40000u;
    }
  }
  return (struct tagQMSG *)i;
}
