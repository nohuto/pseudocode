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
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  __int64 v8; // rbx
  unsigned __int8 CurrentIrql; // di
  unsigned int v10; // ebp
  __int64 v11; // rbx
  __int64 result; // rax

  v6 = (unsigned __int128)((a1 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  v7 = (a1 + 0x220000000000LL) / 48;
  if ( v7 > qword_140E2DB60 && (v7 < qword_140E34B70 || v7 >= qword_140E34B70 + 2048) )
  {
LABEL_20:
    *a3 = 0LL;
    result = 0LL;
    a3[1] = v7;
    a3[2] = 2LL;
    return result;
  }
  v8 = 48 * v7 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v8 + 40) & 0x40000000000000LL) == 0 && !MiIsDecayPfn((a1 + 0x220000000000LL) / 48, v6) )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    goto LABEL_20;
  }
  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v10 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v10);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v8 + 24) < 0 );
  }
  if ( CurrentIrql == 17 )
  {
    goto LABEL_20;
  }
  v11 = MiIdentifyPfn((a1 + 0x220000000000LL) / 48, a2, a3);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v11;
}
