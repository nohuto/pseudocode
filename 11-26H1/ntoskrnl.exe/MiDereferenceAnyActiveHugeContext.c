/*
 * XREFs of MiDereferenceAnyActiveHugeContext
 * Callers:
 *     MiBackgroundZeroNodePages
 *     MiDeleteZeroThreadContext
 *     MiZeroThreadStopZeroing
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDereferenceHugeContext
 */

void __fastcall MiDereferenceAnyActiveHugeContext(__int64 a1)
{
  __int64 v2; // rcx
  LONG *v3; // rdi
  KIRQL v4; // si

  v2 = *(_QWORD *)(a1 + 328);
  if ( v2 )
  {
    v3 = (LONG *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 136LL) + 48LL) + 16LL)
                + 56320LL * *(unsigned int *)(v2 + 312)
                + 14136);
    v4 = ExAcquireSpinLockExclusive(v3);
    MiDereferenceHugeContext(a1);
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v4);
    }
  }
}
