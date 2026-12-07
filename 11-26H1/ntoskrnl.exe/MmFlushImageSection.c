/*
 * XREFs of MmFlushImageSection
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiAttemptSectionDelete
 */

BOOLEAN __stdcall MmFlushImageSection(PSECTION_OBJECT_POINTERS SectionObjectPointer, MMFLUSH_TYPE FlushType)
{
  KIRQL v4; // bl
  LONG *DataSectionObject; // rsi
  LONG *ImageSectionObject; // rdi
  LONG *v8; // rcx

  while ( 1 )
  {
    v4 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
    if ( FlushType )
    {
      goto LABEL_3;
    }
    DataSectionObject = (LONG *)SectionObjectPointer->DataSectionObject;
    if ( !SectionObjectPointer->DataSectionObject )
    {
      goto LABEL_3;
    }
    if ( !ExTryAcquireSpinLockExclusiveAtDpcLevel(DataSectionObject + 18) )
    {
      goto LABEL_13;
    }
    if ( *((_QWORD *)DataSectionObject + 6)
      || (DataSectionObject[14] & 2) != 0
      || *((_QWORD *)DataSectionObject + 14) > 1uLL )
    {
      break;
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(DataSectionObject + 18);
LABEL_3:
    ImageSectionObject = (LONG *)SectionObjectPointer->ImageSectionObject;
    if ( !ImageSectionObject )
    {
      if ( v4 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2CB80, v4);
      }
      return 1;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(ImageSectionObject + 18) )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      return MiAttemptSectionDelete((unsigned __int64)ImageSectionObject, v4, 0);
    }
LABEL_13:
    if ( v4 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, v4);
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  v8 = DataSectionObject + 18;
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  }
  else
  {
    ExReleaseSpinLockExclusive(v8, v4);
  }
  return 0;
}
