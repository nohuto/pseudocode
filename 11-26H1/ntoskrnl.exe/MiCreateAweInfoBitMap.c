/*
 * XREFs of MiCreateAweInfoBitMap
 * Callers:
 *     MiAllocateAweInfo
 *     MiResizeAweBitMap
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiGetAweInfoPartition
 *     MiPageChainCount
 *     MiReadHighestPhysicalPage
 *     MmGetCurrentProcessorColor
 *     PsChargeProcessNonPagedPoolQuota
 */

__int64 __fastcall MiCreateAweInfoBitMap(__int64 a1)
{
  _KPROCESS *Process; // rsi
  __int64 AweInfoPartition; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 HighestPhysicalPage; // rbx
  __int16 v7; // ax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  _BOOL8 v10; // rcx
  unsigned __int64 v11; // rbp
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // r15
  int v14; // r14d
  __int64 result; // rax

  Process = KeGetCurrentThread()->ApcState.Process;
  AweInfoPartition = MiGetAweInfoPartition(a1);
  v5 = *(unsigned int *)(a1 + 8);
  if ( (v5 & 4) != 0 )
  {
    HighestPhysicalPage = 0xFFFFFFFFFFLL;
  }
  else
  {
    HighestPhysicalPage = MiReadHighestPhysicalPage(AweInfoPartition, v5, v4);
  }
  if ( Process[1].ReadyTime )
  {
    v7 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( (v7 == 332 || v7 == 452) && (unsigned __int64)(HighestPhysicalPage + 1) > 0x100000000LL )
    {
      HighestPhysicalPage = 0xFFFFFFFFLL;
    }
  }
  v8 = MiPageChainCount(a1);
  if ( v8 == 1 )
  {
    v9 = HighestPhysicalPage + 1;
  }
  else
  {
    v9 = (~(v8 - 1) & (HighestPhysicalPage + v8 - 1)) / v8;
  }
  if ( *(_QWORD *)(a1 + 24) == v9 )
  {
    return 3221225626LL;
  }
  v10 = (v9 & 0x3F) != 0;
  v11 = v10 + (v9 >> 6);
  CurrentProcessorColor = MmGetCurrentProcessorColor(v10);
  PoolMm = ExAllocatePoolMm(64LL, 8 * v11, 1281646934LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    v14 = PsChargeProcessNonPagedPoolQuota((__int64)Process, 8 * v11);
    if ( v14 < 0 )
    {
      ExFreePoolWithTag(PoolMm, 0);
      return (unsigned int)v14;
    }
    *(_BYTE *)(a1 + 56) = ((unsigned __int8)Process >> 4) | (16 * (v11 >> 1));
  }
  *(_QWORD *)(a1 + 24) = v9;
  result = 0LL;
  *(_QWORD *)(a1 + 32) = PoolMm;
  return result;
}
