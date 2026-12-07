/*
 * XREFs of MiGetListOfPendingBadPages
 * Callers:
 *     MiQueryBadAddresses
 *     MmEnumerateBadPages
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiCheckLostBadPageNode
 *     MiDereferencePageRuns
 *     MiEnumerateBadHugeRangePages
 *     MiIsPageOnBadList
 *     MiReferencePageRuns
 *     MiSortPageFramesRemoveDuplicates
 */

__int64 __fastcall MiGetListOfPendingBadPages(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rdx
  _QWORD *PoolMm; // rax
  _QWORD *v5; // rbx
  __int64 *v6; // r13
  KIRQL v7; // al
  KIRQL v8; // bp
  unsigned int *v9; // r15
  KIRQL v10; // bp
  __int64 v11; // r14
  unsigned int v12; // r14d
  __int64 v13; // r12
  __int64 v14; // rbp
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r10
  __int64 v18; // r9
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rax
  _QWORD *v23; // rax
  __int64 v25; // [rsp+68h] [rbp+10h]

  v1 = a1;
  if ( qword_140E2EEC8 )
  {
    while ( 1 )
    {
LABEL_2:
      v2 = qword_140E2EEC8 + qword_140E2EF28;
      if ( qword_140E2EEC8 + qword_140E2EF28 < (unsigned __int64)qword_140E2EEC8 )
      {
        return 3221225626LL;
      }
      if ( !v2 )
      {
        return 0LL;
      }
      if ( v2 > 0x1FFFFFFFFFFFFFFFLL
        || (v3 = 8 * v2 + 32, v3 <= 8 * v2)
        || (PoolMm = ExAllocatePoolMm(
                       64LL,
                       v3,
                       1631743309LL,
                       KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000),
            (v5 = PoolMm) == 0LL) )
      {
        *(_DWORD *)(v1 + 16) = -1073741670;
        return 3221225626LL;
      }
      v6 = PoolMm + 4;
      PoolMm[3] = PoolMm + 4;
      if ( qword_140E2EED8 )
      {
        break;
      }
      v7 = ExAcquireSpinLockShared(&dword_140E2EED0);
      v8 = v7;
      if ( !qword_140E2EED8 && v2 >= qword_140E2EF28 + qword_140E2EEC8 )
      {
        v5[2] += MiEnumerateBadHugeRangePages((__int64)v6, v2, 2);
        v16 = (_QWORD *)qword_140E2EEC0;
        v17 = 0LL;
        while ( v16 )
        {
          v17 = v16;
          v16 = (_QWORD *)*v16;
        }
        if ( v17 )
        {
          do
          {
            v18 = v17[3];
            v5[v5[2] + 4] = ((v18 + 0x220000000000LL) / 48) ^ (v5[v5[2] + 4] ^ ((v18 + 0x220000000000LL) / 48)) & 0xFFF0000000000000uLL;
            v5[v5[2] + 4] |= 0x4000000000000000uLL;
            if ( *(int *)(v18 + 32) < 0 )
            {
              v5[v5[2] + 4] |= 0x8000000000000000uLL;
            }
            ++v5[2];
            v19 = (_QWORD *)v17[1];
            if ( v19 )
            {
              while ( 1 )
              {
                v17 = v19;
                if ( !*v19 )
                {
                  break;
                }
                v19 = (_QWORD *)*v19;
              }
            }
            else
            {
              do
              {
                v20 = v17;
                v17 = (_QWORD *)(v17[2] & 0xFFFFFFFFFFFFFFFCuLL);
              }
              while ( v17 && (_QWORD *)*v17 != v20 );
            }
          }
          while ( v17 );
          v1 = a1;
        }
        if ( v8 == 17 )
        {
          ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
        }
        else
        {
          ExReleaseSpinLockShared(&dword_140E2EED0, v8);
        }
        goto LABEL_54;
      }
      if ( v7 == 17 )
      {
        ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
      }
      else
      {
        ExReleaseSpinLockShared(&dword_140E2EED0, v7);
      }
      ExFreePoolWithTag(v5, 0);
    }
    v9 = (unsigned int *)MiReferencePageRuns(&MiSystemPartition, 0);
    if ( !v9 )
    {
      *(_DWORD *)(v1 + 16) = -1073741670;
      ExFreePoolWithTag(v5, 0);
      return *(unsigned int *)(v1 + 16);
    }
    v10 = ExAcquireSpinLockShared(&dword_140E2EED0);
    v11 = MiEnumerateBadHugeRangePages((__int64)v6, v2, 2);
    if ( v10 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
    }
    else
    {
      ExReleaseSpinLockShared(&dword_140E2EED0, v10);
    }
    v5[2] += v11;
    if ( v5[2] != v2 )
    {
      v12 = 0;
LABEL_20:
      if ( v12 < *v9 )
      {
        v13 = *(_QWORD *)&v9[4 * v12 + 4];
        v14 = 48 * v13 - 0x220000000000LL;
        v15 = *(_QWORD *)&v9[4 * v12 + 6];
        while ( 1 )
        {
          v25 = v15;
          if ( !v15 )
          {
            goto LABEL_32;
          }
          if ( (*(_DWORD *)(v14 + 32) & 0x40000000) != 0 )
          {
            if ( MiCheckLostBadPageNode(v14) )
            {
              ExFreePoolWithTag(v5, 0);
              MiDereferencePageRuns((__int64)v9);
              goto LABEL_2;
            }
            v5[v5[2] + 4] = v13 ^ (v5[v5[2] + 4] ^ v13) & 0xFFF0000000000000uLL;
            if ( !MiIsPageOnBadList(v14) )
            {
              v5[v5[2] + 4] |= 0x4000000000000000uLL;
            }
            if ( *(int *)(v14 + 32) < 0 )
            {
              v5[v5[2] + 4] |= 0x8000000000000000uLL;
            }
            if ( ++v5[2] == v2 )
            {
              v12 = *v9 - 1;
LABEL_32:
              ++v12;
              goto LABEL_20;
            }
          }
          ++v13;
          v15 = v25 - 1;
          v14 += 48LL;
        }
      }
      v5[2] = MiSortPageFramesRemoveDuplicates(v6, v5[2]);
    }
    MiDereferencePageRuns((__int64)v9);
LABEL_54:
    v21 = v5[2];
    if ( v21 )
    {
      *(_QWORD *)(v1 + 24) += v21;
      v23 = *(_QWORD **)(v1 + 8);
      if ( *v23 != v1 )
      {
        __fastfail(3u);
      }
      *v5 = v1;
      v5[1] = v23;
      *v23 = v5;
      *(_QWORD *)(v1 + 8) = v5;
    }
    else
    {
      ExFreePoolWithTag(v5, 0);
    }
  }
  return 0LL;
}
