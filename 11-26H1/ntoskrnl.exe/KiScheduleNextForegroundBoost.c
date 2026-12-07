/*
 * XREFs of KiScheduleNextForegroundBoost
 * Callers:
 *     KiDirectSwitchThread
 *     KiQuantumEnd
 *     KiTryScheduleNextForegroundBoost
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiInsertQueueDpc
 *     KxReleaseSpinLock
 */

void __fastcall KiScheduleNextForegroundBoost(__int64 a1)
{
  _QWORD *v1; // rbx
  bool v3; // si
  _QWORD *v4; // rax

  v1 = (_QWORD *)(a1 + 880);
  if ( *(_QWORD *)(a1 + 880) == 1LL )
  {
    v3 = 0;
    KeAcquireSpinLockAtDpcLevel(&qword_140F27ED8);
    if ( *v1 == 1LL )
    {
      v4 = (_QWORD *)qword_140F27ED0;
      v3 = qword_140F27EC8 == (_QWORD)&qword_140F27EC8;
      if ( *(__int64 **)qword_140F27ED0 != &qword_140F27EC8 )
      {
        __fastfail(3u);
      }
      *v1 = &qword_140F27EC8;
      *(_QWORD *)(a1 + 888) = v4;
      *v4 = v1;
      qword_140F27ED0 = (__int64)v1;
    }
    KxReleaseSpinLock(&qword_140F27ED8);
    if ( v3 )
    {
      KiInsertQueueDpc((ULONG_PTR)&stru_140F27E88, 0LL, 0LL, 0LL, 0);
    }
  }
}
