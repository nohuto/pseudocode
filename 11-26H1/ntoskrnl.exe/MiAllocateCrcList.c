/*
 * XREFs of MiAllocateCrcList
 * Callers:
 *     MiCombineAllPhysicalMemory
 * Callees:
 *     ExAllocatePoolMm
 *     MiCommitmentAvailable
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPrivatePageCount
 *     MiPagesInChildPartitions
 *     MmGetCurrentProcessorColor
 */

PVOID __fastcall MiAllocateCrcList(__int64 *a1, char a2, unsigned __int64 *a3)
{
  __int64 v3; // rbp
  __int64 v5; // rbx
  unsigned __int64 v7; // rsi
  unsigned __int64 PrivatePageCount; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 AvailablePagesBelowPriority; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  int CurrentProcessorColor; // eax
  PVOID result; // rax

  v3 = *a1;
  v5 = *(_QWORD *)(*a1 + 16704);
  v7 = *a3 / 0x28;
  PrivatePageCount = MiGetPrivatePageCount(*a1);
  v9 = v5 + PrivatePageCount;
  if ( v5 + PrivatePageCount < PrivatePageCount )
  {
    v9 = -1LL;
  }
  if ( (a2 & 1) != 0 )
  {
    v9 = MiPagesInChildPartitions(v9, -1LL);
  }
  if ( v9 <= v7 )
  {
    v7 = v9;
  }
  v10 = *(_QWORD *)(v3 + 22528) - 1024LL;
  if ( (__int64)v10 <= 0 )
  {
    return 0LL;
  }
  if ( (40 * v7 + 4095) >> 12 <= v10 )
  {
    v10 = (40 * v7 + 4095) >> 12;
  }
  v11 = MiCommitmentAvailable(v3);
  if ( !v11 )
  {
    return 0LL;
  }
  if ( v10 > v11 )
  {
    v10 = v11;
  }
  AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(v3, 2u);
  if ( v10 > AvailablePagesBelowPriority )
  {
    v10 = AvailablePagesBelowPriority;
  }
  v14 = v10 << 12;
  if ( v14 < 0x200000 )
  {
    v14 = 0x200000LL;
  }
  while ( 1 )
  {
    CurrentProcessorColor = MmGetCurrentProcessorColor(v13);
    result = ExAllocatePoolMm(64LL, v14, 1836405581LL, CurrentProcessorColor | 0x80000000);
    if ( result )
    {
      break;
    }
    v14 >>= 1;
    if ( v14 < 0x10000 )
    {
      return result;
    }
  }
  *a3 = v14;
  return result;
}
