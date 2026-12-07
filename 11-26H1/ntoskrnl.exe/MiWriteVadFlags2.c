/*
 * XREFs of MiWriteVadFlags2
 * Callers:
 *     MiAllocateImageVad
 *     MiInitializeDataVad
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiWriteVadFlags2(__int64 a1, int a2, int a3)
{
  KIRQL v6; // di
  LONG *v7; // rcx
  LONG *v8; // rcx

  if ( a3 )
  {
    v6 = 17;
  }
  else
  {
    v8 = (LONG *)(a1 + 64);
    if ( KeGetCurrentIrql() == 2 )
    {
      v6 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v8);
    }
    else
    {
      v6 = ExAcquireSpinLockExclusive(v8);
    }
  }
  *(_DWORD *)(a1 + 72) = a2;
  if ( !a3 )
  {
    v7 = (LONG *)(a1 + 64);
    if ( v6 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v7);
    }
    else
    {
      ExReleaseSpinLockExclusive(v7, v6);
    }
  }
}
