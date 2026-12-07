/*
 * XREFs of MiReferenceActiveSubsection
 * Callers:
 *     MiAddViewsForSection
 *     MiInitializeImageVad
 *     MiInsertInSystemSpace
 *     MiUpControlAreaRefs
 *     MmLoadSystemImageEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComputeCrossPartitionSectionCharges
 *     MiControlAreaExemptFromCrossPartitionCharges
 *     MiGetCommittedPages
 *     MiGetSubsectionCharges
 *     MiGetSubsectionHoldingCrossPartitionReferences
 *     MiRemoveUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSubsectionCrossPartitionRefs
 */

__int64 __fastcall MiReferenceActiveSubsection(__int64 BugCheckParameter2, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // r12
  int v5; // ebp
  KIRQL v6; // di
  int v7; // r13d
  BOOL v9; // r15d
  LONG *v10; // r9
  ULONG_PTR v11; // r10
  unsigned int v12; // r12d
  __int64 v13; // r14
  BOOL v14; // r11d
  ULONG_PTR *v15; // rax
  int v16; // r14d
  __int64 v17; // rcx
  int SubsectionCharges; // r14d
  LONG *v20; // rcx
  int v21; // edx
  __int64 v22; // [rsp+30h] [rbp-48h]
  ULONG_PTR SubsectionHoldingCrossPartitionReferences; // [rsp+80h] [rbp+8h]
  BOOL v24; // [rsp+90h] [rbp+18h]
  unsigned __int64 v25; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)BugCheckParameter2;
  v4 = 0LL;
  v25 = 0LL;
  v5 = 0;
  v6 = a3;
  v7 = a2;
  v9 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
  if ( (_BYTE)a3 == 17 )
  {
    v5 = 1;
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
  }
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v10 = (LONG *)(v3 + 72);
        while ( 1 )
        {
          if ( !*(_QWORD *)(BugCheckParameter2 + 8) )
          {
            goto LABEL_34;
          }
          v22 = *(_QWORD *)BugCheckParameter2;
          v11 = BugCheckParameter2;
          SubsectionHoldingCrossPartitionReferences = BugCheckParameter2;
          v12 = 2;
          v13 = *(_QWORD *)BugCheckParameter2;
          v14 = *(_QWORD *)(*(_QWORD *)BugCheckParameter2 + 64LL) != 0LL;
          v24 = v14;
          if ( (v7 & 6) != 4 || MiControlAreaExemptFromCrossPartitionCharges(v13, a2, a3, v10) )
          {
            goto LABEL_11;
          }
          if ( (v7 & 0x40) != 0 )
          {
            v15 = &MiSystemPartition;
          }
          else
          {
            v15 = (v7 & 8) != 0
                ? 0LL
                : (ULONG_PTR *)*((_QWORD *)qword_140E2EF88
                               + HIWORD(KeGetCurrentThread()->ApcState.Process[2].ProcessListEntry.Blink));
          }
          if ( v15 == *((ULONG_PTR **)qword_140E2EF88 + (*(_DWORD *)(v13 + 60) & 0x3FF)) )
          {
            goto LABEL_11;
          }
          if ( (*(_DWORD *)(v13 + 56) & 0x100) != 0 && (v7 & 0x80u) == 0 )
          {
            ++dword_140E2EF90;
            v12 = 0;
          }
          else
          {
            SubsectionHoldingCrossPartitionReferences = MiGetSubsectionHoldingCrossPartitionReferences(BugCheckParameter2);
            v21 = *(_DWORD *)(MiGetSubsectionHoldingCrossPartitionReferences(SubsectionHoldingCrossPartitionReferences)
                            + 48) & 0x3FFFFFFF;
            if ( v21 == 0x3FFFFFFF )
            {
              goto LABEL_11;
            }
            if ( v21 )
            {
              goto LABEL_79;
            }
            if ( (v7 & 0x10) != 0 )
            {
              v12 = 3;
LABEL_79:
              MiUpdateSubsectionCrossPartitionRefs((__int64 *)v11, v21 + 1, v7 | 0x200);
              v11 = SubsectionHoldingCrossPartitionReferences;
              v10 = (LONG *)(v3 + 72);
              v14 = v24;
LABEL_11:
              if ( (*(_DWORD *)(v13 + 56) & 0x20) == 0 && *(_QWORD *)(v13 + 64) )
              {
                v16 = *(_DWORD *)(v11 + 32);
                if ( (v16 & 0x80000) != 0 )
                {
                  MiRemoveUnusedSubsection((unsigned int *)v11);
                  v11 = SubsectionHoldingCrossPartitionReferences;
                  v10 = (LONG *)(v3 + 72);
                  v14 = v24;
                }
                if ( (v16 & 0x10000) == 0 )
                {
                  v17 = *(_QWORD *)(v11 + 80);
                  *(_QWORD *)(v11 + 80) = v17 + 1;
                  if ( v17 == -1 || v17 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    KeBugCheckEx(0x1Au, 0x42000uLL, v11, 0LL, 0LL);
                  }
                }
              }
              if ( v14 && (*(_DWORD *)(v22 + 56) & 0x20) == 0 )
              {
                *(_DWORD *)(BugCheckParameter2 + 32) |= 1u;
              }
              goto LABEL_21;
            }
            v12 = 1;
          }
LABEL_21:
          if ( v12 >= 2 )
          {
            if ( v12 == 2 && (v7 & 0x10) != 0 && v25 )
            {
              if ( v6 == 17 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(v10);
              }
              else
              {
                ExReleaseSpinLockExclusive(v10, v6);
              }
              MiReturnCrossPartitionSectionCharges(
                *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v3 + 60) & 0x3FF)),
                v9,
                v25);
              if ( !v5 )
              {
                ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
              }
            }
            else if ( v5 )
            {
              if ( v6 == 17 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(v10);
              }
              else
              {
                ExReleaseSpinLockExclusive(v10, v6);
              }
            }
            return 0LL;
          }
          if ( !v12 )
          {
            if ( v5 )
            {
              if ( v6 == 17 )
              {
                ExReleaseSpinLockExclusiveFromDpcLevel(v10);
                return 3221227019LL;
              }
              ExReleaseSpinLockExclusive(v10, v6);
            }
            return 3221227019LL;
          }
          v4 = v25;
