/*
 * XREFs of MiReleaseImageSectionWaiters
 * Callers:
 *     MiReleaseImageSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 */

__int64 __fastcall MiReleaseImageSectionWaiters(PFILE_OBJECT a1, __int64 a2)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rsi
  LONG *v3; // rdi
  KIRQL v5; // al
  __int64 v6; // rbp

  SectionObjectPointer = a1->SectionObjectPointer;
  v3 = (LONG *)(a2 + 72);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  *(_DWORD *)(a2 + 56) &= ~2u;
  v6 = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 80) = 0LL;
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockExclusive(v3, v5);
  }
  KeAbPostRelease((ULONG_PTR)&SectionObjectPointer->ImageSectionObject);
  return v6;
}
