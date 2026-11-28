/*
 * XREFs of USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x180044550
 * Callers:
 *     USBPORTRTPM_EvtSmWorkItem @ 0x1800444E0 (USBPORTRTPM_EvtSmWorkItem.c)
 *     USBPORTRTPM_RunStateMachine @ 0x180044B20 (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     USBPORT_QueueWorkItem @ 0x180024970 (USBPORT_QueueWorkItem.c)
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall USBPORTRTPM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(unsigned int *Context)
{
  __int64 v1; // rbp
  unsigned int v3; // r12d
  __int64 v4; // r15
  __int64 v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 i; // rdx
  unsigned int v10; // r9d
  __int64 v11; // rax
  KIRQL v12; // r14
  __int64 v13; // r11
  int *v14; // rcx
  unsigned __int8 v15; // dl
  char v16; // r9
  unsigned __int8 v17; // r8
  int j; // eax
  unsigned int v19; // r9d
  __int64 v20; // rcx
  char v21; // cl
  __int64 v22; // rax

  v1 = Context[214];
  v3 = Context[236];
  v4 = *((_QWORD *)Context + 117);
  v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
  v6 = (*(__int64 (**)(void))v5)();
  while ( 2 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    v8 = v6;
    if ( v7 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        v10 = *(_DWORD *)(v7 + 8 * i + 4);
        if ( v10 == 1002 )
        {
          v8 = 1001;
          goto LABEL_12;
        }
        if ( (*(_DWORD *)(v7 + 8 * i) & Context[232]) == Context[232] )
          break;
      }
      v1 = (unsigned int)(v1 + 1);
      Context[v1 + 213] = v10;
      v11 = *((unsigned __int8 *)Context + 832);
      Context[214] = v1;
      Context[3 * v11 + 1] = v10;
      Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
      Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
      *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
      v5 = *(_QWORD *)(v4 + 8LL * (v10 - v3));
      if ( (*(_DWORD *)(v5 + 8) & 0x10) == 0 || !KeGetCurrentIrql() )
      {
        v6 = (*(__int64 (__fastcall **)(unsigned int *))v5)(Context);
        continue;
      }
      USBPORT_QueueWorkItem(
        *((_LIST_ENTRY **)Context + 121),
        *((PIO_WORKITEM *)Context + 123),
        (PIO_WORKITEM_ROUTINE_EX)USBPORTRTPM_EvtSmWorkItem,
        DelayedWorkQueue,
        (_LIST_ENTRY *)Context,
        *((_BYTE *)Context + 948));
      return 1002;
    }
    else
    {
LABEL_12:
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
      while ( 1 )
      {
        LODWORD(v13) = 0;
        if ( *(_DWORD *)(v5 + 24) != 1000 )
        {
          v14 = (int *)(v5 + 24);
          do
          {
            if ( v14[1] != 1000 )
              break;
            v15 = *((_BYTE *)Context + 924);
            v16 = *((_BYTE *)Context + 925);
            v17 = v15;
            for ( j = *v14; v17 != v16; v17 = (v17 + 1) & 0xF )
            {
              v19 = Context[v17 + 215];
              if ( v19 != j )
              {
                v20 = v15;
                v15 = (v15 + 1) & 0xF;
                Context[v20 + 215] = v19;
              }
              v16 = *((_BYTE *)Context + 925);
            }
            v21 = v15;
            if ( v15 != v16 )
            {
              do
              {
                v22 = v21 & 0xF;
                v21 = (v21 + 1) & 0xF;
                Context[v22 + 215] = 1000;
              }
              while ( v21 != *((_BYTE *)Context + 925) );
            }
            *((_BYTE *)Context + 925) = v15;
            v13 = (unsigned int)(v13 + 1);
            v14 = (int *)(v5 + 24 + 8 * v13);
          }
          while ( *v14 != 1000 );
        }
        if ( (*(_DWORD *)(v5 + 8) & 8) == 0 )
          break;
        v1 = (unsigned int)(v1 - 1);
        Context[3 * *((unsigned __int8 *)Context + 832) + 1] = Context[v1 + 213];
        Context[3 * *((unsigned __int8 *)Context + 832) + 2] = v1;
        Context[3 * *((unsigned __int8 *)Context + 832)] = 1000;
        *((_BYTE *)Context + 832) = (*((_BYTE *)Context + 832) + 1) & 0x3F;
        v5 = *(_QWORD *)(v4 + 8LL * (Context[v1 + 213] - v3));
      }
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, v12);
      Context[214] = v1;
    }
    return v8;
  }
}
