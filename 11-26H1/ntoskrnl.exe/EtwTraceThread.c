/*
 * XREFs of EtwTraceThread
 * Callers:
 *     PspExitThread
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     EtwpPsProvTraceThread
 *     EtwTraceSiloKernelEvent
 *     memset_0
 *     PsGetCurrentThreadTeb
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 *     PsGetProcessServerSilo
 *     PsLockThreadNameShared
 *     PsUnlockThreadNameShared
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

void __fastcall EtwTraceThread(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rax
  _WORD *v7; // rcx
  __int64 v8; // rdx
  unsigned int *CurrentThreadTeb; // rdx
  _KPROCESS *Process; // rax
  __int16 v11; // cx
  char v12; // al
  int ULongFromUser; // eax
  unsigned int *v14; // rsi
  _KPROCESS *v15; // rcx
  __int16 v16; // dx
  char v17; // al
  __int64 v18; // rax
  int v19; // esi
  struct _KTHREAD *CurrentThread; // r14
  unsigned __int16 *v21; // rdx
  unsigned int v22; // eax
  __int64 ProcessServerSilo; // rax
  __int16 v24; // [rsp+30h] [rbp-B8h]
  int v25; // [rsp+34h] [rbp-B4h]
  _DWORD v26[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+48h] [rbp-A0h]
  __int64 v28; // [rsp+50h] [rbp-98h]
  __int64 v29; // [rsp+58h] [rbp-90h]
  __int64 v30; // [rsp+60h] [rbp-88h]
  __int64 v31; // [rsp+68h] [rbp-80h]
  __int64 v32; // [rsp+70h] [rbp-78h]
  __int64 v33; // [rsp+78h] [rbp-70h]
  int ULong64FromUser; // [rsp+80h] [rbp-68h]
  char v35; // [rsp+84h] [rbp-64h]
  char PagePriorityThread; // [rsp+85h] [rbp-63h]
  char IoPriorityThread; // [rsp+86h] [rbp-62h]
  char v38; // [rsp+87h] [rbp-61h]
  _QWORD v39[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 *v40; // [rsp+A0h] [rbp-48h]
  __int64 v41; // [rsp+A8h] [rbp-40h]
  __int64 *v42; // [rsp+B0h] [rbp-38h]
  __int64 v43; // [rsp+B8h] [rbp-30h]

  memset_0(v26, 0, 0x50uLL);
  if ( EtwpHostSiloState != -4812 && (*(_DWORD *)(EtwpHostSiloState + 4812) & 2) != 0 )
  {
    EtwpPsProvTraceThread(a1, a2, a3);
  }
  v26[0] = *(_DWORD *)(a1 + 1288);
  v26[1] = *(_DWORD *)(a1 + 1296);
  v27 = *(_QWORD *)(a1 + 56);
  v28 = *(_QWORD *)(a1 + 48);
  v6 = *(unsigned __int16 *)(a1 + 584);
  v7 = *(_WORD **)(a1 + 576);
  if ( (unsigned __int16)v6 >= *v7 )
  {
    v8 = 0LL;
  }
  else
  {
    v8 = *(_QWORD *)&v7[4 * v6 + 4];
  }
  v31 = v8;
  v32 = *(_QWORD *)(a1 + 1376);
  v29 = 0LL;
  v30 = 0LL;
  v33 = *(_QWORD *)(a1 + 240);
  ULong64FromUser = 0;
  v35 = *(_BYTE *)(a1 + 563);
  PagePriorityThread = PsGetPagePriorityThread(a1);
  IoPriorityThread = PsGetIoPriorityThread(a1);
  v38 = 0;
  if ( a3 )
  {
    v25 = 6297859;
    v24 = 1281;
    if ( a2 )
    {
      v29 = *(_QWORD *)(a2 + 16);
      v30 = *(_QWORD *)(a2 + 24);
    }
    CurrentThreadTeb = (unsigned int *)PsGetCurrentThreadTeb();
    if ( CurrentThreadTeb )
    {
      Process = KeGetCurrentThread()->Process;
      if ( !Process[1].ReadyTime )
      {
        goto LABEL_17;
      }
      v11 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( v11 == 332 || (v12 = 0, v11 == 452) )
      {
        v12 = 1;
      }
      if ( v12 )
      {
        ULongFromUser = RtlReadULongFromUser(CurrentThreadTeb + 3032);
      }
      else
      {
LABEL_17:
        ULongFromUser = RtlReadULong64FromUser((__int64)(CurrentThreadTeb + 1480));
      }
      ULong64FromUser = ULongFromUser;
    }
  }
  else
  {
    v24 = 1282;
    v25 = 73406723;
    v14 = *(unsigned int **)(a1 + 240);
    if ( v14 )
    {
      v15 = KeGetCurrentThread()->Process;
      if ( !v15[1].ReadyTime )
      {
        goto LABEL_26;
      }
      v16 = WORD2(v15[3].PerProcessorCycleTimes);
      if ( v16 == 332 || (v17 = 0, v16 == 452) )
      {
        v17 = 1;
      }
      if ( v17 )
      {
        ULong64FromUser = RtlReadULongFromUser(v14 + 3032);
        v29 = (unsigned int)RtlReadULongFromUser(v14 + 2049);
        v18 = (unsigned int)RtlReadULongFromUser(v14 + 2050);
      }
      else
      {
LABEL_26:
        ULong64FromUser = RtlReadULong64FromUser((__int64)(v14 + 1480));
        v29 = RtlReadULong64FromUser((__int64)(v14 + 2));
        v18 = RtlReadULong64FromUser((__int64)(v14 + 4));
      }
      v30 = v18;
    }
  }
  v19 = 2;
  v39[0] = v26;
  v39[1] = 72LL;
  CurrentThread = KeGetCurrentThread();
  PsLockThreadNameShared(a1, (__int64)CurrentThread);
  v21 = *(unsigned __int16 **)(a1 + 1696);
  if ( v21 && *((_QWORD *)v21 + 1) )
  {
    v22 = 2048;
    if ( *v21 < 0x800u )
    {
      v22 = *v21;
    }
    v40 = (__int64 *)*((_QWORD *)v21 + 1);
    v41 = v22;
    if ( !v22 || *(_WORD *)(*((_QWORD *)v21 + 1) + 2 * ((unsigned __int64)v22 >> 1) - 2) )
    {
      v42 = &EtwpNull;
      v43 = 2LL;
      v19 = 3;
    }
  }
  else
  {
    v40 = &EtwpNull;
    v41 = 2LL;
  }
  ProcessServerSilo = PsGetProcessServerSilo(*(_QWORD *)(a1 + 544));
  EtwTraceSiloKernelEvent(ProcessServerSilo, (int)v39, v19, 2u, v24, v25);
  PsUnlockThreadNameShared(a1, (__int64)CurrentThread);
}
