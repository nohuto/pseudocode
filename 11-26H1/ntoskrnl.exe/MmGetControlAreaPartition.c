/*
 * XREFs of MmGetControlAreaPartition
 * Callers:
 *     CcDeleteSectionsForPartition
 *     CcGetFlushedValidData
 *     CcNotifyOfMappedWriteComplete
 *     CcPurgeCacheSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

ULONG_PTR __fastcall MmGetControlAreaPartition(__int64 a1)
{
  KIRQL v2; // bl
  ULONG_PTR *v3; // rdi

  if ( KeGetCurrentIrql() == 2 )
  {
    v2 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CB80);
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
  }
  if ( *(_QWORD *)a1 )
  {
    v3 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(*(_QWORD *)a1 + 60LL) & 0x3FF));
  }
  else
  {
    v3 = &MiSystemPartition;
  }
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E2CB80, v2);
  }
  return v3[32];
}
