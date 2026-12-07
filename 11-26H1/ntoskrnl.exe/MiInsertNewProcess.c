/*
 * XREFs of MiInsertNewProcess
 * Callers:
 *     MmInitializeHandBuiltProcess
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

void __fastcall MiInsertNewProcess(__int64 a1)
{
  KIRQL v2; // al
  _QWORD *v3; // rdx

  v2 = ExAcquireSpinLockExclusive(&dword_140E36440);
  v3 = (_QWORD *)qword_140E2D9E0;
  if ( *(__int64 **)qword_140E2D9E0 != &qword_140E2D9D8 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 1352) = qword_140E2D9E0;
  *(_QWORD *)(a1 + 1344) = &qword_140E2D9D8;
  *v3 = a1 + 1344;
  qword_140E2D9E0 = a1 + 1344;
  if ( v2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E36440, v2);
  }
}
