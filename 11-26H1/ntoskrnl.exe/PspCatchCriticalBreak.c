/*
 * XREFs of PspCatchCriticalBreak
 * Callers:
 *     PspExitLastThread
 *     PspExitThread
 *     PspTerminateAllThreads
 *     PspTerminateThreadByPointer
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     DbgPrompt
 *     IoThreadToProcess
 *     KeStackAttachProcess
 *     memset_0
 *     PsGetServerSiloGlobals
 *     PsGetServerSiloState
 *     PsIsHostSilo
 *     PspCriticalProcessDeathBlamedThreadTryGet
 *     PspCriticalProcessDeathInfoCollect
 *     PsTerminateServerSilo
 *     strncpy_s
 */

void __fastcall PspCatchCriticalBreak(int a1, _KPROCESS *a2, const char *a3, _EJOB *a4, int a5)
{
  int v9; // ebx
  const char *v10; // r9
  const char *v11; // rax
  char v12; // r14
  void *ServerSiloGlobals; // rbx
  int v14; // r14d
  PETHREAD v15; // rdi
  struct _KTHREAD *v16; // rcx
  _KPROCESS *v17; // rax
  CHAR Response[8]; // [rsp+40h] [rbp-C0h] BYREF
  PETHREAD v19; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD BugCheckParameter4[36]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[8384]; // [rsp+E0h] [rbp-20h] BYREF
  _KAPC_STATE ApcState; // [rsp+21A0h] [rbp+20A0h] BYREF

  v19 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  memset_0(BugCheckParameter4, 0, 0x88uLL);
  memset_0(v21, 0, sizeof(v21));
  if ( (int)PsGetServerSiloState((__int64)a4) >= 2 )
  {
    return;
  }
  v9 = a2->Header.Type & 0x7F;
  if ( (_BYTE)KdDebuggerEnabled )
  {
    v10 = "thread";
    if ( v9 != 6 )
    {
      v10 = "process";
    }
    v11 = "exited";
    if ( a1 != 1 )
    {
      v11 = "terminated";
    }
    DbgPrintEx(0, 0, "Critical %s 0x%p (in %s) %s.\n", v10, a2, a3, v11);
    v12 = 0;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v12 || (_BYTE)KdDebuggerNotPresent )
        {
          goto LABEL_19;
        }
        DbgPrompt("Break, Ignore, or Continue into bugcheck (bic)? ", Response, 2u);
        if ( Response[0] != 66 )
        {
          if ( Response[0] == 67 )
          {
            goto LABEL_18;
          }
          if ( Response[0] == 73 )
          {
            return;
          }
          if ( Response[0] != 98 )
          {
            break;
          }
        }
        __debugbreak();
LABEL_18:
        v12 = 1;
      }
      if ( Response[0] == 99 )
      {
        goto LABEL_18;
      }
      if ( Response[0] == 105 )
      {
        return;
      }
    }
  }
LABEL_19:
  if ( PsIsHostSilo(a4) )
  {
    v14 = PspCriticalProcessDeathBlamedThreadTryGet((__int64)a4, &v19);
    if ( v14 )
    {
      v15 = 0LL;
      if ( v9 != 6 )
      {
        v17 = a2;
LABEL_29:
        KeStackAttachProcess(v17, &ApcState);
        PspCriticalProcessDeathInfoCollect((__int64)v15, v14, (__int64)v21, BugCheckParameter4);
        KeBugCheckEx(
          0xEFu,
          (ULONG_PTR)a2,
          v9 == 6,
          (ULONG_PTR)KeGetCurrentThread()->ApcState.Process,
          (ULONG_PTR)BugCheckParameter4);
      }
      v16 = (struct _KTHREAD *)a2;
    }
    else
    {
      v15 = v19;
      v16 = v19;
    }
    v17 = IoThreadToProcess(v16);
    goto LABEL_29;
  }
  ServerSiloGlobals = PsGetServerSiloGlobals((__int64)a4);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)ServerSiloGlobals + 335, 1, 0) )
  {
    strncpy_s((char *)ServerSiloGlobals + 1348, 0xFuLL, a3, 0xFFFFFFFFFFFFFFFFuLL);
    *((_DWORD *)ServerSiloGlobals + 336) = a5;
  }
  PsTerminateServerSilo(a4, STATUS_SYSTEM_PROCESS_TERMINATED);
}
