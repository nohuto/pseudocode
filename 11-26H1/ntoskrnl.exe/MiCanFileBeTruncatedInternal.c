/*
 * XREFs of MiCanFileBeTruncatedInternal
 * Callers:
 *     MmCanFileBeTruncated
 *     MmPurgeSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     MiAttemptSectionDelete
 *     MiEndingOffset
 *     MiFindLastSubsection
 */

__int64 __fastcall MiCanFileBeTruncatedInternal(
        PSECTION_OBJECT_POINTERS a1,
        unsigned __int64 *a2,
        int a3,
        int a4,
        KIRQL *a5)
{
  bool v9; // zf
  KIRQL v10; // al
  KIRQL v11; // bl
  LONG *DataSectionObject; // rdi
  __int64 i; // rax
  unsigned __int64 v15; // rax
  LONG *v16; // rcx
  KIRQL v17; // dl
  KIRQL v18; // al
  LONG *ImageSectionObject; // rdi
  KIRQL v20; // bl
  unsigned __int64 v21; // rax

  while ( 1 )
  {
    v9 = a1->ImageSectionObject == 0LL;
    *a5 = 17;
    if ( !v9 )
    {
      while ( 1 )
      {
LABEL_22:
        v18 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
        ImageSectionObject = (LONG *)a1->ImageSectionObject;
        v20 = v18;
        if ( !ImageSectionObject )
        {
          if ( v18 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
          }
          else
          {
            ExReleaseSpinLockExclusive(&dword_140E2CB80, v18);
          }
          goto LABEL_25;
        }
        if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(ImageSectionObject + 18) )
        {
          break;
        }
        if ( v20 != 17 )
        {
          v17 = v20;
          goto LABEL_21;
        }
LABEL_41:
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      if ( MiAttemptSectionDelete((unsigned __int64)ImageSectionObject, v20, 0) )
      {
LABEL_25:
        v11 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
        goto LABEL_3;
      }
      return 0LL;
    }
    v10 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
    v11 = v10;
    if ( a1->ImageSectionObject )
    {
      if ( v10 == 17 )
      {
        goto LABEL_41;
      }
      v17 = v10;
LABEL_21:
      ExReleaseSpinLockExclusive(&dword_140E2CB80, v17);
      goto LABEL_22;
    }
LABEL_3:
    DataSectionObject = (LONG *)a1->DataSectionObject;
    if ( !a1->DataSectionObject )
    {
      if ( v11 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E2CB80, v11);
      }
      *a5 = 0;
      return 0LL;
    }
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(DataSectionObject + 18) )
    {
      break;
    }
    if ( v11 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E2CB80, v11);
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  if ( !(DataSectionObject[14] & 1 | ((DataSectionObject[14] & 2) != 0))
    && (*((_QWORD *)DataSectionObject + 14) <= 1uLL
     || (DataSectionObject[14] & 0x20) == 0 && (DataSectionObject[14] & 8) != 0
     || a4) )
  {
    if ( *((_QWORD *)DataSectionObject + 6) && (!a3 || *((_QWORD *)DataSectionObject + 5) && !a4) )
    {
      if ( !a2 )
      {
        goto LABEL_16;
      }
      for ( i = *((_QWORD *)DataSectionObject + 8)
              ? MiFindLastSubsection((__int64)DataSectionObject, 1)
              : (__int64)(DataSectionObject + 32); *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 16) )
      {
        ;
      }
      v15 = MiEndingOffset((_DWORD *)i);
      if ( *a2 < v15 )
      {
        goto LABEL_16;
      }
      v21 = (v15 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( *a2 < v21 )
      {
        *a2 = v21;
      }
    }
    *a5 = v11;
    return (__int64)DataSectionObject;
  }
LABEL_16:
  v16 = DataSectionObject + 18;
  if ( v11 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
  }
  else
  {
    ExReleaseSpinLockExclusive(v16, v11);
  }
  return 0LL;
}
