/*
 * XREFs of KiInsertDeferredPreemptionApc
 * Callers:
 *     KiBeginThreadAccountingPeriod
 *     KiDeferGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSwapThread
 * Callees:
 *     KeYieldProcessorEx
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

void __fastcall KiInsertDeferredPreemptionApc(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)(a2 + 120), 0xBu);
  }
  else if ( (*(_DWORD *)(a2 + 120) & 0x400) != 0 )
  {
    return;
  }
  _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xAu);
  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v5);
    }
    while ( *(_QWORD *)(a2 + 64) );
  }
  if ( (*(_DWORD *)(a2 + 116) & 0x4000) != 0 && !*(_BYTE *)(a2 + 730) )
  {
    *(_BYTE *)(a2 + 730) = 1;
    KiInsertQueueApc(a2 + 648);
    KiSignalThreadForApc(a1, a2 + 648, 2, 0);
  }
  *(_QWORD *)(a2 + 64) = 0LL;
}
