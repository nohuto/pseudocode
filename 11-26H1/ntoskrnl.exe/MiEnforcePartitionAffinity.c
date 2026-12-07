/*
 * XREFs of MiEnforcePartitionAffinity
 * Callers:
 *     MiInitializeAffinityWalker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memset_0
 *     PsQueryProcessAvailableCpus
 */

__int64 __fastcall MiEnforcePartitionAffinity(__int64 a1, unsigned int *a2)
{
  LONG *v2; // rbp
  unsigned int v5; // esi
  struct _KPROCESS *v6; // r12
  LONG *v7; // rcx
  KIRQL v8; // r14
  __int64 v9; // r8
  int i; // edx
  __int64 v11; // r9
  unsigned int v12; // r8d
  unsigned int j; // r10d
  unsigned __int64 v14; // rax

  v2 = (LONG *)(a1 + 17376);
  v5 = 0;
  v6 = *(struct _KPROCESS **)(*(_QWORD *)(a1 + 256) + 120LL);
  v7 = (LONG *)(a1 + 17376);
  if ( KeGetCurrentIrql() == 2 )
  {
    v8 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v7);
  }
  else
  {
    v8 = ExAcquireSpinLockExclusive(v7);
  }
  v9 = (unsigned __int16)KiMaximumGroups;
  *(_WORD *)(a1 + 17394) = KiMaximumGroups;
  *(_WORD *)(a1 + 17392) = 1;
  *(_DWORD *)(a1 + 17396) = 0;
  memset_0((void *)(a1 + 17400), 0, 8 * v9);
  PsQueryProcessAvailableCpus(v6, (PKAFFINITY_EX)(a1 + 17392), 0LL, (PULONG64)(a1 + 17384));
  for ( i = 0; i < 3; ++i )
  {
    while ( 1 )
    {
      v11 = *((_QWORD *)a2 + 2);
      if ( !v11 )
      {
        goto LABEL_14;
      }
      if ( i )
      {
        break;
      }
      v5 += *a2;
      i = 1;
      a2 += 8;
    }
    v12 = 0;
    for ( j = 0; j < a2[3]; v12 += __popcnt(v14) )
    {
      ++j;
      *(_QWORD *)v11 &= *(_QWORD *)(a1 + 8LL * *(unsigned __int16 *)(v11 + 8) + 17400);
      v14 = *(_QWORD *)v11;
      v11 += 16LL;
    }
    if ( *a2 <= v12 )
    {
      v12 = *a2;
    }
    else
    {
      *a2 = v12;
    }
    v5 += v12;
LABEL_14:
    a2 += 8;
  }
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v8);
  }
  return v5;
}
