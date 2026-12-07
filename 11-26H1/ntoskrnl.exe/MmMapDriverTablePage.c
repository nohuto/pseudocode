/*
 * XREFs of MmMapDriverTablePage
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetContainingPageTable
 *     MiGetSecurePageState
 *     MiGetSubsectionFromPte
 *     MiIncreaseUsedPtes
 *     MiLockPageTableInternal
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiReadPteShadow
 *     MiSetPfnContainingFrame
 *     MiSetSubsectionModified
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdatePageFileHighInPte
 */

__int64 __fastcall MmMapDriverTablePage(unsigned __int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v4; // al
  int v6; // edx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r12
  unsigned __int8 CurrentIrql; // bp
  __int64 PteShadow; // rbx
  __int64 v11; // rsi
  int v12; // r8d
  int v13; // edi
  _DWORD *SubsectionFromPte; // rax
  __int64 v15; // rax
  ULONG_PTR ContainingPageTable; // rdi
  __int64 v17; // rdi
  unsigned int SecurePageState; // eax
  __int64 DemandZeroPte; // rax
  unsigned int v20; // edx
  unsigned __int64 v21; // r11
  int v22; // r10d
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 result; // rax
  char v27; // [rsp+80h] [rbp+18h]
  unsigned int v28; // [rsp+88h] [rbp+20h] BYREF

  v4 = 1;
  if ( a4 != 2 )
  {
    v4 = 3;
  }
  v27 = v4;
  v6 = 0;
  v7 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v8 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  MiLockWorkingSetSharedAtDpc((__int64)&unk_140E371C0);
  MiLockPageTableInternal((__int64)&unk_140E371C0, v8, 0);
  PteShadow = *(_QWORD *)v7;
  if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow(v7, *(_QWORD *)v7);
  }
  v11 = 48 * a2 - 0x220000000000LL;
  v28 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v28);
    }
    while ( *(__int64 *)(v11 + 24) < 0 );
  }
  v12 = 1024;
  *(_QWORD *)(v11 + 24) &= ~0x4000000000000000uLL;
  v13 = *(_DWORD *)(v11 + 32);
  if ( *(__int64 *)(v11 + 40) < 0 && (*(_QWORD *)(v11 + 16) & 0x400000000000400LL) == 0x400 )
  {
    SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v11 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x8840uLL, 48 * a2 - 0x220000000000LL, 0LL, 1uLL);
    }
  }
  if ( *(__int64 *)(v11 + 40) < 0
    && (*(_DWORD *)(v11 + 16) & v12) != 0
    && (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) == 0 )
  {
    v15 = MiGetSubsectionFromPte(*(_QWORD *)(v11 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)v15 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v15 + 152) & 1) == 0 )
    {
      MiSetSubsectionModified((__int64 *)v15, 0);
    }
  }
  if ( (v13 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(48 * a2 - 0x220000000000LL)
    && (v13 & 0x100000) == 0
    && (*(_QWORD *)(v11 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(v11 + 16) &= ~8uLL;
  }
  *(_DWORD *)(v11 + 32) = v13 | 0x100000;
  ContainingPageTable = MiGetContainingPageTable(v7);
  MiSetPfnContainingFrame(48 * a2 - 0x220000000000LL, ContainingPageTable);
  v17 = 48 * ContainingPageTable - 0x220000000000LL;
  v28 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v28);
    }
    while ( *(__int64 *)(v17 + 24) < 0 );
  }
  *(_QWORD *)(v17 + 24) = (*(_QWORD *)(v17 + 24) + 1LL) ^ (*(_QWORD *)(v17 + 24) ^ (*(_QWORD *)(v17 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  SecurePageState = MiGetSecurePageState(48 * a2 - 0x220000000000LL);
  DemandZeroPte = MiMakeDemandZeroPte(v27, SecurePageState);
  *(_QWORD *)(v11 + 16) = DemandZeroPte;
  *(_QWORD *)(v11 + 16) = MiUpdatePageFileHighInPte(DemandZeroPte, v20);
  *(_QWORD *)(((48 * a2) | 8) - 0x220000000000LL) = v7;
  *(_DWORD *)(v11 + 32) = (*(_DWORD *)(v11 + 32) + 1) ^ (*(_DWORD *)(v11 + 32) ^ (*(_DWORD *)(v11 + 32) + 1)) & 0xFFFF0000;
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), v21);
  *(_QWORD *)v7 = MiMakeValidPte(v7, a2, v22 | 0x20000000u);
  if ( !PteShadow )
  {
    MiIncreaseUsedPtes(v23, v8, 1u, 2);
  }
  MiUnlockPageTableInternal((__int64)&unk_140E371C0, v8);
  LOBYTE(v24) = 17;
  MiUnlockWorkingSetShared(&unk_140E371C0, v24);
  if ( KiIrqlFlags )
  {
    LOBYTE(v25) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
