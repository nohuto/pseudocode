/*
 * XREFs of MiUnmapContiguousMemory
 * Callers:
 *     BgpFwLibraryEnable
 *     DifMmUnmapIoSpaceWrapper
 *     HalInitializeBios
 *     HalpAcpiCheckAndMapTable
 *     HalpAcpiGetAllTablesWork
 *     HalpAcpiGetRsdt
 *     HalpAcpiGetTableWork
 *     HalpAcpiIsCachedTableCompromised
 *     HalpAuditEnumerateRsdts
 *     HalpAuditEnumerateRsdtsInRange
 *     HalpAuditQuerySlicAddresses
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaInitializeMasterAdapter
 *     HalpMcaExtendedLogInitialize
 *     HalpPowerInitFwPerformanceTableMappings
 *     MiAllocateContiguousMemory
 *     MiHugePageOperation
 *     MiMapContiguousMemory
 *     MmFreeContiguousMemory
 *     MmUnmapIoSpace
 *     PipInitComputerIds
 *     SfsInitialize
 *     WmipFirmwareTableHandler
 *     WmipReadSMBiosSysInfo
 * Callees:
 *     KasanMarkAddressValidNoInline
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiClearMappingAndDereferenceIoSpace
 *     MiFlushTbList
 *     MiGetProcessorFlushList
 *     MiGetSystemRegionType
 *     MiInitializeTbFlushList
 *     MiInsertCachedPte
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiReleaseProcessorFlushList
 *     MiReleasePtes
 *     MiRemovePteTracker
 *     MiUnmapLargePages
 */

unsigned __int64 __fastcall MiUnmapContiguousMemory(unsigned __int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v6; // rdi
  int v8; // r13d
  int v9; // edx
  unsigned int SystemRegionType; // r12d
  __int64 *v11; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbp
  __int64 *v15; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 *ProcessorFlushList; // r14
  __int64 v18; // rdx
  unsigned __int8 v19; // cl

  v4 = (a1 & 0xFFF) + a2 + 4095;
  v6 = v4 >> 12;
  if ( (dword_140FC020C & 1) != 0 )
  {
    MiRemovePteTracker(0LL, a1, ((a1 & 0xFFF) + a2 + 4095) >> 12);
  }
  v8 = MI_IS_PHYSICAL_ADDRESS(a1);
  MiClearMappingAndDereferenceIoSpace(a1, v6);
  if ( a3 && byte_140FC9B48 )
  {
    KasanMarkAddressValidNoInline(a1 & 0xFFFFFFFFFFFFF000uLL, v4 & 0xFFFFFFFFFFFFF000uLL);
  }
  SystemRegionType = MiGetSystemRegionType(a1);
  if ( v8 )
  {
    v13 = ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    v14 = a2 >> 21;
    if ( (a2 & 0x1FFFFF) != 0 )
    {
      goto LABEL_15;
    }
    v15 = (__int64 *)&unk_140E34E00;
    if ( SystemRegionType != 6 )
    {
      v15 = &qword_140E369E8;
    }
    result = MiInsertCachedPte((__int64)v15, (unsigned __int64 *)(((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL), v14);
    if ( !(_DWORD)result )
    {
LABEL_15:
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql < 2u )
      {
        v19 = KeGetCurrentIrql();
        if ( v19 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 2;
          KiRaiseIrqlProcessIrqlFlags(v19, v9);
        }
      }
      ProcessorFlushList = MiGetProcessorFlushList();
      MiInitializeTbFlushList(
        (__int64)ProcessorFlushList,
        (__int64)&unk_140E37580,
        *((_DWORD *)ProcessorFlushList + 3),
        8,
        1);
      for ( ; (_DWORD)v14; LODWORD(v14) = v14 - 1 )
      {
        MiInsertLargeTbFlushEntry((__int64)ProcessorFlushList, v8, v13);
        v13 += 8LL;
      }
      if ( ((a2 >> 12) & 0x1FF) != 0 )
      {
        MiInsertTbFlushEntry((__int64)ProcessorFlushList, (__int64)(v13 << 25) >> 16 << 25 >> 16, (a2 >> 12) & 0x1FF, 0);
      }
      MiFlushTbList((__int64)ProcessorFlushList);
      MiReleaseProcessorFlushList();
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v18) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
        }
        __writecr8(CurrentIrql);
      }
      return MiUnmapLargePages(a1, (a2 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL, SystemRegionType);
    }
  }
  else
  {
    v11 = (__int64 *)&unk_140E34E00;
    if ( SystemRegionType != 6 )
    {
      v11 = &qword_140E369E8;
    }
    return MiReleasePtes((__int64)v11, ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v6);
  }
  return result;
}
