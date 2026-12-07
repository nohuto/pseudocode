/*
 * XREFs of MiMarkPxeAsShadowed
 * Callers:
 *     MiInitializeShadowPageTable
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiMarkPxeAsShadowed(unsigned int a1)
{
  unsigned int v1; // ebx
  KIRQL v2; // al

  v1 = ((a1 >> 3) & 0x1FF) - 256;
  v2 = ExAcquireSpinLockExclusive(&dword_140E36440);
  qword_140E2E00C[(unsigned __int64)v1 >> 3] |= 1 << (v1 & 7);
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36440, v2);
  }
}
