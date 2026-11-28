/*
 * XREFs of HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x180011C10
 * Callers:
 *     HIDSM_SmWorker @ 0x18000FF00 (HIDSM_SmWorker.c)
 *     HIDSM_RunStateMachine @ 0x18001162C (HIDSM_RunStateMachine.c)
 * Callees:
 *     TraceLoggingStateExit_Dx_NoWake @ 0x1800122CC (TraceLoggingStateExit_Dx_NoWake.c)
 *     WPP_RECORDER_AND_TRACE_SF_qLLL @ 0x18001266C (WPP_RECORDER_AND_TRACE_SF_qLLL.c)
 *     TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1800268B0 (TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake.c)
 *     _guard_dispatch_icall @ 0x1800280F0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // r14
  __int64 v3; // r15
  unsigned int v4; // r12d
  __int64 v5; // rbp
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r11
  unsigned int v11; // edi
  int *v13; // rcx
  unsigned __int8 v14; // r8
  char v15; // r9
  unsigned __int8 v16; // dl
  int j; // eax
  char v18; // cl
  __int64 v19; // r14
  unsigned int v20; // ebx
  unsigned int v21; // ebp
  __int64 v22; // r8
  unsigned int v23; // r9d
  __int64 v24; // rcx
  __int64 i; // rdx
  unsigned int v26; // ebx
  bool v27; // zf
  __int64 v28; // rdi
  unsigned int v29; // ebp
  __int64 v30; // r8
  __int64 v31; // rax
  int v32; // [rsp+20h] [rbp-88h]
  int v33; // [rsp+28h] [rbp-80h]
  int v34; // [rsp+30h] [rbp-78h]
  int v35; // [rsp+38h] [rbp-70h]
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  int v37; // [rsp+B8h] [rbp+10h]
  __int64 v38; // [rsp+C8h] [rbp+20h]

  v1 = *((_QWORD *)Context + 121);
  v3 = Context[220];
  v4 = Context[244];
  v38 = v1;
  v5 = *(_QWORD *)(v1 + 8LL * (Context[v3 + 213] - v4));
  v6 = (*(__int64 (**)(void))(v5 + 8))();
  while ( 2 )
  {
    v7 = *(_QWORD *)(v5 + 24);
    v37 = v6;
    if ( v7 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v26 = *(_DWORD *)(v7 + 8 * i + 4);
        if ( v26 == 1002 )
        {
          v37 = 1001;
          goto LABEL_3;
        }
        if ( (*(_DWORD *)(v7 + 8 * i) & Context[238]) == Context[238] )
          break;
      }
      v3 = (unsigned int)(v3 + 1);
      Context[v3 + 213] = v26;
      v27 = Context[244] == 2000;
      v28 = *((_QWORD *)Context + 120);
      Context[220] = v3;
      if ( v27 )
      {
        v29 = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
        LOBYTE(i) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
        LOBYTE(v7) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( (_BYTE)i || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_AND_TRACE_SF_qLLL(
            WPP_GLOBAL_Control->AttachedDevice,
            i,
            v7,
            *(_QWORD *)(v28 + 672),
            v32,
            v33,
            v34,
            v35,
            *(_QWORD *)v28,
            v29,
            232,
            v26);
        if ( v26 == 2071 )
        {
          *(_QWORD *)(v28 + 2192) = MEMORY[0xFFFFF78000000014];
          *(_BYTE *)(v28 + 2188) = v29 != 2017;
        }
        else if ( v26 == 2017 )
        {
          *(_QWORD *)(v28 + 2208) = MEMORY[0xFFFFF78000000014];
        }
        if ( v29 == 2017 )
        {
          v30 = *(_QWORD *)(v28 + 432);
          *(_QWORD *)(v28 + 2216) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_Dx_NoWake(v28, 0LL, *(unsigned int *)(v30 + 48));
        }
        else if ( v29 == 2071 )
        {
          *(_QWORD *)(v28 + 2200) = MEMORY[0xFFFFF78000000014];
          TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v28, i, v7);
        }
      }
      Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v26;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v1 + 8LL * (v26 - v4));
      if ( (*(_DWORD *)(v5 + 16) & 0x10) == 0 || !KeGetCurrentIrql() )
      {
        v6 = (*(__int64 (__fastcall **)(unsigned int *))(v5 + 8))(Context);
        continue;
      }
      IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), (PIO_WORKITEM_ROUTINE)HIDSM_SmWorker, DelayedWorkQueue, Context);
      return 1002;
    }
    else
    {
LABEL_3:
      NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
      while ( 1 )
      {
        LODWORD(v10) = 0;
        if ( *(_DWORD *)(v5 + 32) != 1000 )
        {
          v13 = (int *)(v5 + 32);
          do
          {
            if ( v13[1] != 1000 )
              break;
            v14 = *((_BYTE *)Context + 948);
            v15 = *((_BYTE *)Context + 949);
            v16 = v14;
            for ( j = *v13; v16 != v15; v16 = (v16 + 1) & 0xF )
            {
              v23 = Context[v16 + 221];
              if ( v23 != j )
              {
                v24 = v14;
                v14 = (v14 + 1) & 0xF;
                Context[v24 + 221] = v23;
              }
              v15 = *((_BYTE *)Context + 949);
            }
            v18 = v14;
            if ( v14 != v15 )
            {
              do
              {
                v31 = v18 & 0xF;
                v18 = (v18 + 1) & 0xF;
                Context[v31 + 221] = 1000;
              }
              while ( v18 != *((_BYTE *)Context + 949) );
            }
            *((_BYTE *)Context + 949) = v14;
            v10 = (unsigned int)(v10 + 1);
            v13 = (int *)(v5 + 32 + 8 * v10);
          }
          while ( *v13 != 1000 );
        }
        if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
          break;
        v19 = *((_QWORD *)Context + 120);
        v3 = (unsigned int)(v3 - 1);
        v20 = Context[v3 + 213];
        if ( Context[244] == 2000 )
        {
          v21 = Context[3 * ((*((_BYTE *)Context + 832) - 1) & 0x3F) + 1];
          LOBYTE(v8) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
          LOBYTE(v9) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_AND_TRACE_SF_qLLL(
              WPP_GLOBAL_Control->AttachedDevice,
              v8,
              v9,
              *(_QWORD *)(v19 + 672),
              v32,
              v33,
              v34,
              v35,
              *(_QWORD *)v19,
              v21,
              232,
              Context[v3 + 213]);
          if ( v20 == 2071 )
          {
            *(_QWORD *)(v19 + 2192) = MEMORY[0xFFFFF78000000014];
            *(_BYTE *)(v19 + 2188) = v21 != 2017;
          }
          else if ( v20 == 2017 )
          {
            *(_QWORD *)(v19 + 2208) = MEMORY[0xFFFFF78000000014];
          }
          if ( v21 == 2017 )
          {
            v22 = *(_QWORD *)(v19 + 432);
            *(_QWORD *)(v19 + 2216) = MEMORY[0xFFFFF78000000014];
            TraceLoggingStateExit_Dx_NoWake(v19, 0LL, *(unsigned int *)(v22 + 48));
          }
          else if ( v21 == 2071 )
          {
            *(_QWORD *)(v19 + 2200) = MEMORY[0xFFFFF78000000014];
            TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake(v19, v8, v9);
          }
        }
        Context[3 * *((unsigned __int8 *)Context + 832) + 1] = v20;
        Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v3;
        Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
        *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
        v5 = *(_QWORD *)(v38 + 8LL * (Context[v3 + 213] - v4));
      }
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, NewIrql);
      v11 = v37;
      Context[220] = v3;
    }
    return v11;
  }
}
