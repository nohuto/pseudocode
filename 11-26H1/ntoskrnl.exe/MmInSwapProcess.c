/*
 * XREFs of MmInSwapProcess
 * Callers:
 *     KiInSwapProcesses
 * Callees:
 *     EtwTraceInswapProcess
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSignalGate
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCopyTopLevelMappings
 *     MiMakeOutswappedPageResident
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReturnWsToExpansionList
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnContainingFrame
 */

char __fastcall MmInSwapProcess(unsigned __int16 *Object)
{
  char result; // al
  __int64 v3; // r13
  int v4; // edx
  unsigned __int64 v5; // rdi
  unsigned __int8 CurrentIrql; // bp
  __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  bool v9; // zf
  _KGATE *v10; // rcx
  LONG *v11; // rcx
  _KSCHEDULING_GROUP_POLICY v12; // [rsp+70h] [rbp+8h] BYREF

  if ( (*((_DWORD *)Object + 125) & 0x80u) != 0 )
  {
    v3 = *((_QWORD *)qword_140E2EF88 + Object[599]);
    v5 = (MiMakeOutswappedPageResident((__int64)Object, (LONG *)0xFFFFF6FB7DBEDF68LL, -1LL) >> 12) & 0xFFFFFFFFFFLL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    v7 = 48 * v5 - 0x220000000000LL;
    v12.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
    *(_QWORD *)(v7 + 24) = (*(_QWORD *)(v7 + 24) + 1LL) ^ (*(_QWORD *)(v7 + 24) ^ (*(_QWORD *)(v7 + 24) + 1LL)) & 0xC000000000000000uLL;
    MiSetPfnContainingFrame(48 * v5 - 0x220000000000LL, v5);
    MiSetPageTablePfnBuddy(48 * v5 - 0x220000000000LL, (unsigned __int64)Object, 1);
    *(_QWORD *)(((48 * v5) | 8) - 0x220000000000LL) = 0xFFFFF6FB7DBEDF68uLL;
    if ( (*(_QWORD *)v7 & 1) == 0 )
    {
      *(_QWORD *)v7 |= 1uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v8 = v5 << 12;
    v9 = KiFlushPcid == 0;
    *((_QWORD *)Object + 147) = 1LL;
    *((_QWORD *)Object + 148) = 1LL;
    if ( !v9 )
    {
      v8 |= 2uLL;
    }
    *((_QWORD *)Object + 5) = v8;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E36440);
    if ( (*((_DWORD *)Object + 125) & 0x800000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFF7FFFFF);
      MiCopyTopLevelMappings((__int64)Object, *((_QWORD *)Object + 5) >> 12);
    }
    _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFF7F);
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E36440);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 21384));
    MiReturnWsToExpansionList((__int64)(Object + 512), 1);
    v10 = *(_KGATE **)(*((_QWORD *)Object + 130) + 72LL);
    if ( v10 )
    {
      KeSignalGate(v10, 1);
    }
    _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFF7F);
    v11 = (LONG *)(v3 + 21384);
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v11);
    }
    else
    {
      ExReleaseSpinLockExclusive(v11, CurrentIrql);
    }
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x800) != 0 )
    {
      EtwTraceInswapProcess((__int64)Object);
    }
  }
  _InterlockedAnd((volatile signed __int32 *)Object + 125, 0xFFFFFFBF);
  result = HIBYTE(*((_DWORD *)Object + 302)) & 0x30;
  if ( result == 32 )
  {
    return MiReAcquireOutSwappedProcessCommit((char *)Object);
  }
  return result;
}
