/*
 * XREFs of MiLockUnlockVmPrepare
 * Callers:
 *     NtLockVirtualMemory
 *     NtUnlockVirtualMemory
 * Callees:
 *     ExAllocatePoolMm
 *     KiStackAttachProcess
 *     MiGetNextVad
 *     MiGetVmPartition
 *     MiLocateAddress
 *     MiLockVadRange
 *     MiVadPagesTradable
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MiLockUnlockVmPrepare(__int64 a1)
{
  unsigned __int64 v1; // rsi
  __int64 v3; // rdx
  __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  bool v6; // zf
  ULONG_PTR *VmPartition; // rax
  _KPROCESS *v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  _BOOL8 v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  __int64 Address; // rax
  unsigned __int64 i; // r10
  unsigned __int64 v19; // r9
  __int64 v20; // r10

  v1 = *(_QWORD *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 104) = v3 + 1024;
  v5 = (v1 & 0xFFF) - v1 + v4 + 4096;
  v6 = *(_DWORD *)a1 == 0;
  *(_QWORD *)(a1 + 80) = v5 >> 12;
  if ( v6 )
  {
    if ( (*(_DWORD *)(v3 + 1208) & 0xF) == 1 )
    {
      VmPartition = &MiSystemPartition;
    }
    else
    {
      VmPartition = (ULONG_PTR *)MiGetVmPartition(v3 + 1024);
    }
    if ( *((_DWORD *)VmPartition + 4539) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10u;
    }
  }
  else
  {
    v12 = (v5 & 0x3F000) != 0;
    v13 = v5 >> 18;
    v14 = v13 + v12;
    CurrentProcessorColor = MmGetCurrentProcessorColor(v13);
    PoolMm = ExAllocatePoolMm(64LL, 8 * v14, 1802267981LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      return 3221225626LL;
    }
    *(_QWORD *)(a1 + 128) = v14 << 6;
    *(_QWORD *)(a1 + 136) = PoolMm;
  }
  v8 = *(_KPROCESS **)(a1 + 8);
  if ( KeGetCurrentThread()->ApcState.Process != v8 )
  {
    KiStackAttachProcess(v8, 0, a1 + 16);
    *(_DWORD *)(a1 + 4) |= 2u;
  }
  v9 = MiLockVadRange(*(_QWORD *)(a1 + 8), v1 & 0xFFFFFFFFFFFFF000uLL, v4 & 0xFFFFFFFFFFFFF000uLL, 0);
  *(_DWORD *)(a1 + 4) |= 8u;
  v10 = v9;
  if ( !v9 )
  {
    return 3221225477LL;
  }
  v6 = *(_DWORD *)a1 == 0;
  *(_QWORD *)(a1 + 96) = v9;
  if ( !v6 )
  {
    Address = (__int64)MiLocateAddress(v1);
    *(_QWORD *)(a1 + 88) = Address;
    for ( i = 0LL; i < v10; i = v20 + 1 )
    {
      if ( !MiVadPagesTradable(Address) )
      {
        return 3221225549LL;
      }
      Address = MiGetNextVad(v19);
    }
  }
  return 0LL;
}
