/*
 * XREFs of PopPolicyWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall PopPolicyWorkerThread(int a1)
{
  KIRQL v2; // al
  int v3; // edx
  int v4; // edi
  __int64 v5; // rbx
  int v6; // eax
  KIRQL v7; // r9

  v2 = KeAcquireSpinLockRaiseToDpc(&PopWorkerSpinLock);
  v3 = a1 | PopWorkerStatus;
  v4 = 0;
  while ( 1 )
  {
    PopWorkerStatus = v3;
    v7 = v2;
    if ( (PopWorkerPending & v3) == 0 )
    {
      break;
    }
    _BitScanForward((unsigned int *)&v5, PopWorkerPending & v3);
    v6 = ~(1 << v5);
    PopWorkerStatus = v3 & v6;
    PopWorkerPending &= v6;
    KeReleaseSpinLock(&PopWorkerSpinLock, v7);
    if ( PopWorkerTypes[v5] )
    {
      v4 |= guard_dispatch_icall_no_overrides((__int64)PopWorkerTypes);
    }
    v2 = KeAcquireSpinLockRaiseToDpc(&PopWorkerSpinLock);
    v3 = (1 << v5) | PopWorkerStatus;
  }
  PopWorkerPending |= v4;
  KeReleaseSpinLock(&PopWorkerSpinLock, v2);
}
