/*
 * XREFs of MmUnmapReservedMapping
 * Callers:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStUnmapPhysicalRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     EtwpSavePersistedLogger
 *     HalpDmaFlushBufferWithEmergencyResources
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReleaseBufferMappings
 *     HalpDmaSyncMapBuffers
 *     HalpDmaSyncMapBuffersWithEmergencyResources
 *     PnprCopyReservedMapping
 *     PnprMapPhysicalPages
 *     PnprSwap
 *     PspIumFreePhysicalPages
 *     SmFpFree
 *     SmKmUnlockMdl
 *     sub_1405789F0
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiRetardMdl
 *     MiUnmapMdlCommon
 */

void __stdcall MmUnmapReservedMapping(PVOID BaseAddress, ULONG PoolTag, PMDL MemoryDescriptorList)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v5; // rsi
  __int64 ByteCount; // r12
  __int64 v7; // rbp
  KIRQL v8; // r15
  __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  ULONG_PTR BugCheckParameter4; // rbp
  ULONG_PTR v13; // rcx
  __int64 v14; // rax
  _QWORD *i; // rdx
  CSHORT MdlFlags; // cx

  v3 = PoolTag;
  v5 = (ULONG_PTR)BaseAddress;
  if ( _bittest16(&MemoryDescriptorList->MdlFlags, 9u) )
  {
    v5 = (ULONG_PTR)BaseAddress - (unsigned int)MiRetardMdl((__int64)MemoryDescriptorList);
  }
  ByteCount = MemoryDescriptorList->ByteCount;
  v7 = (LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF;
  if ( KeGetCurrentIrql() == 2 )
  {
    v8 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(&dword_140E34F28);
  }
  else
  {
    v8 = ExAcquireSpinLockShared(&dword_140E34F28);
  }
  v9 = qword_140E34F30;
  v10 = v5 & 0xFFFFFFFFFFFFF000uLL;
  if ( !qword_140E34F30 )
  {
    goto LABEL_27;
  }
  do
  {
    v11 = *(_QWORD *)(v9 + 24);
    if ( v10 < v11 )
    {
      v9 = *(_QWORD *)v9;
    }
    else
    {
      if ( v10 < v11 + (*(_QWORD *)(v9 + 32) << 12) )
      {
        break;
      }
      v9 = *(_QWORD *)(v9 + 8);
    }
  }
  while ( v9 );
  if ( !v9 )
  {
LABEL_27:
    KeBugCheckEx(0xDAu, 0x106uLL, v5, v3, 2uLL);
  }
  BugCheckParameter4 = (unsigned __int64)(ByteCount + 4095 + v7) >> 12;
  if ( v8 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(&dword_140E34F28);
  }
  else
  {
    ExReleaseSpinLockShared(&dword_140E34F28, v8);
  }
  if ( *(_DWORD *)(v9 + 40) != (_DWORD)v3 )
  {
    KeBugCheckEx(0xDAu, 0x102uLL, v5, v3, BugCheckParameter4);
  }
  v13 = *(_QWORD *)(v9 + 32);
  if ( (*(_DWORD *)(v9 + 44) & 1) != 0 )
  {
    v13 -= (v5 - *(_QWORD *)(v9 + 24)) >> 12;
  }
  else
  {
    v5 = *(_QWORD *)(v9 + 24);
  }
  if ( BugCheckParameter4 > v13 )
  {
    KeBugCheckEx(0xDAu, 0x10AuLL, v5, *(_QWORD *)(v9 + 32), BugCheckParameter4);
  }
  MiUnmapMdlCommon(v5, 0LL, v3, (__int64)MemoryDescriptorList, BugCheckParameter4);
  if ( (*(_DWORD *)(v9 + 44) & 1) == 0 )
  {
    v14 = (v5 >> 9) & 0x7FFFFFFFF8LL;
    for ( i = (_QWORD *)(v14 - 0x98000000000LL + 8 * BugCheckParameter4);
          (unsigned __int64)i < v14 - 0x98000000000LL + 8LL * *(_QWORD *)(v9 + 32);
          ++i )
    {
      if ( *i )
      {
        KeBugCheckEx(0xDAu, 0x10CuLL, v5, v3, BugCheckParameter4);
      }
    }
  }
  MdlFlags = MemoryDescriptorList->MdlFlags;
  MemoryDescriptorList->MdlFlags = MdlFlags & 0xFFDE;
  if ( (MdlFlags & 4) != 0 )
  {
    MemoryDescriptorList->MappedSystemVa = (char *)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset;
  }
}
