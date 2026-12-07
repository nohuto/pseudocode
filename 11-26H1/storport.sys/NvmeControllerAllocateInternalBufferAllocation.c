/*
 * XREFs of NvmeControllerAllocateInternalBufferAllocation
 * Callers:
 *     NvmeControllerAllocateInternalBuffer
 * Callees:
 *     memset_0
 *     RaidDmaAllocateUncachedExtension
 *     RaidDmaGetAdapterInfo
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 */

__int64 __fastcall NvmeControllerAllocateInternalBufferAllocation(__int64 a1, PHYSICAL_ADDRESS *a2, __int64 a3)
{
  NODE_REQUIREMENT v6; // ebp
  PHYSICAL_ADDRESS *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 result; // rax
  int v11; // [rsp+40h] [rbp-68h] BYREF
  int v12; // [rsp+44h] [rbp-64h] BYREF
  char v13; // [rsp+50h] [rbp-58h]

  v6 = 0x80000000;
  memset_0(&v12, 0, 0x54uLL);
  v7 = a2 + 203;
  if ( v7[2].LowPart )
  {
    return 0LL;
  }
  if ( !RaidIsDmaInitialized((_QWORD *)(a1 + 1160)) )
  {
    result = RaidInitializeDma(v8, *(_DEVICE_OBJECT **)(a1 + 32), a1 + 176, v9, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v11 = 1;
    if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 1160), (__int64)&v11) >= 0 && (v13 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 992) |= 8u;
    }
  }
  v11 = 1;
  if ( (int)RaidDmaGetAdapterInfo((int *)(a1 + 1160), (__int64)&v11) >= 0 && (v13 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 992) |= 8u;
  }
  if ( !a3 )
  {
    goto LABEL_22;
  }
  if ( (*(_DWORD *)(a3 + 220) & 4) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 1024);
  }
  if ( *(_BYTE *)(a3 + 144) == 2 )
  {
    if ( *(_QWORD *)(a1 + 1376) < 0x100000000uLL )
    {
      *(_QWORD *)(a1 + 1376) = -1LL;
    }
    *(_QWORD *)(a1 + 1392) = 0x100000000LL;
    goto LABEL_21;
  }
  if ( *(_BYTE *)(a3 + 144) == 3 )
  {
    if ( *(_QWORD *)(a1 + 1376) < 0x100000000uLL )
    {
      *(_QWORD *)(a1 + 1376) = -1LL;
    }
    *(_QWORD *)(a1 + 1392) = 0LL;
LABEL_21:
    *(_QWORD *)(a1 + 1408) = -1LL;
  }
LABEL_22:
  result = RaidDmaAllocateUncachedExtension(
             a1 + 1160,
             0x2000u,
             *(PHYSICAL_ADDRESS *)(a1 + 1384),
             *(PHYSICAL_ADDRESS *)(a1 + 1376),
             *(PHYSICAL_ADDRESS *)(a1 + 1392),
             *(_DWORD *)(a1 + 1368),
             v6,
             v7);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  if ( v6 != 0x80000000 )
  {
    result = RaidDmaAllocateUncachedExtension(
               a1 + 1160,
               0x2000u,
               *(PHYSICAL_ADDRESS *)(a1 + 1384),
               *(PHYSICAL_ADDRESS *)(a1 + 1376),
               *(PHYSICAL_ADDRESS *)(a1 + 1392),
               *(_DWORD *)(a1 + 1368),
               0x80000000,
               v7);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
  }
  return result;
}
