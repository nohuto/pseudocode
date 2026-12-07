/*
 * XREFs of MmPurgeSection
 * Callers:
 *     CcPurgeCacheSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCanFileBeTruncatedInternal
 *     MiCheckControlArea
 *     MiComputeDataFlushRange
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiIncrementSubsectionViewCount
 *     MiInsertUnusedSubsectionInternal
 *     MiPurgeSubsection
 *     MiReturnCrossPartitionSectionCharges
 */

char __fastcall MmPurgeSection(__int64 *a1, unsigned __int64 *a2, __int64 a3, char a4, _BYTE *a5)
{
  unsigned __int64 *v7; // rbx
  __int64 CanFileBeTruncatedInternal; // rax
  KIRQL v9; // dl
  KIRQL v10; // r15
  unsigned __int64 v11; // rdi
  __int64 v12; // rax
  ULONG_PTR v13; // rbx
  char v14; // r14
  ULONG_PTR v15; // rsi
  ULONG_PTR v16; // r12
  LONG *v17; // rcx
  int v18; // eax
  char v19; // dl
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  unsigned __int64 v23; // rsi
  __int64 v24; // rbx
  LONG *v26; // rcx
  __int64 inserted; // rax
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-51h]
  ULONG_PTR v29; // [rsp+38h] [rbp-49h]
  ULONG_PTR v30; // [rsp+40h] [rbp-41h]
  __int128 v31; // [rsp+48h] [rbp-39h] BYREF
  ULONG_PTR BugCheckParameter2[2]; // [rsp+58h] [rbp-29h]
  ULONG_PTR v33[2]; // [rsp+68h] [rbp-19h]
  __int64 v34[2]; // [rsp+78h] [rbp-9h] BYREF
  __int128 v35; // [rsp+88h] [rbp+7h]
  __int64 v36; // [rsp+98h] [rbp+17h]
  BOOL v37; // [rsp+E0h] [rbp+5Fh]
  unsigned __int64 v38; // [rsp+E8h] [rbp+67h] BYREF
  KIRQL OldIrql; // [rsp+F8h] [rbp+77h] BYREF

  OldIrql = 0;
  v36 = 0LL;
  v38 = 0LL;
  v7 = a2;
  v31 = 0LL;
  *a5 = 0;
  *(_OWORD *)BugCheckParameter2 = 0LL;
  *(_OWORD *)v33 = 0LL;
  *(_OWORD *)v34 = 0LL;
  v35 = 0LL;
  if ( a2 )
  {
    v7 = &v38;
    v38 = *a2;
  }
  v37 = (a4 & 2) == 0;
  CanFileBeTruncatedInternal = MiCanFileBeTruncatedInternal(a1, v7, 1, (a4 & 2) != 0, &OldIrql);
  v9 = OldIrql;
  v10 = 17;
  v11 = CanFileBeTruncatedInternal;
  if ( OldIrql == 17 )
  {
    return 0;
  }
  if ( !CanFileBeTruncatedInternal )
  {
    return 1;
  }
  if ( (a4 & 1) == 0 && *(_DWORD *)(CanFileBeTruncatedInternal + 88) )
  {
    v26 = (LONG *)(CanFileBeTruncatedInternal + 72);
LABEL_29:
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v26);
    }
    else
    {
      ExReleaseSpinLockExclusive(v26, OldIrql);
    }
    return 0;
  }
  if ( !*(_QWORD *)(CanFileBeTruncatedInternal + 64) )
  {
    v26 = (LONG *)(CanFileBeTruncatedInternal + 72);
    goto LABEL_29;
  }
  *(_DWORD *)(CanFileBeTruncatedInternal + 56) |= 0x8000u;
  if ( !(unsigned int)MiComputeDataFlushRange(CanFileBeTruncatedInternal, v9, v7, a3, 1, (__int64)&v31) )
  {
    return 1;
  }
  v12 = BugCheckParameter2[0] + 8;
  v13 = BugCheckParameter2[1];
  v14 = 1;
  v15 = v33[0];
  v29 = BugCheckParameter2[0] + 8;
  v38 = 0LL;
  BugCheckParameter3 = *((_QWORD *)&v31 + 1);
  v30 = BugCheckParameter2[1];
  while ( 1 )
  {
    if ( v10 == 17 )
    {
      v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 72));
      v12 = v29;
    }
    v16 = v15 == v13 ? v12 : *(_QWORD *)(v13 + 8) + 8LL * (unsigned int)(*(_DWORD *)(v13 + 44) - *(_DWORD *)(v13 + 52));
    if ( *(_QWORD *)(v13 + 8) )
    {
      break;
    }
LABEL_22:
    if ( v13 == v15 || !v14 )
    {
      goto LABEL_23;
    }
    v13 = *(_QWORD *)(v13 + 16);
    BugCheckParameter3 = *(_QWORD *)(v13 + 8);
    v12 = v29;
  }
  if ( !*(_DWORD *)(v13 + 108) )
  {
    MiIncrementSubsectionViewCount((__int64 *)v13, 512LL);
    v17 = (LONG *)(v11 + 72);
    *(_DWORD *)(v13 + 32) |= 1u;
    if ( v10 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v17);
    }
    else
    {
      ExReleaseSpinLockExclusive(v17, v10);
    }
    v18 = MiPurgeSubsection(v13, BugCheckParameter3, v16, v37, (__int64)v34);
    if ( LOBYTE(v34[1]) )
    {
      *a5 = 1;
    }
    v19 = 0;
    if ( v18 != -1073741800 )
    {
      v19 = v14;
    }
    v14 = v19;
    v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v11 + 72));
    MiDecrementSubsectionViewCount(v13, 0);
    if ( !*(_QWORD *)(v13 + 80) && (*(_DWORD *)(v13 + 32) & 0x10000) == 0 )
    {
      inserted = MiInsertUnusedSubsectionInternal(v13, 0LL);
      v38 += inserted;
    }
    goto LABEL_22;
  }
  v14 = 0;
LABEL_23:
  v20 = MiDecrementSubsections(v30, v30, 0);
  v21 = v20 + v38;
  v22 = MiDecrementSubsections(v15, v15, 0);
  --*(_QWORD *)(v11 + 40);
  *(_DWORD *)(v11 + 56) &= ~4u;
  v23 = v22 + v21;
  if ( v22 + v21 )
  {
    v24 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v11 + 60) & 0x3FF));
  }
  else
  {
    v24 = 0LL;
  }
  MiCheckControlArea(v11, v10);
  if ( v23 )
  {
    MiReturnCrossPartitionSectionCharges(v24, 1, v23);
  }
  return v14;
}
