/*
 * XREFs of PiPnpRtlGetCurrentOperation
 * Callers:
 *     PiPnpRtlBeginOperation
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PiPnpRtlGetCurrentOperation(__int64 **a1)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v2; // rbx
  __int64 *i; // rax
  __int64 result; // rax

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  *a1 = 0LL;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PiPnpRtlActiveOperationsLock, 1u);
  for ( i = (__int64 *)PiPnpRtlActiveOperations; i != &PiPnpRtlActiveOperations; v2 = 0LL )
  {
    v2 = i;
    if ( (struct _KTHREAD *)i[2] == CurrentThread )
    {
      break;
    }
    i = (__int64 *)*i;
  }
  ExReleaseResourceLite(&PiPnpRtlActiveOperationsLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( !v2 )
  {
    return 3221226021LL;
  }
  result = 0LL;
  *a1 = v2;
  return result;
}
