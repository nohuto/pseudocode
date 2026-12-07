/*
 * XREFs of IvtFreeDomain
 * Callers:
 *     <none>
 * Callees:
 *     ExtEnvCriticalFailure
 *     HalpAcquireHighLevelLock
 *     HalpReleaseHighLevelLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

void __fastcall IvtFreeDomain(ULONG_PTR a1, ULONG_PTR a2)
{
  unsigned __int8 v4; // al
  __int64 v5; // rcx
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx

  v4 = HalpAcquireHighLevelLock((PKSPIN_LOCK)(a2 + 88));
  *(_BYTE *)(a2 + 96) = v4;
  if ( *(_QWORD *)(a2 + 56) != a2 + 56 )
  {
    ExtEnvCriticalFailure(v5, 0LL, a1, a2, 0LL);
  }
  HalpReleaseHighLevelLock((KSPIN_LOCK *)(a2 + 88), v4);
  v6 = KeAcquireSpinLockRaiseToDpc(&ExtEnvAllocationLock);
  v7 = *(_QWORD *)(a2 + 72);
  if ( *(_QWORD *)(v7 + 8) != a2 + 72 || (v8 = *(_QWORD **)(a2 + 80), *v8 != a2 + 72) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock(&ExtEnvAllocationLock, v6);
}
