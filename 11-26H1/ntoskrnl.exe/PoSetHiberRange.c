/*
 * XREFs of PoSetHiberRange
 * Callers:
 *     BgkResumePrepare
 *     BgMarkHiberPhase
 *     DifMarkHiberPhase
 *     HaliLocateHiberRanges
 *     HalpAcpiMarkHiberPhase
 *     HalpDmaMarkHiberAdapter
 *     HalpExtEnvMarkHiberRegions
 *     HalpExtMarkHiberPhase
 *     HalpIommuDmarPageTableMarkHiberPhase
 *     HalpIommuExtMarkHiberMemory
 *     HalpIommuMarkHiberPhase
 *     HalpMmAllocCtxMarkHiberPhase
 *     HalpPciMarkHiberPhase
 *     HalpTimerMarkHiberPhase
 *     HvlDiscardPagesFromHibernation
 *     HvlDiscardSecurePagesFromHibernation
 *     HvlMarkHiberPhase
 *     HvlpMarkHvlPagesForHibernation
 *     IoGetDumpHiberRanges
 *     KdMarkHiberPhase
 *     KeMarkDynamicTracingHiberPhase
 *     KeMarkPcrHiberPhase
 *     MiMarkHiberNotCachedPte
 *     MiMarkKernelPageTablePte
 *     MiMarkNonPagedHiberPhasePte
 *     MmMarkHiberPhase
 *     MmMarkHiberRange
 *     PopAllocateHiberContext
 *     PopBootLoaderTraceCopyPfnList
 *     PopBuildMemoryImageHeader
 *     PopCopyFirmwareRuntimeInformationPfnList
 *     PopHiberInitializeResources
 *     PopHiberNotificationDiscardMemoryCallback
 *     PopHiberNotificationDiscardPhysicalMemoryCallback
 *     PopHiberNotificationMarkBootPhaseCallback
 *     PopMarkComponentsBootPhase
 *     PopMarkHiberPhase
 *     PopSstInvokeNotificationHandlers
 *     RtlMarkHiberPhase
 *     VslAllocateSecureHibernateResources
 * Callees:
 *     _PopInternalError
 *     MmGetPhysicalAddressEx
 *     MmGetSectionRange
 *     MmMarkImageForHiberPhase
 *     PopSetRange
 */

void __stdcall PoSetHiberRange(PVOID MemoryMap, ULONG Flags, PVOID Address, ULONG_PTR Length, ULONG Tag)
{
  ULONG v5; // ebx
  unsigned __int64 v6; // r10
  PVOID v7; // r14
  ULONG v8; // eax
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // rbp
  SIZE_T v11; // rsi
  unsigned __int64 v12; // r15
  ULONG_PTR v13; // rax
  unsigned int v14; // eax
  _QWORD v15[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+8h] BYREF
  PVOID v17; // [rsp+90h] [rbp+18h] BYREF

  v17 = Address;
  v5 = Flags;
  v15[0] = 0LL;
  v6 = (unsigned __int64)Address;
  v16 = 0;
  v7 = MemoryMap;
  if ( (KiBugCheckActive & 3) != 0 )
  {
    return;
  }
  if ( !MemoryMap )
  {
    v7 = (PVOID)qword_140F11170;
    if ( !qword_140F11170 )
    {
      KeBugCheckEx(0xA0u, 0x10BuLL, 0xAuLL, 0LL, 0LL);
    }
    v14 = *(_DWORD *)(qword_140F11170 + 200);
    if ( v14 != 8 )
    {
      if ( v14 != 9 )
      {
        KeBugCheckEx(0xA0u, 0x10BuLL, 0xAuLL, v14, 0LL);
      }
      return;
    }
    if ( (Flags & 0xFFFFBFFF) == 0x10000 && (Length || (Flags & 0x4000) == 0) )
    {
      v8 = Flags & 0x10000;
      goto LABEL_5;
    }
LABEL_23:
    KeBugCheckEx(0xA0u, 0x10CuLL, 0xAuLL, Flags, 0LL);
  }
  if ( (Flags & 0x10000) != 0 )
  {
    goto LABEL_23;
  }
  v8 = 0;
LABEL_5:
  if ( !Length )
  {
    if ( v8 )
    {
      MmMarkImageForHiberPhase((unsigned __int64)Address);
      return;
    }
    if ( (int)MmGetSectionRange((unsigned __int64)Address, (unsigned __int64 *)&v17, &v16) < 0 )
    {
      PopInternalError(0xA1661uLL);
    }
    Length = v16;
    v6 = (unsigned __int64)v17;
  }
  if ( (v5 & 4) != 0 )
  {
    v5 = v5 & 0xFFFFFFF9 | 2;
  }
  if ( (v5 & 0x4000) != 0 )
  {
    PopSetRange((ULONG_PTR)v7, v5 & 0xFFFFBFFF, v6, Length, Tag);
  }
  else
  {
    v9 = v6 >> 12;
    v10 = (v6 + Length + 4095) >> 12;
    while ( v9 < v10 )
    {
      v11 = 1LL;
      if ( (int)MmGetPhysicalAddressEx((const void *)(v9 << 12), v15) >= 0 )
      {
        v12 = v15[0] >> 12;
        if ( v9 + 1 < v10 )
        {
          do
          {
            if ( (int)MmGetPhysicalAddressEx((const void *)((v9 << 12) + (v11 << 12)), v15) < 0 )
            {
              break;
            }
            if ( v11 + v12 != v15[0] >> 12 )
            {
              break;
            }
            v13 = v11 + v9 + 1;
            ++v11;
          }
          while ( v13 < v10 );
        }
        PopSetRange((ULONG_PTR)v7, v5, v12, v11, Tag);
      }
      v9 += v11;
    }
  }
}
