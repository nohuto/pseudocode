/*
 * XREFs of MiMarkBootGuardPage
 * Callers:
 *     MiInitializeKernelStacks
 *     MmAllocateIsrStack
 * Callees:
 *     MiDecreaseUsedPtes
 *     MiFlushSingleTbEntry
 *     MiGetSystemRegionType
 *     MiLockAndDecrementShareCount
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReturnCommit
 *     MiReturnResident
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 */

void __fastcall MiMarkBootGuardPage(unsigned __int64 a1)
{
  unsigned __int64 v2; // rsi
  struct _LIST_ENTRY **v3; // r14
  __int64 v4; // r9
  unsigned __int64 v5; // r12
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 v11; // rbp
  __int64 v12; // rdx

  v2 = (__int64)(a1 << 25) >> 16;
  v3 = MiVaToFlushVm(v2);
  v5 = v4 + ((a1 >> 9) & 0x7FFFFFFFF8LL);
  v6 = MiLockWorkingSetShared((_KPROCESS *)v3);
  MiLockPageTableInternal((__int64)v3, v5, 0);
  if ( (*(_QWORD *)a1 & 1) != 0 )
  {
    v8 = (*(_QWORD *)a1 >> 12) & 0xFFFFFFFFFFLL;
    v9 = 48 * v8 - 0x220000000000LL;
    v10 = *(_QWORD *)(v9 + 40);
    v11 = *((_QWORD *)qword_140E2EF88 + ((v10 >> 43) & 0x3FF));
    *(_QWORD *)a1 = 0LL;
    MiDecreaseUsedPtes(v8, v5, 1u);
    LODWORD(v9) = MiLockAndDecrementShareCount(v9, 3);
    MiLockAndDecrementShareCount(48 * (v10 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 2);
    MiUnlockPageTableInternal((__int64)v3, v5);
    LOBYTE(v12) = v6;
    MiUnlockWorkingSetShared((__int64)v3, v12);
    MiFlushSingleTbEntry(v2, 2, 1);
    MiReturnResident(v11, 1uLL);
    if ( (_DWORD)v9 != 3 )
    {
      MiReturnCommit(v11, 1uLL, 0);
    }
    if ( (unsigned int)MiGetSystemRegionType(v2) == 13 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(v11 + 528));
    }
    else if ( (ULONG_PTR *)v11 == &MiSystemPartition )
    {
      _InterlockedDecrement64(&qword_140E36A58);
    }
  }
  else
  {
    MiUnlockPageTableInternal((__int64)v3, v5);
    LOBYTE(v7) = v6;
    MiUnlockWorkingSetShared((__int64)v3, v7);
  }
}
