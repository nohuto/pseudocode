/*
 * XREFs of EtwRegisterEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpReleaseLoggerContext
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeLeaveCriticalRegion
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall EtwRegisterEventCallback(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *CurrentServerSiloGlobals; // rax
  __int64 v5; // rdx
  unsigned int v6; // r9d
  __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v9; // rdi
  unsigned int v10; // ebx
  _QWORD *Pool2; // rax

  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( !v5 || v5 != qword_140FC2508 )
  {
    return 3221225506LL;
  }
  v7 = CurrentServerSiloGlobals[104];
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = EtwpAcquireLoggerContextByLoggerId(v7, v6, 0);
  if ( v9 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'CwtE');
    if ( Pool2 )
    {
      Pool2[1] = a3;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 196, (signed __int64)Pool2, 0LL) )
      {
        v10 = -1073741811;
        ExFreePoolWithTag(Pool2, 0);
      }
      else
      {
        v10 = 0;
      }
    }
    else
    {
      v10 = -1073741670;
    }
    EtwpReleaseLoggerContext(v9, 0);
  }
  else
  {
    v10 = -1073741162;
  }
  KeLeaveCriticalRegion();
  return v10;
}
