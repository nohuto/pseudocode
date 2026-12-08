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

ULONG_PTR __fastcall MmGetControlAreaPartition(PSECTION_OBJECT_POINTERS a1)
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
  if ( a1->DataSectionObject )
  {
    v3 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + (*((_DWORD *)a1->DataSectionObject + 15) & 0x3FF));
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