LABEL_34:
          if ( (v7 & 0x10) != 0 )
          {
            if ( v6 == 17 )
            {
              ExReleaseSpinLockExclusiveFromDpcLevel(v10);
            }
            else
            {
              ExReleaseSpinLockExclusive(v10, v6);
            }
            MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v3 + 60) & 0x3FF)), v9, v4);
            if ( !v5 )
            {
              ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
            }
            return 3221225773LL;
          }
          v25 = MiComputeCrossPartitionSectionCharges((__int64 *)BugCheckParameter2);
          v4 = v25;
          if ( v25 )
          {
            break;
          }
          v7 |= 0x10u;
        }
        if ( v6 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v10);
        }
        else
        {
          ExReleaseSpinLockExclusive(v10, v6);
        }
        SubsectionCharges = MiGetSubsectionCharges(BugCheckParameter2, v25);
        if ( SubsectionCharges < 0 )
        {
          if ( !v5 )
          {
            ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
          }
          return (unsigned int)SubsectionCharges;
        }
        v7 |= 0x10u;
        ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
        if ( (*(_DWORD *)(v3 + 56) & 0x20) != 0 )
        {
          continue;
        }
        break;
      }
      if ( v9 )
      {
        if ( !*(_QWORD *)(BugCheckParameter2 + 8)
          || v25 != *(_DWORD *)(BugCheckParameter2 + 44) - *(_DWORD *)(BugCheckParameter2 + 52) )
        {
          goto LABEL_42;
        }
        continue;
      }
      break;
    }
    if ( v25 == MiGetCommittedPages((_QWORD *)v3) )
    {
      continue;
    }
    break;
  }
LABEL_42:
  v20 = (LONG *)(v3 + 72);
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v20);
  }
  else
  {
    ExReleaseSpinLockExclusive(v20, v6);
  }
  MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v3 + 60) & 0x3FF)), v9, v25);
  if ( !v5 )
  {
    ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
  }
  return 3221225994LL;
}
