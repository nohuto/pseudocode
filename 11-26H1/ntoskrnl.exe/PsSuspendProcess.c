/*
 * XREFs of PsSuspendProcess
 * Callers:
 *     NtSuspendProcess
 *     PspFreezeProcessWorker
 * Callees:
 *     EtwTiLogSuspendResumeProcess
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     PsGetNextProcessThread
 *     PspSuspendThread
 */

__int64 __fastcall PsSuspendProcess(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  _EX_RUNDOWN_REF *v3; // rbp
  _QWORD *i; // rdx
  _QWORD *NextProcessThread; // rax
  _QWORD *v6; // rbx
  unsigned int v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (_EX_RUNDOWN_REF *)(a1 + 488);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 488)) == 1 )
  {
    for ( i = 0LL; ; i = v6 )
    {
      NextProcessThread = PsGetNextProcessThread(a1, i);
      v6 = NextProcessThread;
      if ( !NextProcessThread )
      {
        break;
      }
      if ( (*((_DWORD *)NextProcessThread + 29) & 0x200000) == 0 )
      {
        PspSuspendThread((__int64)NextProcessThread, 0, 0LL, 0LL);
      }
    }
    ExReleaseRundownProtection_0(v3);
    v7 = 0;
  }
  else
  {
    v7 = -1073741558;
  }
  if ( (*(_DWORD *)(a1 + 1532) & 0x80000) != 0 )
  {
    EtwTiLogSuspendResumeProcess(v7, (__int64)CurrentThread, a1, 0);
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  return v7;
}
