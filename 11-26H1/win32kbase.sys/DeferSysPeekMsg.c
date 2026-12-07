/*
 * XREFs of DeferSysPeekMsg
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXI@Z
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

void __fastcall DeferSysPeekMsg(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v5; // r12
  __int64 v6; // r14
  unsigned int v7; // eax
  bool v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r8
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  __int64 UserSessionState; // rax
  unsigned int ThreadId; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-78h]
  __int64 v24; // [rsp+28h] [rbp-70h]
  __int64 v25; // [rsp+38h] [rbp-60h]
  char v26; // [rsp+A8h] [rbp+10h]

  v5 = 1;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 104LL);
  v7 = *(_DWORD *)(v6 + 24);
  v8 = v7 >= 0x100 && v7 <= 0x109;
  switch ( (_DWORD)a2 )
  {
    case 1:
LABEL_7:
      *(_QWORD *)(a1 + 1360) |= 0x20000000uLL;
      if ( (_DWORD)a2 == 1 )
      {
        *(_DWORD *)(v6 + 100) |= 0x2000u;
        goto LABEL_9;
      }
LABEL_28:
      *(_DWORD *)(v6 + 100) |= 0x10000u;
      break;
    case 3:
      if ( !v8 )
      {
        goto LABEL_28;
      }
      goto LABEL_7;
    case 2:
      *(_DWORD *)(v6 + 100) |= 0x4000u;
LABEL_9:
      *(_QWORD *)(*(_QWORD *)(a1 + 464) + 72LL) = v6;
      break;
  }
  InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v6, a2, a3, a4);
  *(_QWORD *)(v6 + 104) = a1;
  --*(_DWORD *)(*(_QWORD *)(a1 + 464) + 56LL);
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v26 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9, v10);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v5,
      v26,
      *(void **)(UserSessionState + 70512),
      v23,
      v24,
      0xAu,
      v25);
  }
  if ( (*(_DWORD *)(a1 + 1360) & 0x1000000) == 0 && v8 )
  {
    if ( !*(_QWORD *)(v6 + 160) )
    {
      *(LARGE_INTEGER *)(v6 + 160) = KeQueryPerformanceCounter(0LL);
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
      v17 = W32GetUserSessionState(v15, v14, v16);
      KeyboardInputTelemetry::_BeginKeyboardEventProcessingByInputService(
        (KeyboardInputTelemetry *)(v17 + 15520),
        ThreadId,
        v18);
    }
    if ( (*(_DWORD *)(v6 + 100) & 0x10000) == 0 )
    {
      v19 = *(_QWORD *)(v6 + 160);
      v20 = W32GetUserSessionState(v11, v9, v10);
      v21 = v20;
      if ( *(_DWORD *)(v20 + 15708) )
      {
        v22 = *(_DWORD *)(v20 + 15528);
        if ( !v22 )
        {
          *(_QWORD *)(v21 + 15520) = v19;
        }
        *(_DWORD *)(v21 + 15528) = v22 + 1;
      }
    }
  }
}
