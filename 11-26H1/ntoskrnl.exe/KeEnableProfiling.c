/*
 * XREFs of KeEnableProfiling
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     ExAllocatePool2
 *     KeUpdateTotalCyclesCurrentThread
 *     KiBeginCounterAccumulation
 */

__int64 __fastcall KeEnableProfiling(PETHREAD a1, int a2, __int64 a3, __int64 a4)
{
  _QWORD *Pool2; // rax

  if ( (a2 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  if ( a1->WaitBlock[0].SparePtr )
  {
    return 3221226243LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x1A8uLL, 'forP');
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[1] = a4;
  *((_DWORD *)Pool2 + 4) = a2;
  Pool2[4] = a3;
  a1->WaitBlock[0].SparePtr = Pool2;
  _interlockedbittestandset(&a1->Header.Lock, 0x10u);
  Pool2[3] = KeUpdateTotalCyclesCurrentThread((__int64)a1, 0LL);
  if ( (a2 & 1) != 0 || a3 )
  {
    KiBeginCounterAccumulation((__int64)a1, 0);
    _interlockedbittestandset(&a1->Header.Lock, 0x11u);
  }
  return 0LL;
}
