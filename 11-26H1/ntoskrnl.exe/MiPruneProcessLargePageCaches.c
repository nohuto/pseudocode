/*
 * XREFs of MiPruneProcessLargePageCaches
 * Callers:
 *     MiDeleteProcessLargePageCache
 *     MiPartitionPeriodicTick
 *     MiTrimAllWorkingSets
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiFreeProcessLargePageCache
 */

void __fastcall MiPruneProcessLargePageCaches(__int64 a1, int a2)
{
  LONG *v3; // rbp
  __int64 v4; // r15
  KIRQL v5; // r14
  __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 *v9; // rax
  __int64 v10; // rax

  if ( !a2 || (++*(_DWORD *)(a1 + 16856), (*(_DWORD *)(a1 + 16856) & 7) == 0) )
  {
    v3 = (LONG *)(a1 + 16832);
    v4 = 0LL;
    v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 16832));
    v6 = (__int64 *)(a1 + 16840);
    while ( 1 )
    {
      v7 = *v6;
      if ( (__int64 *)*v6 == v6 )
      {
        break;
      }
      if ( *(__int64 **)(v7 + 8) != v6 )
      {
        goto LABEL_12;
      }
      v8 = *(_QWORD *)v7;
      if ( *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        goto LABEL_12;
      }
      *v6 = v8;
      *(_QWORD *)(v8 + 8) = v6;
      if ( v4 )
      {
        if ( v7 == v4 )
        {
          v10 = *v6;
          if ( *(__int64 **)(*v6 + 8) != v6 )
          {
LABEL_12:
            __fastfail(3u);
          }
          *(_QWORD *)v7 = v10;
          *(_QWORD *)(v7 + 8) = v6;
          *(_QWORD *)(v10 + 8) = v7;
          *v6 = v7;
          break;
        }
      }
      else
      {
        v4 = v7;
      }
      if ( (unsigned int)(*(_DWORD *)(a1 + 16856) - *(_DWORD *)(v7 + 24)) >= 8 )
      {
        MiFreeProcessLargePageCache(a1, v7);
      }
      v9 = *(__int64 **)(a1 + 16848);
      if ( (__int64 *)*v9 != v6 )
      {
        goto LABEL_12;
      }
      *(_QWORD *)v7 = v6;
      *(_QWORD *)(v7 + 8) = v9;
      *v9 = v7;
      *(_QWORD *)(a1 + 16848) = v7;
    }
    if ( v5 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v3);
    }
    else
    {
      ExReleaseSpinLockExclusive(v3, v5);
    }
  }
}
