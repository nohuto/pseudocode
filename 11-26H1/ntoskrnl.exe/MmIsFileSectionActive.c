/*
 * XREFs of MmIsFileSectionActive
 * Callers:
 *     <none>
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIsSectionActive
 *     MiLockSectionControlArea
 */

NTSTATUS MmIsFileSectionActive(PSECTION_OBJECT_POINTERS FsSectionPointer, ULONG Flags, PLOGICAL SectionIsActive)
{
  char v4; // bl
  ULONG v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  BOOL v10; // eax
  __int64 v11; // rcx
  LONG *v12; // rcx
  BOOL IsSectionActive; // eax
  __int64 v14; // rcx
  LONG *v15; // rcx
  KIRQL OldIrql; // [rsp+58h] [rbp+10h] BYREF

  OldIrql = 0;
  v4 = Flags;
  if ( (Flags & 0xFFFFFFF8) != 0 || (Flags & 3) == 0 || (Flags & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v6 = 0;
  if ( (Flags & 1) == 0 )
  {
    goto LABEL_20;
  }
  v7 = MiLockSectionControlArea((__int64 *)FsSectionPointer, 0, &OldIrql);
  if ( !v7 )
  {
    goto LABEL_20;
  }
  IsSectionActive = MiIsSectionActive(v7);
  v15 = (LONG *)(v14 + 72);
  v6 = IsSectionActive;
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  }
  else
  {
    ExReleaseSpinLockExclusive(v15, OldIrql);
  }
  if ( !v6 )
  {
LABEL_20:
    if ( (v4 & 2) != 0 )
    {
      v8 = MiLockSectionControlArea((__int64 *)FsSectionPointer, 1, &OldIrql);
      if ( v8 )
      {
        v10 = MiIsSectionActive(v8);
        v12 = (LONG *)(v11 + 72);
        v6 = v10;
        if ( OldIrql == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v12);
        }
        else
        {
          ExReleaseSpinLockExclusive(v12, OldIrql);
        }
      }
    }
  }
  *SectionIsActive = v6;
  return 0;
}
