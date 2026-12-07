/*
 * XREFs of MiReleasePartitionHugeIoSpace
 * Callers:
 *     MiReturnPartitionPagesToParent
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiAllocatePartitionPhysicalPages
 *     MiMoveBadHugeRangeCrossPartition
 */

void __fastcall MiReleasePartitionHugeIoSpace(ULONG_PTR *BugCheckParameter2)
{
  unsigned __int16 *v2; // rsi
  ULONG_PTR v3; // r8
  KIRQL v4; // al
  _QWORD *v5; // rcx
  KIRQL v6; // r9
  _QWORD *v7; // r8
  _QWORD *v8; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  _QWORD *i; // rax
  ULONG_PTR v12; // rdi
  ULONG_PTR v13; // r9

  v2 = **(unsigned __int16 ***)(BugCheckParameter2[32] + 72);
  do
  {
    v3 = BugCheckParameter2[2131];
    if ( v3 )
    {
      MiAllocatePartitionPhysicalPages(BugCheckParameter2, (__int64)v2, v3 << 18, 0, 769);
    }
    v4 = ExAcquireSpinLockShared(&dword_140E2EED0);
    v5 = (_QWORD *)qword_140E2EF20;
    v6 = v4;
    v7 = 0LL;
    while ( v5 )
    {
      v7 = v5;
      v5 = (_QWORD *)*v5;
    }
    while ( v7 )
    {
      v8 = (_QWORD *)v7[1];
      v9 = v7;
      if ( v8 )
      {
        v7 = (_QWORD *)v7[1];
        if ( *v8 )
        {
          do
          {
            v7 = (_QWORD *)*v7;
          }
          while ( *v7 );
        }
      }
      else
      {
        do
        {
          v10 = v7;
          v7 = (_QWORD *)(v7[2] & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( v7 && (_QWORD *)*v7 != v10 );
      }
      if ( ((*(_QWORD *)(qword_140E2EFC0 + 8LL * (v9[3] & 0x3FFFFF)) >> 4) & 0x7FFLL) == *(_WORD *)BugCheckParameter2 )
      {
        if ( v6 == 17 )
        {
          ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
        }
        else
        {
          ExReleaseSpinLockShared(&dword_140E2EED0, v6);
        }
        MiMoveBadHugeRangeCrossPartition(v9[3], BugCheckParameter2, v2);
        v6 = ExAcquireSpinLockShared(&dword_140E2EED0);
        v7 = 0LL;
        for ( i = (_QWORD *)qword_140E2EF20; i; i = (_QWORD *)*i )
        {
          v7 = i;
        }
      }
    }
    v12 = BugCheckParameter2[2131];
    if ( v6 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(&dword_140E2EED0);
    }
    else
    {
      ExReleaseSpinLockShared(&dword_140E2EED0, v6);
    }
  }
  while ( v12 );
  v13 = BugCheckParameter2[62];
  if ( v13 )
  {
    KeBugCheckEx(0x1Au, 0x4100AuLL, (ULONG_PTR)BugCheckParameter2, v13, BugCheckParameter2[2131]);
  }
}
