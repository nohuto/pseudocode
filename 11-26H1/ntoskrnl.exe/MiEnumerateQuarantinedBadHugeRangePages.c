/*
 * XREFs of MiEnumerateQuarantinedBadHugeRangePages
 * Callers:
 *     MmEnumerateBadPages
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiEnumerateBadHugeRangePages
 */

void __fastcall MiEnumerateQuarantinedBadHugeRangePages(__int64 a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rdx
  _QWORD *PoolMm; // rbx
  KIRQL v5; // al
  KIRQL v6; // bp
  __int64 v7; // rsi
  _QWORD *v8; // rax

  while ( 1 )
  {
    v2 = qword_140E2EF28;
    if ( !qword_140E2EF28 )
    {
      break;
    }
    if ( (unsigned __int64)qword_140E2EF28 > 0x1FFFFFFFFFFFFFFFLL
      || (v3 = 8 * qword_140E2EF28 + 32, v3 <= 8 * qword_140E2EF28)
      || (PoolMm = ExAllocatePoolMm(
                     64LL,
                     v3,
                     1631743309LL,
                     KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000)) == 0LL )
    {
      *(_DWORD *)(a1 + 16) = -1073741670;
      return;
    }
    v5 = ExAcquireSpinLockShared(&dword_140E2EED0);
    v6 = v5;
    if ( v2 >= qword_140E2EF28 )
    {
      PoolMm[3] = PoolMm + 4;
      v7 = MiEnumerateBadHugeRangePages((__int64)(PoolMm + 4), v2, 1);
      if ( v6 == 17 )
      {
        ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
      }
      else
      {
        ExReleaseSpinLockShared(&dword_140E2EED0, v6);
      }
      if ( v7 )
      {
        PoolMm[2] = v7;
        *(_QWORD *)(a1 + 24) += v7;
        v8 = *(_QWORD **)(a1 + 8);
        if ( *v8 != a1 )
        {
          __fastfail(3u);
        }
        *PoolMm = a1;
        PoolMm[1] = v8;
        *v8 = PoolMm;
        *(_QWORD *)(a1 + 8) = PoolMm;
      }
      else
      {
        ExFreePoolWithTag(PoolMm, 0);
      }
      return;
    }
    if ( v5 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
    }
    else
    {
      ExReleaseSpinLockShared(&dword_140E2EED0, v5);
    }
    ExFreePoolWithTag(PoolMm, 0);
  }
}
