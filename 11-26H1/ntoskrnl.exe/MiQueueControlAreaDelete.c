/*
 * XREFs of MiQueueControlAreaDelete
 * Callers:
 *     MiDereferenceControlAreaProbe
 *     MiProbeUnlockPage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

LONG __fastcall MiQueueControlAreaDelete(__int64 a1)
{
  __int64 v2; // rbx
  KIRQL v3; // al
  _QWORD *v4; // rcx
  LONG *v5; // rcx

  v2 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(a1 + 60) & 0x3FF));
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 2112));
  v4 = *(_QWORD **)(v2 + 2520);
  if ( *v4 != v2 + 2512 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 16) = v4;
  *(_QWORD *)(a1 + 8) = v2 + 2512;
  *v4 = a1 + 8;
  v5 = (LONG *)(v2 + 2112);
  *(_QWORD *)(v2 + 2520) = a1 + 8;
  if ( v3 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
  }
  else
  {
    ExReleaseSpinLockExclusive(v5, v3);
  }
  return KeSetEvent((PRKEVENT)(v2 + 2528), 0, 0);
}
