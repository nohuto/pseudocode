/*
 * XREFs of MiReplenishSlabAllocatorWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiReplenishSlabAllocator
 */

void __fastcall MiReplenishSlabAllocatorWorker(__int64 a1)
{
  unsigned __int64 v2; // rdx
  LONG *v3; // rdi
  KIRQL v4; // al
  __int64 v5; // r14
  __int64 *v6; // rbx
  KIRQL v7; // si

  v2 = LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]);
  if ( *(_QWORD *)(a1 + 104) >= v2 )
  {
    v2 = *(_QWORD *)(a1 + 104);
  }
  MiReplenishSlabAllocator(a1, v2, 0);
  v3 = (LONG *)(a1 + 16);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16));
  v5 = a1 + 216;
  *(_QWORD *)(a1 + 208) = 0LL;
  v6 = *(__int64 **)(a1 + 216);
  v7 = v4;
  while ( v6 != (__int64 *)v5 )
  {
    KeSetEvent((PRKEVENT)(v6 + 2), 0, 0);
    v6 = (__int64 *)*v6;
  }
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v7);
  }
}
