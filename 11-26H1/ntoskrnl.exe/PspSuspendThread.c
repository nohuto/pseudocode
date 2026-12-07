/*
 * XREFs of PspSuspendThread
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     DbgkQueueUserExceptionReport
 *     NtChangeThreadState
 *     NtSuspendThread
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 *     PsSuspendProcess
 *     PsSuspendThread
 * Callees:
 *     EtwTiLogSuspendResumeThread
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KeSetKernelStackSwapEnable
 *     KeSuspendThread
 *     KeWaitForSynchronousSuspend
 */

__int64 __fastcall PspSuspendThread(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // esi
  int v7; // ebx
  struct _KTHREAD *CurrentThread; // rbp
  _BYTE *v9; // r14
  _EX_RUNDOWN_REF *v10; // r12
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v14; // rcx
  BOOLEAN v15; // cl
  char v16; // [rsp+30h] [rbp-38h] BYREF
  int v17; // [rsp+78h] [rbp+10h] BYREF

  v4 = 0;
  v17 = 0;
  v16 = 0;
  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  v7 = a2 & 1;
  if ( a3 )
  {
    if ( (a2 & 1) == 0 )
    {
      return 3221225485LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v9 = 0LL;
  --CurrentThread->KernelApcDisable;
  v10 = (_EX_RUNDOWN_REF *)(a1 + 1416);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1416)) )
  {
    if ( (*(_DWORD *)(a1 + 1440) & 1) != 0 )
    {
      v12 = -1073741749;
    }
    else
    {
      v9 = (_BYTE *)((unsigned __int64)&v16 & -(__int64)(v7 != 0));
      v11 = KeSuspendThread((struct _KTHREAD *)a1, v9, &v17);
      v4 = v17;
      v12 = v11;
      if ( v11 < 0 )
      {
        v9 = 0LL;
      }
    }
    ExReleaseRundownProtection_0(v10);
  }
  else
  {
    v12 = -1073741749;
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( !v4 && (*(_DWORD *)(*(_QWORD *)(a1 + 544) + 1532LL) & 0x100000) != 0 )
    {
      EtwTiLogSuspendResumeThread(v12, (__int64)CurrentThread, a1, 1);
    }
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v9 )
  {
    LOBYTE(v14) = KeSetKernelStackSwapEnable(0);
    v12 = KeWaitForSynchronousSuspend(v14);
    KeSetKernelStackSwapEnable(v15);
  }
  return v12;
}
