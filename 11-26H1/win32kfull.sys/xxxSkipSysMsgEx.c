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

struct tagQMSG *__fastcall xxxSkipSysMsgEx(struct tagTHREADINFO *a1, struct tagQMSG *a2, __int64 a3, __int64 a4)
{
  struct tagQMSG *v4; // r13
  struct tagTHREADINFO *v5; // rsi
  __int64 i; // r15
  char v7; // di
  char v8; // r14
  char v9; // bp
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  unsigned int *v12; // r8
  __int64 v13; // r9
  char v14; // al
  int v15; // ebx
  __int64 v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // rbp
  int v19; // r14d
  int v20; // r12d
  __int64 v21; // r15
  __int64 v22; // r13
  __int64 v23; // rax
  char v24; // bp
  char v25; // bl
  __int64 v26; // rax
  char v27; // bl
  __int64 v28; // rax
  __int64 v30; // r14
  __int64 v31; // r12
  char v32; // bp
  char v33; // bl
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rax
  __int64 v37; // [rsp+20h] [rbp-108h]
  __int64 v38; // [rsp+28h] [rbp-100h]
  __int64 v39; // [rsp+30h] [rbp-F8h]
  __int64 v40; // [rsp+38h] [rbp-F0h]
  char v41; // [rsp+68h] [rbp-C0h]
  char v42; // [rsp+B0h] [rbp-78h]
  int v43; // [rsp+B4h] [rbp-74h]
  char v44; // [rsp+B8h] [rbp-70h]
  __int64 v45; // [rsp+C0h] [rbp-68h]
  __int64 v46; // [rsp+C8h] [rbp-60h]
  __int64 v47; // [rsp+D0h] [rbp-58h]
  unsigned int v50; // [rsp+140h] [rbp+18h]
  char v51; // [rsp+148h] [rbp+20h]

  v50 = a3;
  v4 = a2;
  v5 = a1;
  i = *(_QWORD *)(*((_QWORD *)a1 + 58) + 104LL);
  v44 = i;
  if ( !i )
  {
    return 0LL;
  }
  v7 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2, a3, a4);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 70528),
      5u,
      0x12u,
      0x19u,
      (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
  }
  InputTraceLogging::Delivery::RemoveMessage(v4, *((const struct tagQ **)v5 + 58));
  if ( !EqualMsg((struct tagQMSG *)i, v4) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    v12 = &WPP_RECORDER_INITIALIZED;
    v51 = v14;
    v42 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = *(_DWORD *)(i + 48);
      v16 = *(_QWORD *)(i + 40);
      v17 = *(_QWORD *)(i + 32);
      v18 = *(_QWORD *)(i + 16);
      v19 = *(_DWORD *)(i + 24);
      v20 = *((_DWORD *)v4 + 12);
      v21 = *(_QWORD *)(i + 104);
      v22 = *((_QWORD *)v4 + 5);
      v45 = *((_QWORD *)a2 + 4);
      v46 = *((_QWORD *)a2 + 2);
      v43 = *((_DWORD *)a2 + 6);
      v47 = *((_QWORD *)a2 + 13);
      v23 = W32GetUserSessionState(a2, v11, &WPP_RECORDER_INITIALIZED, v13);
      v41 = v22;
      v4 = a2;
      WPP_RECORDER_AND_TRACE_SF_qqDqqqDqqDqqqD(
        WPP_GLOBAL_Control->Logger,
        v51,
        v42,
        *(void **)(v23 + 70528),
        v37,
        v38,
        v39,
        v40,
        (char)a2,
        v47,
        v43,
        v46,
        v45,
        v41,
        v20,
        v44,
        v21,
        v19,
        v18,
        v17,
        v16,
        v15);
      v5 = a1;
      v12 = &WPP_RECORDER_INITIALIZED;
      v7 = 1;
    }
    for ( i = *(_QWORD *)(*((_QWORD *)v5 + 58) + 40LL); ; i = *(_QWORD *)i )
    {
      if ( !i )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v27 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v12 || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v7 = 0;
        }
        if ( v27 || v7 )
        {
          v28 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v27,
            v7,
            *(void **)(v28 + 70528),
            5u,
            0x12u,
            0x1Cu,
            (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids);
        }
        return 0LL;
      }
      if ( EqualMsg((struct tagQMSG *)i, v4) )
      {
        break;
      }
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == v12 || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v25 = 0;
    }
    if ( v24 || v25 )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v11, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        *(void **)(v26 + 70528),
        5u,
        0x12u,
        0x1Bu,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        i);
      v12 = &WPP_RECORDER_INITIALIZED;
    }
  }
  v30 = *((_QWORD *)v5 + 58);
  v31 = *(_QWORD *)(v30 + 104);
  if ( i == v31 )
  {
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v33 = 0;
    }
    if ( v32 || v33 )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED, v12, v13);
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 70528),
        5u,
        0x12u,
        0x1Du,
        (GUID *)&WPP_b09ab7a9adf635eb83e8383cf134cd45_Traceguids,
        v30,
        v31);
    }
    *(_QWORD *)(*((_QWORD *)v5 + 58) + 104LL) = 0LL;
  }
  if ( !(unsigned int)Feature_YieldInputQueue3__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(i + 100) & 0x10000000) != 0 )
  {
    v36 = *((_QWORD *)v5 + 58);
    if ( *(_WORD *)(v36 + 652) )
    {
      ++*(_WORD *)(v36 + 654);
    }
  }
  DelQEntry(*((_QWORD *)v5 + 58) + 40LL, i, v50, v35);
  if ( v50 )
  {
    i = 0LL;
  }
  else
  {
    *(_QWORD *)(i + 8) = 0LL;
    *(_QWORD *)i = 0LL;
  }
  EtwTraceInputProcessDelay((__int64)v5);
  *(_DWORD *)(*((_QWORD *)v5 + 58) + 576LL) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (*((_DWORD *)v4 + 25) & 0x40000) == 0 )
  {
    UpdateKeyStateForMessage((__int64)v5, (__int64)v4);
    if ( i )
    {
      *(_DWORD *)(i + 100) |= 0x40000u;
    }
  }
  return (struct tagQMSG *)i;
}
