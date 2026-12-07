/*
 * XREFs of TxfPurgeTxfQuotaReferences
 * Callers:
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsDeleteQuotaIndices
 * Callees:
 *     NtfsDereferenceQuotaControlBlock
 */

void __fastcall TxfPurgeTxfQuotaReferences(__int64 a1)
{
  _FAST_MUTEX *v1; // rdi
  BOOLEAN i; // dl
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v1 = (_FAST_MUTEX *)(a1 + 6312);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6312));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  for ( i = 1; ; i = 0 )
  {
    v5 = RtlEnumerateGenericTableAvl((PRTL_AVL_TABLE)(a1 + 4520), i);
    if ( !v5 )
    {
      break;
    }
    v4 = v5[6];
    if ( v4 )
    {
      v5[6] = 0LL;
      NtfsDereferenceQuotaControlBlock(a1, (PVOID **)(v4 + 8), 1);
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 4624));
  ExReleaseFastMutexUnsafe(v1);
}
