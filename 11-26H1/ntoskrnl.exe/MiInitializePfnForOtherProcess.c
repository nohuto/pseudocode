/*
 * XREFs of MiInitializePfnForOtherProcess
 * Callers:
 *     MiAllocateTopLevelPage
 *     MiDemoteValidLargePageOneLevel
 *     MiDuplicateCloneLeaf
 *     MiInitializeShadowPageTable
 *     MiInitializeSystemPageTable
 *     MiMakeOutswappedPageResident
 *     MiMapPageFileHash
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiIncreaseUsedPtes
 *     MiMakeDemandZeroPte
 *     MiSetPfnContainingFrame
 *     MiSetSubsectionModified
 */

signed __int64 __fastcall MiInitializePfnForOtherProcess(__int64 a1, unsigned __int64 a2, __int64 a3, __int16 a4)
{
  __int64 v5; // rsi
  __int16 v6; // r14
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // di
  __int64 v11; // rax
  int v12; // esi
  int v13; // r8d
  signed __int64 result; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  _DWORD *SubsectionFromPte; // rax
  _KSCHEDULING_GROUP_POLICY v18; // [rsp+78h] [rbp+20h] BYREF

  v5 = 48 * a1;
  v6 = a4;
  v9 = 48 * a1 - 0x220000000000LL;
  if ( (a4 & 0x10) != 0 )
  {
    CurrentIrql = 17;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
  }
  v18.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v18);
    }
    while ( *(__int64 *)(v9 + 24) < 0 );
  }
  *(_QWORD *)((v5 | 8) - 0x220000000000LL) = a2;
  *(_QWORD *)(v9 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
  *(_QWORD *)(v9 + 16) = MiMakeDemandZeroPte(4);
  *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFFF0000 | 1;
  v11 = *(_QWORD *)(v9 + 24);
  if ( (v6 & 0x80u) != 0 )
  {
    *(_QWORD *)(v9 + 24) = (v11 + 1) ^ (v11 ^ (v11 + 1)) & 0xC000000000000000uLL;
  }
  else
  {
    *(_QWORD *)(v9 + 24) = v11 & 0xC000000000000000uLL | 1;
  }
  v12 = *(_DWORD *)(v9 + 32);
  v13 = 1024;
  if ( *(__int64 *)(v9 + 40) < 0 && (*(_QWORD *)(v9 + 16) & 0x400000000000400LL) == 0x400 )
  {
    SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x8840uLL, v9, 0LL, 1uLL);
    }
  }
  if ( *(__int64 *)(v9 + 40) < 0
    && (*(_DWORD *)(v9 + 16) & v13) != 0
    && (*(_QWORD *)(v9 + 24) & 0x4000000000000000LL) == 0 )
  {
    v16 = MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)v16 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v16 + 152) & 1) == 0 )
    {
      MiSetSubsectionModified((__int64 *)v16, 0);
    }
  }
  if ( (v12 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(v9)
    && (v12 & 0x100000) == 0
    && (*(_QWORD *)(v9 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(v9 + 16) &= ~8uLL;
  }
  *(_DWORD *)(v9 + 32) = v12 | 0x100000;
  if ( (v6 & 0x200) != 0 )
  {
    *(_DWORD *)(v9 + 32) = *(_DWORD *)(v9 + 32) & 0xFFF8FFFF | 0x60000;
  }
  result = MiSetPfnContainingFrame(v9, a3);
  if ( a3 == a1 && (v6 & 0x800) == 0 )
  {
    result = *(_QWORD *)(v9 + 24);
    *(_QWORD *)(v9 + 24) = (result + 1) ^ (result ^ (result + 1)) & 0xC000000000000000uLL;
    v6 |= 0x800u;
  }
  *(_DWORD *)(v9 + 36) = 0;
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (v6 & 0x800) == 0 )
  {
    v15 = 48 * a3 - 0x220000000000LL;
    v18.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v18);
      }
      while ( *(__int64 *)(v15 + 24) < 0 );
    }
    result = *(_QWORD *)(v15 + 24);
    *(_QWORD *)(v15 + 24) = (result + 1) ^ (result ^ (result + 1)) & 0xC000000000000000uLL;
    if ( (v6 & 0x1000) != 0 )
    {
      result = MiIncreaseUsedPtes(result + 1, ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 1);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( CurrentIrql != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
