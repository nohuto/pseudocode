/*
 * XREFs of MiDeleteProcessLargePageCache
 * Callers:
 *     MiDeleteWorkingSetList
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFreeProcessLargePageCache
 *     MiPruneProcessLargePageCaches
 */

void __fastcall MiDeleteProcessLargePageCache(__int64 a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rsi
  KIRQL v3; // al
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  LONG *v6; // rcx

  v1 = *(_QWORD **)(*(_QWORD *)(a1 + 1040) + 1176LL);
  if ( v1 )
  {
    v2 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 1198));
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 16832));
    v4 = *v1;
    if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v5 = (_QWORD *)v1[1], (_QWORD *)*v5 != v1) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    *(_QWORD *)(v4 + 8) = v5;
    v6 = (LONG *)(v2 + 16832);
    if ( v3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v6);
    }
    else
    {
      ExReleaseSpinLockExclusive(v6, v3);
    }
    MiFreeProcessLargePageCache(v2, (__int64)v1);
    MiPruneProcessLargePageCaches(v2, 0);
    ExFreePoolWithTag(v1, 0);
  }
}
