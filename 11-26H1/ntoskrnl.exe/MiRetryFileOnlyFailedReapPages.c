/*
 * XREFs of MiRetryFileOnlyFailedReapPages
 * Callers:
 *     MiReapFileOnlyPfns
 *     MiSystemPeriodicTick
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeQueryUnbiasedInterruptTimePrecise
 *     MiAppendPageChain
 *     MiWakeFileOnlyReaper
 */

void __fastcall MiRetryFileOnlyFailedReapPages(int a1)
{
  ULONG64 v2; // rax
  __int64 v3; // rdi
  KIRQL v4; // bl
  unsigned __int64 QpcTimeStamp; // [rsp+38h] [rbp+10h] BYREF

  if ( qword_140E2D500 )
  {
    v2 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    v3 = v2;
    if ( a1 || v2 - qword_140E2D508 >= 0x2FAF080 )
    {
      v4 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
      qword_140E2D508 = v3;
      if ( qword_140E2D500 )
      {
        MiAppendPageChain((__int64)&qword_140E2D4D8, &xmmword_140E2D4F0);
        qword_140E2D500 = 0LL;
        xmmword_140E2D4F0 = 0LL;
        if ( qword_140E2D4E8 )
        {
          MiWakeFileOnlyReaper();
        }
      }
      if ( v4 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
      }
      else
      {
        ExReleaseSpinLockExclusive(&dword_140E39DA0, v4);
      }
    }
  }
}
