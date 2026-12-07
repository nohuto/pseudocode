/*
 * XREFs of HaliLocateHiberRanges
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_Servicing_PrmBootPhaseRestore__private_IsEnabledNoReportingNoInline
 *     HalpAcpiMarkHiberPhase
 *     HalpDmaMarkHiberAdapter
 *     HalpExtEnvMarkHiberRegions
 *     HalpExtMarkHiberPhase
 *     HalpIommuMarkHiberPhase
 *     HalpMmAllocCtxMarkHiberPhase
 *     HalpPciMarkHiberPhase
 *     HalpTimerMarkHiberPhase
 *     PoSetHiberRange
 */

void __fastcall HaliLocateHiberRanges(PVOID MemoryMap)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( MemoryMap )
  {
    if ( dword_140FBE340 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140FBE348 >> 12),
        (unsigned __int64)(unsigned int)dword_140FBE340 >> 12,
        'DlaH');
    }
    if ( dword_140FBE520 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)((unsigned __int64)(unsigned int)qword_140FBE528 >> 12),
        (unsigned __int64)(unsigned int)dword_140FBE520 >> 12,
        'DlaH');
    }
    if ( dword_140FBE420 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140FBE428 >> 12),
        (unsigned __int64)(unsigned int)dword_140FBE420 >> 12,
        'DlaH');
    }
    if ( dword_140FBE600 )
    {
      PoSetHiberRange(
        MemoryMap,
        0xC000u,
        (PVOID)(qword_140FBE608 >> 12),
        (unsigned __int64)(unsigned int)dword_140FBE600 >> 12,
        'DlaH');
    }
    if ( !(unsigned int)Feature_Servicing_PrmBootPhaseRestore__private_IsEnabledNoReportingNoInline() )
    {
      HalpAcpiMarkHiberPhase(MemoryMap);
    }
    HalpPciMarkHiberPhase(MemoryMap);
    HalpIommuMarkHiberPhase(MemoryMap);
    HalpExtEnvMarkHiberRegions(MemoryMap);
    HalpDmaMarkHiberAdapter(MemoryMap);
  }
  else
  {
    HalpMmAllocCtxMarkHiberPhase();
    HalpDmaMarkHiberAdapter(0LL);
    HalpIommuMarkHiberPhase(0LL);
    HalpExtEnvMarkHiberRegions(0LL);
    PoSetHiberRange(0LL, 0x10000u, HalpCR3Root, 0x1000uLL, 'olaH');
    PoSetHiberRange(0LL, 0x10000u, HaliLocateHiberRanges, 0LL, 'olaH');
    HalpExtMarkHiberPhase();
    if ( HalpMceErrorSource )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpMceErrorSource, 0x3CCuLL, 'WlaH');
    }
    if ( HalpCmcErrorSource )
    {
      PoSetHiberRange(0LL, 0x10000u, HalpCmcErrorSource, 0x3CCuLL, 'WlaH');
    }
    PshedMarkHiberPhase();
    PoSetHiberRange(0LL, 0x10000u, *(PVOID *)(PmAcpiDispatchTable + 8), 0LL, 'AlaH');
    guard_dispatch_icall_no_overrides(v2);
    if ( (unsigned int)Feature_Servicing_PrmBootPhaseRestore__private_IsEnabledNoReportingNoInline() )
    {
      HalpAcpiMarkHiberPhase(0LL);
    }
    PoSetHiberRange(0LL, 0x10000u, off_140E00A20, 0LL, 'PlaH');
    guard_dispatch_icall_no_overrides(v3);
    if ( McMicrocodePatchRecord )
    {
      PoSetHiberRange(0LL, 0x10000u, McMicrocodePatchRecord, (unsigned int)McMicrocodePatchRecordSize, 'UlaH');
    }
    HalpTimerMarkHiberPhase(0LL);
    HalpReEnableDiagnosticEventsOnResume = HalpDiagnosticEventsRegistered;
    if ( HalpDiagnosticEventsRegistered )
    {
      HalpDiagnosticEventsRegistered = 0;
    }
  }
}
