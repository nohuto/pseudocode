/*
 * XREFs of PpmHeteroInitializeIntelWpsSupport
 * Callers:
 *     PoInitHeteroDetection
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline
 *     Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline
 *     Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     MiFreePagesFromMdl
 *     MmAllocatePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 *     PoGetWorkloadClassCount
 */

__int64 PpmHeteroInitializeIntelWpsSupport()
{
  struct _KPRCB *CurrentPrcb; // r13
  unsigned __int16 Count; // r8
  struct _KAFFINITY_EX *p_PackageProcessorSet; // rbx
  unsigned __int16 v8; // dx
  unsigned __int8 v19; // di
  int v20; // r14d
  PMDL PagesForMdl; // rax
  _QWORD *p_Next; // rsi
  PVOID MappedSystemVa; // r15
  int v25; // ebx
  int v26; // edx
  unsigned int v27; // edi
  unsigned int v28; // ecx
  int v29; // eax
  int v30; // edi
  __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int v33; // ebx
  PVOID Pool2; // rax
  unsigned __int64 v35; // [rsp+30h] [rbp-D0h]
  struct _KAFFINITY_EX v36; // [rsp+40h] [rbp-C0h] BYREF

  memset_0(&v36.8, 0, sizeof(v36.8));
  _RAX = 0LL;
  __asm { cpuid }
  if ( (unsigned int)_RAX < 7 )
  {
    return 3221225659LL;
  }
  *(_QWORD *)&v36.Count = 2097153LL;
  memset_0(&v36.8, 0, sizeof(v36.8));
  RtlpCopyAffinityEx(&v36, 0x20u, &KeActiveProcessors);
  CurrentPrcb = KeGetCurrentPrcb();
  Count = v36.Count;
  if ( v36.Count >= CurrentPrcb->PackageProcessorSet.Count )
  {
    p_PackageProcessorSet = &v36;
    Count = CurrentPrcb->PackageProcessorSet.Count;
  }
  else
  {
    p_PackageProcessorSet = &CurrentPrcb->PackageProcessorSet;
  }
  v8 = 0;
  if ( Count )
  {
    while ( v36.Bitmap[v8] == CurrentPrcb->PackageProcessorSet.Bitmap[v8] )
    {
      if ( ++v8 >= Count )
      {
        goto LABEL_11;
      }
    }
    return 3221225659LL;
  }
LABEL_11:
  while ( v8 < p_PackageProcessorSet->Count )
  {
    if ( p_PackageProcessorSet->Bitmap[v8] )
    {
      return 3221225659LL;
    }
    ++v8;
  }
  _RAX = 7LL;
  __asm { cpuid }
  if ( (_RDX & 0x8000) == 0 )
  {
    return 3221225659LL;
  }
  _RAX = 6LL;
  __asm { cpuid }
  v19 = _RDX;
  v20 = _RAX;
  if ( (_RAX & 0x80000) == 0 || (_RDX & 1) == 0 || (_RDX & 2) == 0 )
  {
    return 3221225659LL;
  }
  PagesForMdl = MmAllocatePagesForMdlEx(
                  0LL,
                  (PHYSICAL_ADDRESS)-1LL,
                  0LL,
                  ((((unsigned int)_RDX >> 8) & 0xF) << 12) + 4096,
                  MmCached,
                  0x24u);
  p_Next = &PagesForMdl->Next;
  if ( !PagesForMdl )
  {
    return 3221225626LL;
  }
  if ( (PagesForMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = PagesForMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(PagesForMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  if ( !MappedSystemVa )
  {
    MiFreePagesFromMdl((ULONG_PTR)p_Next, 0, 0, 0LL);
    ExFreePoolWithTag(p_Next, 0);
    return 3221225626LL;
  }
  v25 = 1;
  __writemsr(0x17D0u, (p_Next[6] << 12) | 1LL);
  PpmHeteroHgsUpdateDpc.DeferredRoutine = (PKDEFERRED_ROUTINE)PpmHeteroHgsUpdateDpcRoutine;
  PpmHeteroHgsUpdateWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PpmHeteroHgsUpdateWorker;
  PpmHeteroHgsUpdateDpc.TargetInfoAsUlong = 787;
  v26 = 0;
  PpmHeteroHgsUpdateDpc.DeferredContext = 0LL;
  PpmHeteroHgsUpdateDpc.DpcData = 0LL;
  PpmHeteroHgsUpdateDpc.ProcessorHistory = 0LL;
  PpmHeteroHgsUpdateWorkItem.Parameter = 0LL;
  PpmHeteroHgsUpdateWorkItem.List.Flink = 0LL;
  v27 = v19 >> 2;
  if ( v27 )
  {
    do
    {
      v28 = v27;
      v29 = v27 & 1;
      v27 >>= 1;
      v26 += v29;
    }
    while ( v28 >= 2 );
  }
  v30 = v26 + 2;
  if ( !PoGetWorkloadClassCount((int *)&PpmHeteroWorkloadClasses) )
  {
    LODWORD(PpmHeteroWorkloadClasses) = 1;
    PpmHeteroHgsThreadDisabled = 1;
  }
  PpmHeteroHgsTableEntry = (__int64)MappedSystemVa;
  PpmHeteroHgsCapabilityBits = v30;
  PpmHeteroHgsTableMdl = (__int64)p_Next;
  PpmHeteroRegisterWpsUpdates = (__int64)PpmHeteroRegisterWpsUpdatesIntel;
  v35 = 1LL;
  PpmHeteroWpsParkingTableEntry = 0LL;
  PpmHeteroHgsEnabled = 1;
  PpmHeteroHgsDynamicUpdateEnabled = 1;
  PpmHeteroHgsParkingHintEnabled = 1;
  PpmHeteroHgsVendor = 2;
  if ( (unsigned int)Feature_WpsDynamicScalingFactor__private_IsEnabledDeviceUsageNoInline()
    && CurrentPrcb->CpuVendor == 2
    && CurrentPrcb->CpuType > 15 )
  {
    PpmHeteroUpdateDynamicScalingFactors = (__int64)PpmHeteroUpdateDynamicScalingFactorsIntel;
  }
  if ( (unsigned int)Feature_WpsInitTableCollection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(unsigned int)Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline(v32, v31) )
    {
LABEL_35:
      PpmHeteroCheckInitTableBit = (__int64)PpmHeteroCheckInitTableBitIntel;
      goto LABEL_37;
    }
    if ( (v20 & 0x2000000) != 0 )
    {
      v25 = 9;
      LODWORD(v35) = 9;
      goto LABEL_35;
    }
    PpmHeteroInitTableState = 2;
  }
LABEL_37:
  if ( !PpmHeteroHgsThreadDisabled && (v20 & 0x800000) != 0 )
  {
    PpmHeteroHgsThreadEnabled = 1;
    LODWORD(v35) = v25 | 2;
  }
  __writemsr(0x17D1u, v35);
  if ( PpmHeteroHgsThreadEnabled )
  {
    KiHgsPlusEnabled = 1;
    PpmHeteroHgsDynamicUpdateReasonEnabled = 1;
    PpmHeteroWpsParkingUpdateReasonEnabled = 0;
    v33 = 2 * PpmHeteroWorkloadClasses;
    PpmHeteroHgsOldUpdateReason = ExAllocatePool2(
                                    POOL_FLAG_NON_PAGED,
                                    (unsigned int)(2 * PpmHeteroWorkloadClasses),
                                    'pMPP');
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v33, 'pMPP');
    PpmHeteroHgsNewUpdateReason = Pool2;
    PpmHgsUpdateChangeReasonOffset = 8;
    if ( !PpmHeteroHgsOldUpdateReason || !Pool2 )
    {
      PpmHeteroHgsDynamicUpdateReasonEnabled = 0;
      PpmHgsUpdateChangeReasonOffset = 0;
      if ( PpmHeteroHgsOldUpdateReason )
      {
        ExFreePoolWithTag(PpmHeteroHgsOldUpdateReason, 'pMPP');
        PpmHeteroHgsOldUpdateReason = 0LL;
      }
      if ( PpmHeteroHgsNewUpdateReason )
      {
        ExFreePoolWithTag(PpmHeteroHgsNewUpdateReason, 'pMPP');
        PpmHeteroHgsNewUpdateReason = 0LL;
      }
    }
  }
  return 0LL;
}
