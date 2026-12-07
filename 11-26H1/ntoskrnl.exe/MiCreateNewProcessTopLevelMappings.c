/*
 * XREFs of MiCreateNewProcessTopLevelMappings
 * Callers:
 *     MmCreateProcessAddressSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCopyTopLevelMappings
 */

void __fastcall MiCreateNewProcessTopLevelMappings(__int64 a1, __int64 a2)
{
  KIRQL v4; // si
  _QWORD *v5; // rcx
  __int64 v6; // rbx
  bool v7; // zf

  v4 = ExAcquireSpinLockExclusive(&dword_140E36440);
  MiCopyTopLevelMappings(a1, a2);
  v5 = (_QWORD *)qword_140E2D9E0;
  if ( *(__int64 **)qword_140E2D9E0 != &qword_140E2D9D8 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 1352) = qword_140E2D9E0;
  *(_QWORD *)(a1 + 1344) = &qword_140E2D9D8;
  v6 = a2 << 12;
  v7 = KiFlushPcid == 0;
  *v5 = a1 + 1344;
  qword_140E2D9E0 = a1 + 1344;
  if ( !v7 )
  {
    v6 |= 2uLL;
  }
  *(_QWORD *)(a1 + 40) = v6;
  _InterlockedOr((volatile signed __int32 *)(a1 + 500), 0x800u);
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36440, v4);
  }
}
