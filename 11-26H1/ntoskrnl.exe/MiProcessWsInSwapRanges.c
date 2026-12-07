/*
 * XREFs of MiProcessWsInSwapRanges
 * Callers:
 *     MiProcessWsInSwapSupport
 * Callees:
 *     KeLeaveGuardedRegion
 *     MiReleaseOutSwapReservations
 *     MmPrefetchVirtualMemory
 */

void __fastcall MiProcessWsInSwapRanges(unsigned __int64 *a1, unsigned __int64 a2, char a3)
{
  int v6; // eax
  int v7; // edi
  int v8; // r9d
  struct _KTHREAD *CurrentThread; // r8

  v6 = 4157;
  v7 = a3 & 2;
  if ( (a3 & 2) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = 13117;
    --CurrentThread->SpecialApcDisable;
  }
  v8 = v6 | 0x10000;
  if ( (a3 & 4) == 0 )
  {
    v8 = v6;
  }
  MmPrefetchVirtualMemory(
    -(__int64)(*a1 < 0xFFFF800000000000uLL),
    ((__int64)(a2 - (_QWORD)a1) >> 4) + 1,
    (__int64)a1,
    v8);
  if ( v7 )
  {
    KeLeaveGuardedRegion();
  }
  if ( (a3 & 1) == 0 )
  {
    MiReleaseOutSwapReservations(a1, a2);
  }
}
