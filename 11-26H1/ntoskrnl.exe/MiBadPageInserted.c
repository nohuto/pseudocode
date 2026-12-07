/*
 * XREFs of MiBadPageInserted
 * Callers:
 *     MiInsertPageLockBadList
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiBadPageInserted(int a1)
{
  ULONG_PTR *v1; // rdi
  LONG *v2; // rbx

  if ( a1 )
  {
    v1 = 0LL;
    v2 = (LONG *)7456;
  }
  else
  {
    v2 = &dword_140E39DA0;
    v1 = &MiSystemPartition;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E39DA0);
  }
  ++dword_140E2F1D4;
  if ( !byte_140E2F191 )
  {
    byte_140E2F191 = 1;
  }
  if ( v1 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
}
