/*
 * XREFs of MiIdentifyPfnWrapper
 * Callers:
 *     MiLogAllocateWsleEvent
 *     MiQueryLeafPte
 *     MiScrubLargeMappedPage
 *     MiScrubProcessLargePage
 *     MmIdentifyPhysicalMemory
 *     MmQueryPfnList
 *     MmRelocatePfnList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIdentifyPfn
 *     MiIsDecayPfn
 */

__int64 __fastcall MiIdentifyPfnWrapper(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned int v9; // ebp
  __int64 v10; // rbx
  __int64 result; // rax

  v6 = (a1 + 0x220000000000LL) / 48;
  if ( v6 > qword_140E2DB60 && (v6 < qword_140E34B70 || v6 >= qword_140E34B70 + 2048) )
  {
LABEL_20:
    *a3 = 0LL;
    result = 0LL;
    a3[1] = v6;
    a3[2] = 2LL;
    return result;
  }
  v7 = 48 * v6 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v7 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn((a1 + 0x220000000000LL) / 48) )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    goto LABEL_20;
  }
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  if ( CurrentIrql == 17 )
  {
    goto LABEL_20;
  }
  v10 = MiIdentifyPfn((a1 + 0x220000000000LL) / 48, a2, a3);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v10;
}
