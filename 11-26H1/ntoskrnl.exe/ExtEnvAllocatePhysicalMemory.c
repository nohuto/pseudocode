/*
 * XREFs of ExtEnvAllocatePhysicalMemory
 * Callers:
 *     HsaAllocateRemappingTableEntry
 *     IvtAllocateContextTable
 *     IvtAllocateScalableModePasidTables
 *     IvtExtendScalableModePasidTables
 * Callees:
 *     HalMapIoSpace
 *     HalpAllocPhysicalMemoryEx
 *     HalpMmAllocCtxAlloc
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmAllocateContiguousMemorySpecifyCacheNode
 *     MmFreeContiguousMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall ExtEnvAllocatePhysicalMemory(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        MEMORY_CACHING_TYPE CacheType,
        PHYSICAL_ADDRESS *a5,
        PVOID *a6)
{
  PVOID *v6; // rsi
  PHYSICAL_ADDRESS v8; // r10
  __int64 v9; // r14
  unsigned int v10; // ebx
  char v11; // r8
  char v12; // dl
  bool v13; // zf
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // edi
  unsigned __int64 v17; // rax
  PVOID v18; // rax
  __int64 v20; // r15
  PVOID ContiguousMemorySpecifyCacheNode; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rdi
  KIRQL v26; // al
  _QWORD *v27; // rcx
  __int64 v28; // [rsp+60h] [rbp+8h] BYREF
  int v29; // [rsp+68h] [rbp+10h]

  v28 = a1;
  v6 = a6;
  v8.QuadPart = a3;
  v9 = a2;
  *a6 = 0LL;
  if ( !a2 || (a3 & 0xFFFFF000) != a3 )
  {
    goto LABEL_2;
  }
  v11 = -1;
  v12 = -1;
  v29 = 0;
  v13 = !_BitScanReverse64((unsigned __int64 *)&v14, (unsigned __int64)v8.QuadPart >> 12);
  if ( !v13 )
  {
    v12 = v14;
  }
  v13 = !_BitScanForward64((unsigned __int64 *)&v15, (unsigned __int64)v8.QuadPart >> 12);
  if ( !v13 )
  {
    v11 = v15;
  }
  if ( v12 != v11 || (unsigned int)CacheType > MmCached )
  {
LABEL_2:
    v10 = -1073741637;
LABEL_14:
    if ( *v6 && HalpExtEnvAllocationPhase == 1 )
    {
      MmFreeContiguousMemory(*v6);
    }
    return v10;
  }
  v10 = 0;
  v16 = (v9 + 4095) & 0xFFFFF000;
  if ( !HalpExtEnvAllocationPhase )
  {
    v28 = -1LL;
    v17 = HalpAllocPhysicalMemoryEx(HalpExtEnvLoaderBlock, &v28, (unsigned int)(v9 + 4095) >> 12, v8.LowPart, 0LL);
    a5->QuadPart = v17;
    if ( v17 )
    {
      v18 = HalMapIoSpace((LARGE_INTEGER)v17, v16, CacheType);
      *v6 = v18;
      if ( v18 )
      {
        return v10;
      }
    }
    goto LABEL_13;
  }
  if ( HalpExtEnvAllocationPhase != 1 )
  {
    goto LABEL_13;
  }
  v20 = v16;
  ContiguousMemorySpecifyCacheNode = MmAllocateContiguousMemorySpecifyCacheNode(
                                       v16,
                                       0LL,
                                       (PHYSICAL_ADDRESS)-1LL,
                                       v8,
                                       CacheType,
                                       0x80000000);
  *v6 = ContiguousMemorySpecifyCacheNode;
  if ( !ContiguousMemorySpecifyCacheNode
    || (PhysicalAddress = MmGetPhysicalAddress(ContiguousMemorySpecifyCacheNode),
        v23 = (__int64)a5,
        *a5 = PhysicalAddress,
        v24 = HalpMmAllocCtxAlloc(v23, 56LL),
        (v25 = (_QWORD *)v24) == 0LL) )
  {
LABEL_13:
    v10 = -1073741670;
    goto LABEL_14;
  }
  *(_OWORD *)v24 = 0LL;
  *(_OWORD *)(v24 + 16) = 0LL;
  *(_OWORD *)(v24 + 32) = 0LL;
  *(_QWORD *)(v24 + 48) = 0LL;
  *(_QWORD *)(v24 + 16) = *v6;
  *(_QWORD *)(v24 + 32) = v9;
  *(_QWORD *)(v24 + 40) = v20;
  *(_DWORD *)(v24 + 48) = CacheType;
  v26 = KeAcquireSpinLockRaiseToDpc(&ExtEnvAllocationLock);
  v27 = (_QWORD *)qword_140F88E48;
  if ( *(__int64 **)qword_140F88E48 != &ExtEnvAllocationList )
  {
    __fastfail(3u);
  }
  *v25 = &ExtEnvAllocationList;
  v25[1] = v27;
  *v27 = v25;
  qword_140F88E48 = (__int64)v25;
  KeReleaseSpinLock(&ExtEnvAllocationLock, v26);
  return v10;
}
