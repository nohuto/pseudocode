/*
 * XREFs of MiZeroSectionObjectPointer
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 */

__int64 __fastcall MiZeroSectionObjectPointer(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v4; // rbx
  KIRQL v5; // al
  __int64 v6; // r14
  KIRQL v7; // bp
  LONG *v8; // rcx

  v4 = (_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL);
  if ( (a3 & 0x1000000) == 0 )
  {
    v4 = *(_QWORD **)(a1 + 40);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a2 + 72));
  v6 = *(_QWORD *)(a2 + 80);
  v7 = v5;
  *(_QWORD *)(a2 + 80) = 0LL;
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CB80);
  *v4 = 0LL;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
  *(_DWORD *)(a2 + 56) |= 0xC0000u;
  v8 = (LONG *)(a2 + 72);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  }
  else
  {
    ExReleaseSpinLockExclusive(v8, v7);
  }
  return v6;
}
