/*
 * XREFs of MiStrongCodeImage
 * Callers:
 *     MiValidateImageHeader
 *     MiValidateSectionCreate
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiWriteControlAreaFlags2
 */

void __fastcall MiStrongCodeImage(__int64 a1, unsigned int a2)
{
  LONG *v2; // rdi
  KIRQL v5; // si

  v2 = (LONG *)(a1 + 72);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  if ( ((*(_DWORD *)(a1 + 92) >> 18) & 3u) < a2 )
  {
    MiWriteControlAreaFlags2(a1, (a2 & 3) << 18, 786432, 1);
  }
  if ( v5 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v5);
  }
}
