/*
 * XREFs of MiConsumeOverCommit
 * Callers:
 *     MiChargeCommitSlow
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiConsumeOverCommit(_QWORD *a1, __int64 a2, __int64 a3)
{
  LONG *v4; // rbx
  LONG *v7; // rcx
  KIRQL v8; // si
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned int v12; // ebp

  v4 = (LONG *)(a1 + 2159);
  v7 = (LONG *)(a1 + 2159);
  if ( KeGetCurrentIrql() == 2 )
  {
    v8 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v7);
  }
  else
  {
    v8 = ExAcquireSpinLockExclusive(v7);
  }
  v9 = a1[2888];
  v10 = v9 + a2;
  if ( v9 + a2 <= v9 || (v11 = v10 + a3, v10 + a3 < v10) || (v12 = 0, v11 > a1[2931]) )
  {
    v12 = 1;
    a1[2161] += a2;
  }
  if ( v8 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v8);
  }
  return v12;
}
