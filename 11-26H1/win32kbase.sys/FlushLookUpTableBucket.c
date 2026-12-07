/*
 * XREFs of FlushLookUpTableBucket
 * Callers:
 *     LookUpTableFlushComplete
 *     LookUpTableFlushPartial
 * Callees:
 *     FlattenEventEntryTree
 *     FlushEventEntryList
 */

__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v5; // r14
  KIRQL v6; // si
  const EVENT_DESCRIPTOR *v7; // r15
  unsigned int v8; // eax
  unsigned int v9; // edi

  v2 = a2;
  if ( !*(_QWORD *)(a1 + 8LL * a2) )
  {
    return 0LL;
  }
  v5 = (unsigned __int64 *)(a1 + 272);
  v6 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 272), 0);
  if ( !*(_BYTE *)(a1 + 373) )
  {
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280));
  }
  v7 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  *(_QWORD *)(a1 + 8 * v2) = 0LL;
  v8 = FlattenEventEntryTree((__int64)v7);
  *(_DWORD *)(a1 + 256) -= v8;
  v9 = v8;
  if ( !*(_BYTE *)(a1 + 373) )
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280), v6);
  }
  ExReleasePushLockExclusiveEx(v5, 0);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 344) + 32LL), v7);
  return v9;
}
