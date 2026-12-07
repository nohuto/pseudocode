/*
 * XREFs of MiGetCrossPartitionCharges
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiCreateLargePfnList
 *     MiGetCloneCharges
 *     MiGetSubsectionCharges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiApplyCrossPartitionCharges
 *     MiReturnCrossPartitionCharge
 */

__int64 __fastcall MiGetCrossPartitionCharges(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 v5; // rbp
  LONG *v7; // rdi
  LONG *v9; // rcx
  KIRQL v10; // r14
  int v11; // esi
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8

  v5 = a2;
  v7 = (LONG *)(a1 + 2112);
  v9 = (LONG *)(a1 + 2112);
  if ( KeGetCurrentIrql() == 2 )
  {
    v10 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v9);
  }
  else
  {
    v10 = ExAcquireSpinLockExclusive(v9);
  }
  if ( (*(_DWORD *)(a1 + 4) & 1) != 0 && (_DWORD)v5 )
  {
    v11 = -1073740640;
    v12 = *(_QWORD *)(32 * v5 + a1 + 2872);
    if ( v12 != -1 )
    {
      *(_QWORD *)(32 * v5 + a1 + 2872) = v12 + 1;
    }
  }
  else
  {
    v11 = MiApplyCrossPartitionCharges(a1, v5, a4);
    if ( v11 >= 0 && (a3 & 1) != 0 )
    {
      v11 = MiApplyCrossPartitionCharges(a1, (int)v5 + 1, v13);
      if ( v11 < 0 )
      {
        MiReturnCrossPartitionCharge(a1, v5, v14);
      }
    }
  }
  if ( v10 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  }
  else
  {
    ExReleaseSpinLockExclusive(v7, v10);
  }
  return (unsigned int)v11;
}
