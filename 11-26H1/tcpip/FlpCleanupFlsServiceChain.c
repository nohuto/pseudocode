/*
 * XREFs of FlpCleanupFlsServiceChain @ 0x14010467C
 * Callers:
 *     FlpInitializeFlsServiceChain @ 0x140103CB8 (FlpInitializeFlsServiceChain.c)
 *     FlpDeleteInterface @ 0x14010470C (FlpDeleteInterface.c)
 * Callees:
 *     FlpDisableFlsServiceChain @ 0x140103DEC (FlpDisableFlsServiceChain.c)
 *     FlpRemoveFlsClientFromServiceChain @ 0x140158EA0 (FlpRemoveFlsClientFromServiceChain.c)
 */

void __fastcall FlpCleanupFlsServiceChain(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx

  if ( a2 )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v3 + 752, 0LL);
    FlpDisableFlsServiceChain(v4, a2);
    while ( *(_QWORD *)a2 != a2 )
      FlpRemoveFlsClientFromServiceChain(v5, a2, 0LL);
    *(_BYTE *)(a2 + 25) = 1;
    ExReleasePushLockExclusiveEx(v3 + 752, 0LL);
    KeLeaveCriticalRegion();
  }
}
