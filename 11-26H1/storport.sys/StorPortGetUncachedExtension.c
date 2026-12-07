/*
 * XREFs of StorPortGetUncachedExtension
 * Callers:
 *     StorPortGetUncachedExtensionVrfy
 * Callees:
 *     MiniportGetNvmeAdapter
 *     NVMeGetUncachedExtensionEx
 *     RaidDmaAllocateUncachedExtension
 *     RaidInitializeDma
 *     RaidIsDmaInitialized
 *     RaMiniportGetRaidAdapter
 *     StorAllocateContiguousIoResources
 *     StorpUpdateUncachedExtensionAllocationRegion
 */

__int64 __fastcall StorPortGetUncachedExtension(__int64 a1, __int64 a2, unsigned int a3)
{
  _DWORD *v3; // rcx
  NODE_REQUIREMENT v4; // esi
  __int64 NvmeAdapter; // rax
  __int64 v8; // rdx
  unsigned int v9; // r8d
  __int64 v10; // rdi
  __int64 RaidAdapter; // rax
  __int64 v13; // rbx
  PHYSICAL_ADDRESS *v14; // r14
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // r9
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rax
  bool v24; // zf
  __int64 v25; // rcx
  NODE_REQUIREMENT v26; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DWORD **)(a1 - 16);
  v4 = 0x80000000;
  v26 = 0x80000000;
  if ( (v3[62] & 1) == 0 )
  {
    RaidAdapter = RaMiniportGetRaidAdapter(v3);
    v13 = RaidAdapter;
    if ( !RaidAdapter )
    {
      return 0LL;
    }
    v14 = (PHYSICAL_ADDRESS *)(RaidAdapter + 928);
    if ( *(_DWORD *)(RaidAdapter + 944) )
    {
      return v14->QuadPart;
    }
    v15 = RaidAdapter + 896;
    if ( !RaidIsDmaInitialized((_QWORD *)(RaidAdapter + 896))
      && (int)RaidInitializeDma(v16, *(_DEVICE_OBJECT **)(v13 + 32), v13 + 384, v17, (*(_BYTE *)(v13 + 108) & 4) != 0) < 0 )
    {
      return 0LL;
    }
    if ( a2 )
    {
      if ( (*(_DWORD *)(a2 + 220) & 4) != 0 )
      {
        v4 = *(_DWORD *)(v13 + 4720);
        v26 = v4;
      }
      if ( *(_BYTE *)(a2 + 144) == 2 )
      {
        if ( *(_QWORD *)(v13 + 4352) < 0x100000000uLL )
        {
          *(_QWORD *)(v13 + 4352) = -1LL;
        }
        *(_QWORD *)(v13 + 4368) = 0x100000000LL;
      }
      else
      {
        if ( *(_BYTE *)(a2 + 144) != 3 )
        {
          if ( *(_BYTE *)(a2 + 144) == 4 )
          {
            v18 = *(_QWORD *)(v13 + 4352);
            if ( v18 < 0x100000000LL )
            {
              *(_QWORD *)(v13 + 4352) = -1LL;
              v18 = -1LL;
            }
            v19 = v18;
            if ( HighestPhysicalAddress != -1 )
            {
              if ( (_DWORD)HighestPhysicalAddress )
              {
                if ( (unsigned __int64)HighestPhysicalAddress > 0x100000000LL )
                {
                  v20 = HighestPhysicalAddress & 0xFFFFFFFF00000000uLL;
                  if ( v18 >= (HighestPhysicalAddress & 0xFFFFFFFF00000000uLL) )
                  {
                    v19 = v20 - 1;
                    *(_QWORD *)(v13 + 4352) = v20 - 1;
                    v21 = (v20 - 1) & 0xFFFFFFFF00000000uLL;
                    if ( *(_QWORD *)(v13 + 4360) > v21 )
                    {
                      *(_QWORD *)(v13 + 4360) = v21;
                    }
                  }
                }
              }
            }
            *(_QWORD *)(v13 + 4368) = 0x100000000LL;
            *(_QWORD *)(v13 + 4384) = v19;
            StorpUpdateUncachedExtensionAllocationRegion((PHYSICAL_ADDRESS *)v13, &v26);
            v4 = v26;
          }
          goto LABEL_31;
        }
        if ( *(_QWORD *)(v13 + 4352) < 0x100000000uLL )
        {
          *(_QWORD *)(v13 + 4352) = -1LL;
        }
        *(_QWORD *)(v13 + 4368) = 0LL;
      }
      *(_QWORD *)(v13 + 4384) = -1LL;
    }
LABEL_31:
    if ( (int)RaidDmaAllocateUncachedExtension(
                v15,
                a3,
                *(PHYSICAL_ADDRESS *)(v13 + 4360),
                *(PHYSICAL_ADDRESS *)(v13 + 4352),
                *(PHYSICAL_ADDRESS *)(v13 + 4368),
                *(_DWORD *)(v13 + 4344),
                v4,
                v14) >= 0
      || v4 != 0x80000000
      && (int)RaidDmaAllocateUncachedExtension(
                v15,
                a3,
                *(PHYSICAL_ADDRESS *)(v13 + 4360),
                *(PHYSICAL_ADDRESS *)(v13 + 4352),
                *(PHYSICAL_ADDRESS *)(v13 + 4368),
                *(_DWORD *)(v13 + 4344),
                0x80000000,
                v14) >= 0 )
    {
      if ( *(_BYTE *)(a2 + 144) == 4 )
      {
        v22 = *(_QWORD *)(v13 + 936);
        v23 = v22 | 0xFFFFFFFFLL;
        *(_QWORD *)(v13 + 4376) = v22 & 0xFFFFFFFF00000000uLL;
        v24 = *(_QWORD *)(v13 + 4360) == 0LL;
        *(_QWORD *)(v13 + 4384) = v22 | 0xFFFFFFFFLL;
        if ( v24 )
        {
          v22 &= 0xFFFFFFFF00000000uLL;
        }
        *(_QWORD *)(v13 + 4352) = v23;
        *(_QWORD *)(v13 + 4360) = v22;
        if ( !*(_QWORD *)(v13 + 120) )
        {
          v25 = 316LL;
          if ( *(_DWORD *)v13 != 1314275652 )
          {
            v25 = 524LL;
          }
          *(_QWORD *)(v13 + 120) = StorAllocateContiguousIoResources(
                                     ((*(_DWORD *)(v25 + v13) + 7) & 0xFFFFFFF8) + 1200,
                                     v22,
                                     (PHYSICAL_ADDRESS *)v13);
        }
      }
      return v14->QuadPart;
    }
    return 0LL;
  }
  NvmeAdapter = MiniportGetNvmeAdapter(v3);
  v10 = 0LL;
  if ( NvmeAdapter )
  {
    return NVMeGetUncachedExtensionEx(NvmeAdapter, v8, v9);
  }
  return v10;
}
