/*
 * XREFs of MiWaitForExtentDeletions
 * Callers:
 *     MiReapFileOnlyPfns
 * Callees:
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForGate
 */

void __fastcall MiWaitForExtentDeletions(__int64 a1, KIRQL a2)
{
  AutoBoost *v3; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v4; // rdx
  LegacyAutoBoost *v5; // rbx
  __int128 v6; // [rsp+20h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v3 = (AutoBoost *)KeAbPreAcquire(&stru_140E2D510, 0LL);
  v5 = v3;
  if ( v3 )
  {
    KeAbPreWait(v3, v4);
  }
  WORD4(v6) = 263;
  *((_QWORD *)&v7 + 1) = &v7;
  *(_QWORD *)&v7 = &v7;
  *(_QWORD *)&v6 = *(_QWORD *)&stru_140E2D510.Header.Lock;
  *(_QWORD *)&stru_140E2D510.Header.Lock = &v6;
  BYTE10(v6) = 6;
  HIDWORD(v6) = 0;
  if ( a2 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
  }
  else
  {
    ExReleaseSpinLockExclusive(&dword_140E39DA0, a2);
  }
  KeWaitForGate((char *)&v6 + 8, 18LL);
  if ( v5 )
  {
    KeAbPreAcquire(&stru_140E2D510, v5);
    KeAbPostReleaseEx(&stru_140E2D510, (unsigned __int64)v5);
  }
}
