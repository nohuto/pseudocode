/*
 * XREFs of EtwpApcPoolDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpQueueApc
 *     ExReleaseRundownProtectionCacheAwareEx
 */

void __fastcall EtwpApcPoolDpc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v4; // rsi

  v3 = *(unsigned int **)a3;
  v4 = a3 + 64;
  if ( (int)EtwpQueueApc(
              (unsigned int **)a3,
              *(struct _KTHREAD **)(a3 + 88),
              2u,
              *(unsigned int **)(a3 + 72),
              *(unsigned int **)(a3 + 80),
              *(unsigned int **)(a3 + 48),
              *(unsigned int **)(a3 + 56),
              *(unsigned int **)(a3 + 64)) < 0 )
  {
    guard_dispatch_icall_no_overrides(a3, *(_QWORD *)(a3 + 88), a3 + 48, a3 + 56, v4);
  }
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v3 + 170) + 704LL) + 8LL * *v3),
    1u);
  _interlockedbittestandreset((volatile signed __int32 *)(a3 + 160), 1u);
}
