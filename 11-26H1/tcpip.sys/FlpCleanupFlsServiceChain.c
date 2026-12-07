/*
 * XREFs of FlpCleanupFlsServiceChain
 * Callers:
 *     FlpDeleteInterface
 *     FlpInitializeFlsServiceChain
 * Callees:
 *     FlpDisableFlsServiceChain
 *     FlpRemoveFlsClientFromServiceChain
 */

void __fastcall FlpCleanupFlsServiceChain(__int64 a1, _QWORD **a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v3 + 752), 0);
    FlpDisableFlsServiceChain(v4, (__int64)a2);
    while ( *a2 != a2 )
    {
      FlpRemoveFlsClientFromServiceChain(v5, a2, 0LL, *a2);
    }
    *((_BYTE *)a2 + 25) = 1;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v3 + 752), 0);
    KeLeaveCriticalRegion();
  }
}
