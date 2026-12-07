/*
 * XREFs of MiSetDeleteOnCloseTimer
 * Callers:
 *     MiDereferenceSegmentThread
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiSetTimerEx
 */

void __fastcall MiSetDeleteOnCloseTimer(__int64 a1)
{
  LONG *v1; // rsi
  _QWORD *v3; // rbx
  KIRQL v4; // bp

  v1 = (LONG *)(a1 + 2112);
  v3 = (_QWORD *)(a1 + 2480);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  if ( (_QWORD *)*v3 == v3 )
  {
    *(_BYTE *)(a1 + 2424) = 0;
  }
  else if ( !*(_BYTE *)(a1 + 2424) )
  {
    *(_BYTE *)(a1 + 2424) = 1;
    KiSetTimerEx(a1 + 2360, -100000LL, 0, 0, 0LL);
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v1);
  }
  else
  {
    ExReleaseSpinLockExclusive(v1, v4);
  }
}
