/*
 * XREFs of ExpDebuggerWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgBreakPointWithStatus
 *     DbgPrintEx
 *     EtwWmitraceWorker
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmDbgMarkPfnModifiedWorker
 *     MmGetDefaultPagePriority
 *     MmIsKernelAddress
 *     MmPrefetchVirtualMemory
 *     PsGetNextProcess
 *     PsQuitNextProcessThread
 *     PsTerminateProcess
 */

void __fastcall ExpDebuggerWorker(__int64 a1, __int64 a2, __int64 a3)
{
  _KPROCESS *v3; // rsi
  __int64 v4; // rbp
  char v5; // r14
  char DefaultPagePriority; // bl
  __int64 *v7; // rdi
  __int64 *v8; // rcx
  __int64 *NextProcess; // rax
  __int64 v10; // r9
  BOOLEAN IsKernelAddress; // al
  int v12; // eax
  void *Address; // [rsp+20h] [rbp-78h] BYREF
  __int64 v14; // [rsp+28h] [rbp-70h]
  __int128 v15; // [rsp+30h] [rbp-68h] BYREF
  __int128 v16; // [rsp+40h] [rbp-58h]
  __int128 v17; // [rsp+50h] [rbp-48h]

  v3 = (_KPROCESS *)ExpDebuggerProcessAttach;
  v4 = ExpDebuggerProcessKill;
  v5 = EtwWmitraceWork;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  DefaultPagePriority = MmGetDefaultPagePriority(a1, a2, a3);
  Address = (void *)ExpDebuggerPageIn;
  v14 = 1LL;
  ExpDebuggerProcessKill = 0LL;
  ExpDebuggerProcessAttach = 0LL;
  ExpDebuggerPageIn = 0LL;
  _InterlockedExchange(&ExpDebuggerWork, 0);
  MmDbgMarkPfnModifiedWorker();
  if ( v3 || (v7 = 0LL, v4) )
  {
    v8 = 0LL;
    while ( 1 )
    {
      NextProcess = PsGetNextProcess(v8);
      v7 = NextProcess;
      if ( !NextProcess )
      {
        break;
      }
      if ( NextProcess == (__int64 *)v3 )
      {
        KiStackAttachProcess(v3, 0, (__int64)&v15);
        goto LABEL_12;
      }
      v8 = NextProcess;
      if ( NextProcess == (__int64 *)v4 )
      {
        PsTerminateProcess((_KPROCESS *)NextProcess, 0x40010004u);
        goto LABEL_24;
      }
    }
    v10 = (__int64)v3;
    if ( !v3 )
    {
      v10 = v4;
    }
    DbgPrintEx(0, 0, "EX debug work: Unable to find process %p\n", v10, Address, v14, v15, v16, v17);
  }
LABEL_12:
  if ( Address )
  {
    IsKernelAddress = MmIsKernelAddress(Address);
    v12 = MmPrefetchVirtualMemory(
            (IsKernelAddress != 0) - 1LL,
            1uLL,
            (__int64)&Address,
            DefaultPagePriority & 7 | 0xB8u);
    if ( v12 < 0 )
    {
      DbgPrintEx(0, 0, "EX page in: MmPrefetchVirtualMemory failed, 0x%08x\n", v12);
    }
  }
  if ( v5 )
  {
    EtwWmitraceWorker();
  }
  if ( v3 || v4 || Address || v5 )
  {
    DbgBreakPointWithStatus(7u);
  }
  if ( v7 )
  {
    KiUnstackDetachProcess((__int64)&v15, 0);
LABEL_24:
    PsQuitNextProcessThread(v7);
  }
}
