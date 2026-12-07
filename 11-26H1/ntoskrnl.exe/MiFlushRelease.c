/*
 * XREFs of MiFlushRelease
 * Callers:
 *     MiCommitFileBackedSection
 *     MiFreeOverlappedFlushEntry
 *     MmFlushSection
 *     MmFlushVirtualMemory
 *     MmTrimSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 *     MiDecrementSubsectionViewCount
 *     MiInsertUnusedSubsectionInternal
 *     MiReturnCrossPartitionSectionCharges
 */

void __fastcall MiFlushRelease(__int64 a1, ULONG_PTR a2, ULONG_PTR a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 v7; // rbp
  KIRQL v8; // r12
  ULONG_PTR v9; // rbx
  int v10; // r13d
  int v11; // ebp
  BOOL v12; // r15d
  __int64 v13; // rsi
  unsigned int v14; // ecx
  ULONG_PTR v15; // rbx
  BOOL v16; // ebp
  __int64 v17; // rdi
  unsigned int v18; // ecx
  __int64 v19; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+88h] [rbp+20h]

  v3 = 0LL;
  v4 = a1;
  v7 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  v19 = v7;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  if ( a2 )
  {
    v9 = a2;
    v10 = 512;
    v11 = 512;
    v12 = *(_QWORD *)(*(_QWORD *)a2 + 64LL) != 0LL;
    v13 = 0LL;
    do
    {
      if ( *(_QWORD *)(v9 + 8) )
      {
        v13 += MiDecrementSubsectionViewCount(v9, v11);
        if ( v12 )
        {
          if ( !*(_QWORD *)(v9 + 80) && (*(_DWORD *)(v9 + 32) & 0x10000) == 0 )
          {
            v13 += MiInsertUnusedSubsectionInternal(v9, 0LL);
          }
        }
      }
      if ( v9 == a2 )
      {
        break;
      }
      v9 = *(_QWORD *)(v9 + 16);
      v14 = v11 & 0xFFFFFFFB;
      if ( v12 )
      {
        v14 = v11;
      }
      v11 = v14;
    }
    while ( v9 );
    v21 = v13;
    v15 = a3;
    v4 = a1;
    v16 = *(_QWORD *)(*(_QWORD *)a3 + 64LL) != 0LL;
    v17 = 0LL;
    do
    {
      if ( *(_QWORD *)(v15 + 8) )
      {
        v17 += MiDecrementSubsectionViewCount(v15, v10);
        if ( v16 )
        {
          if ( !*(_QWORD *)(v15 + 80) && (*(_DWORD *)(v15 + 32) & 0x10000) == 0 )
          {
            v17 += MiInsertUnusedSubsectionInternal(v15, 0LL);
          }
        }
      }
      if ( v15 == a3 )
      {
        break;
      }
      v15 = *(_QWORD *)(v15 + 16);
      v18 = v10 & 0xFFFFFFFB;
      if ( v16 )
      {
        v18 = v10;
      }
      v10 = v18;
    }
    while ( v15 );
    v7 = v19;
    v3 = v17 + v21;
  }
  --*(_QWORD *)(v4 + 40);
  MiCheckControlArea(v4, v8);
  if ( v3 )
  {
    MiReturnCrossPartitionSectionCharges(v7, 1, v3);
  }
}
