/*
 * XREFs of MiEnumeratePartitionBadPages
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiEnumeratePartitionBadPages(__int64 a1, unsigned __int64 a2)
{
  LONG *v3; // rsi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // rdx
  unsigned __int64 *PoolMm; // rbx
  KIRQL v8; // dl
  unsigned __int64 v9; // rax
  unsigned __int64 *v10; // r8
  __int64 i; // rcx
  unsigned __int64 **v12; // rax

  v3 = (LONG *)(a1 + 7456);
  while ( 1 )
  {
    v5 = *(_QWORD *)(a1 + 7440);
    if ( !v5 )
    {
      break;
    }
    if ( v5 > 0x1FFFFFFFFFFFFFFFLL
      || (v6 = 8 * v5 + 32, v6 <= 8 * v5)
      || (PoolMm = (unsigned __int64 *)ExAllocatePoolMm(
                                         64LL,
                                         v6,
                                         1631743309LL,
                                         KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000)) == 0LL )
    {
      *(_DWORD *)(a2 + 16) = -1073741670;
      return;
    }
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 7456));
    v9 = *(_QWORD *)(a1 + 7440);
    if ( !v9 )
    {
      if ( v8 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
      }
      else
      {
        ExReleaseSpinLockExclusive(v3, v8);
      }
      ExFreePoolWithTag(PoolMm, 0);
      return;
    }
    if ( v5 >= v9 )
    {
      v10 = PoolMm + 4;
      PoolMm[2] = *(_QWORD *)(a1 + 7440);
      PoolMm[3] = (unsigned __int64)(PoolMm + 4);
      for ( i = *(_QWORD *)(a1 + 7424); i != 0x3FFFFFFFFFLL; i = *(_QWORD *)(48 * i - 0x220000000000LL) & 0xFFFFFFFFFFLL )
      {
        *v10 = i ^ (*v10 ^ i) & 0xFFF0000000000000uLL;
        if ( *(int *)(48 * i - 0x220000000000LL + 32) < 0 )
        {
          *v10 |= 0x8000000000000000uLL;
        }
        ++v10;
      }
      if ( v8 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v3);
      }
      else
      {
        ExReleaseSpinLockExclusive(v3, v8);
      }
      *(_QWORD *)(a2 + 24) += PoolMm[2];
      v12 = *(unsigned __int64 ***)(a2 + 8);
      if ( *v12 != (unsigned __int64 *)a2 )
      {
        __fastfail(3u);
      }
      *PoolMm = a2;
      PoolMm[1] = (unsigned __int64)v12;
      *v12 = PoolMm;
      *(_QWORD *)(a2 + 8) = PoolMm;
      return;
    }
    if ( v8 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v8);
    }
    ExFreePoolWithTag(PoolMm, 0);
  }
}
