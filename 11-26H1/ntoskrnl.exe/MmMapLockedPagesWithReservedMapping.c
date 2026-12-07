/*
 * XREFs of MmMapLockedPagesWithReservedMapping
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     EtwpSavePersistedLogger
 *     HalpDmaAcquireBufferMappings
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     PnprCopyReservedMapping
 *     PnprMapPhysicalPages
 *     PspIumFreePhysicalPages
 *     SmFpAllocate
 *     SmKmStoreHelperCommandProcess
 *     sub_140578A60
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiLegitimatePageForDriversToMap
 *     MiMapMdlCommon
 *     MiTranslateCacheType
 */

PVOID __stdcall MmMapLockedPagesWithReservedMapping(
        PVOID MappingAddress,
        ULONG PoolTag,
        PMDL MemoryDescriptorList,
        MEMORY_CACHING_TYPE CacheType)
{
  ULONG_PTR v5; // rbp
  _DWORD *v7; // r8
  int v8; // r13d
  __int64 v9; // r12
  __int64 v10; // rsi
  unsigned __int8 CurrentIrql; // cl
  KIRQL v12; // r14
  __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  ULONG_PTR BugCheckParameter4; // rcx
  _QWORD *i; // r9
  PMDL j; // rbx

  v5 = PoolTag;
  v8 = MiTranslateCacheType(CacheType);
  if ( v8 == 3 )
  {
    return 0LL;
  }
  v9 = (unsigned int)v7[10];
  v10 = (v7[8] + v7[11]) & 0xFFF;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql == 2 )
  {
    v12 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E34F28);
  }
  else
  {
    v12 = ExAcquireSpinLockShared(&dword_140E34F28);
  }
  v13 = qword_140E34F30;
  v14 = (unsigned __int64)MappingAddress & 0xFFFFFFFFFFFFF000uLL;
  if ( !qword_140E34F30 )
  {
    goto LABEL_31;
  }
  do
  {
    v15 = *(_QWORD *)(v13 + 24);
    if ( v14 < v15 )
    {
      v13 = *(_QWORD *)v13;
    }
    else
    {
      if ( v14 < v15 + (*(_QWORD *)(v13 + 32) << 12) )
      {
        break;
      }
      v13 = *(_QWORD *)(v13 + 8);
    }
  }
  while ( v13 );
  if ( !v13 )
  {
LABEL_31:
    KeBugCheckEx(0xDAu, 0x106uLL, (ULONG_PTR)MappingAddress, v5, 1uLL);
  }
  if ( v12 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E34F28);
  }
  else
  {
    ExReleaseSpinLockShared(&dword_140E34F28, v12);
  }
  if ( *(_DWORD *)(v13 + 40) != (_DWORD)v5 )
  {
    KeBugCheckEx(0xDAu, 0x104uLL, (ULONG_PTR)MappingAddress, v5, *(unsigned int *)(v13 + 40));
  }
  v16 = (unsigned __int64)(v9 + 4095 + v10) >> 12;
  if ( (*(_DWORD *)(v13 + 44) & 1) != 0 )
  {
    if ( ((unsigned __int16)MappingAddress & 0xFFF) != 0 )
    {
      return 0LL;
    }
    v19 = v16;
    v18 = *(_QWORD *)(v13 + 32) - (((unsigned __int64)MappingAddress - *(_QWORD *)(v13 + 24)) >> 12);
  }
  else
  {
    v18 = *(_QWORD *)(v13 + 32);
    MappingAddress = *(PVOID *)(v13 + 24);
    v19 = v18;
  }
  if ( v16 <= v18 )
  {
    BugCheckParameter4 = (((unsigned __int64)MappingAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL + 8 * v19;
    for ( i = (_QWORD *)((((unsigned __int64)MappingAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          (unsigned __int64)i < BugCheckParameter4;
          ++i )
    {
      if ( *i )
      {
        KeBugCheckEx(0xDAu, 0x107uLL, (ULONG_PTR)MappingAddress, (ULONG_PTR)i, BugCheckParameter4);
      }
    }
    for ( j = MemoryDescriptorList + 1;
          j->Next > (struct _MDL *)qword_140E2DB60
       || ((*(_QWORD *)(48 * (__int64)j->Next - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0
       || (int)MiLegitimatePageForDriversToMap(48 * (__int64)j->Next - 0x220000000000LL) >= 0;
          j = (PMDL)((char *)j + 8) )
    {
      if ( !--v16 )
      {
        return (PVOID)MiMapMdlCommon(
                        MemoryDescriptorList,
                        (((unsigned __int64)MappingAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                        0LL,
                        4,
                        v8);
      }
    }
  }
  return 0LL;
}
