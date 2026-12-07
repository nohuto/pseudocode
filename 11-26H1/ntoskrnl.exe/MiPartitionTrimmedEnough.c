/*
 * XREFs of MiPartitionTrimmedEnough
 * Callers:
 *     MiTrimAllWorkingSets
 * Callees:
 *     _tlgKeywordOn
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     MiLogContinueTrim
 *     MiPurgePartitionStandby
 *     MiSufficientAvailablePages
 *     MiTrimDelayNeeded
 *     MiUpdatePartitionMemoryUsage
 */

__int64 __fastcall MiPartitionTrimmedEnough(__int64 a1, __int64 a2, int a3, KIRQL a4)
{
  LONG *v6; // r14
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rdi
  unsigned __int64 v10; // r12
  LONG *v11; // r14
  LONG *v12; // rcx
  __int64 v13; // r15
  KIRQL v14; // al
  unsigned __int64 i; // rdx
  LONG *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // [rsp+50h] [rbp+8h]

  if ( (unsigned int)(*(_DWORD *)(a2 + 8) - 2) <= 1 )
  {
    v6 = (LONG *)(a1 + 21384);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 21384));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 272));
    v7 = *(_QWORD *)(a1 + 18520);
    if ( *(_QWORD *)(a2 + 16) >= v7 )
    {
      v8 = 0LL;
    }
    else
    {
      v8 = v7 - *(_QWORD *)(a2 + 56);
    }
    *(_QWORD *)(a1 + 18520) = v8;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 272));
    ExAcquireSpinLockExclusiveAtDpcLevel(v6);
    return 1LL;
  }
  v10 = *(_QWORD *)(a1 + 22464);
  if ( v10 >= *(_QWORD *)(a2 + 48) )
  {
    return 1LL;
  }
  if ( *(_QWORD *)(a2 + 16) >= *(_QWORD *)(a2 + 56) )
  {
    if ( v10 >= 0x420 )
    {
      return 1LL;
    }
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  if ( a3 )
  {
    v11 = (LONG *)(a1 + 21384);
    v12 = (LONG *)(a1 + 21384);
    if ( a4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, a4);
    }
    if ( !MiTrimDelayNeeded(a1, a2) )
    {
      goto LABEL_18;
    }
    *(_BYTE *)(a2 + 27) = 1;
    v13 = 0LL;
    v14 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 272));
    for ( i = 0LL; i < 8; ++i )
    {
      v13 += *(_QWORD *)(a1 + 8 * i + 18528);
    }
    v18 = *(_QWORD *)(a1 + 18528);
    v16 = (LONG *)(a1 + 272);
    if ( v14 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v16);
    }
    else
    {
      ExReleaseSpinLockShared(v16, v14);
    }
    if ( v13 - v18 < *(_QWORD *)(a2 + 48) - v10 && !*(_BYTE *)(a1 + 18616) )
    {
      KeSetEvent((PRKEVENT)(a1 + 21264), 0, 0);
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiShortTime);
    ++*(_DWORD *)(a1 + 18772);
    if ( *(_QWORD *)(a1 + 22464) < *(_QWORD *)(a2 + 48) )
    {
LABEL_18:
      if ( *(_BYTE *)(a2 + 24) < 4u )
      {
        MiUpdatePartitionMemoryUsage(a1);
        ++*(_BYTE *)(a2 + 24);
        if ( *(_QWORD *)&qword_140E369A0
          && **(_DWORD **)&qword_140E369A0
          && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 1LL) )
        {
          MiLogContinueTrim(v17, a1, a2);
        }
        ExAcquireSpinLockExclusive(v11);
        return 0LL;
      }
      while ( !(unsigned int)MiSufficientAvailablePages(a1, 0x32uLL)
           && (unsigned __int64)MiPurgePartitionStandby(a1, 8, 64LL, 0) >= 0x40 )
      {
        ;
      }
    }
    ExAcquireSpinLockExclusive(v11);
    return 1LL;
  }
  return 0LL;
}
