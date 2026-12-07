/*
 * XREFs of PopMarkComponentsBootPhase
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgkResumePrepare
 *     DifMarkHiberPhase
 *     FirstEntrySList
 *     HvlMarkHiberPhase
 *     KdMarkHiberPhase
 *     KeMarkDynamicTracingHiberPhase
 *     KeMarkPcrHiberPhase
 *     MiConvertHiberPhasePages
 *     MmIsAddressValid
 *     MmMarkHiberPhase
 *     PopMarkHiberPhase
 *     PopSstInvokeNotificationHandlers
 *     PoSetHiberRange
 *     RtlMarkHiberPhase
 *     VfIsVerifierEnabled
 *     VfIsVerifierExtensionEnabled
 */

void __fastcall PopMarkComponentsBootPhase(unsigned int *Address)
{
  PVOID *i; // rbx
  PSLIST_ENTRY j; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  struct _KLOCK_ENTRIES *v6; // r9
  unsigned __int64 k; // rbx
  unsigned int m; // ebx
  __int64 *n; // rbx
  PVOID *ii; // rbx
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF

  v11 = 0LL;
  if ( !byte_140F11361 )
  {
    PoSetHiberRange(0LL, 0x10000u, PopSaveHiberContext, 0LL, 'nreK');
    PoSetHiberRange(0LL, 0x10000u, HalAllocateCrashDumpRegisters, 0LL, 'cHal');
    for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList; i = (PVOID *)*i )
    {
      PoSetHiberRange(0LL, 0x10000u, i, 0xA0uLL, 'nreK');
      if ( MmIsAddressValid(i[12]) )
      {
        PoSetHiberRange(0LL, 0x10000u, i[12], *((unsigned __int16 *)i + 45), 'nreK');
      }
      if ( MmIsAddressValid(i[10]) )
      {
        PoSetHiberRange(0LL, 0x10000u, i[10], *((unsigned __int16 *)i + 37), 'nreK');
      }
    }
    for ( j = FirstEntrySList(&stru_140E26C50); j; j = j->Next )
    {
      KeMarkPcrHiberPhase((size_t *)j[-1].Next);
    }
    guard_dispatch_icall_no_overrides(0LL);
    PopMarkHiberPhase(Address);
    KdMarkHiberPhase();
    if ( (unsigned int)VfIsVerifierEnabled() )
    {
      if ( ViTrackIrqlQueue )
      {
        PoSetHiberRange(0LL, 0x10000u, ViTrackIrqlQueue, 56LL * (unsigned int)ViTrackIrqlQueueLength, 'rifV');
      }
      if ( (unsigned int)VfIsVerifierExtensionEnabled() && ViFnExtensionHiberFunc )
      {
        PoSetHiberRange(0LL, 0x10000u, ViFnExtensionHiberFunc, 0LL, 'rifV');
      }
    }
    DifMarkHiberPhase();
    BgkResumePrepare(0LL, v4, v5, v6);
    RtlMarkHiberPhase();
    HvlMarkHiberPhase();
    for ( k = 0LL; k < VslpHiberBootRangeCount; ++k )
    {
      PoSetHiberRange(
        0LL,
        0x10000u,
        *(PVOID *)(VslpHiberBootRanges + 16 * k),
        *(_QWORD *)(VslpHiberBootRanges + 16 * k + 8),
        'RpkS');
    }
    PoSetHiberRange(0LL, 0x10000u, &PspIumLogBuffer, 8uLL, 'muIP');
    if ( PspIumLogBuffer )
    {
      PoSetHiberRange(0LL, 0x10000u, PspIumLogBuffer, 0x2000uLL, 'muIP');
    }
    PoSetHiberRange(0LL, 0x10000u, qword_140F27D28, (unsigned __int16)KiMaximumGroups << 8, 'dgeK');
    PoSetHiberRange(0LL, 0x10000u, KiGlobalState, (unsigned int)(4 * KeMaximumProcessors), 'dgeK');
    KeMarkDynamicTracingHiberPhase();
    MmMarkHiberPhase();
    for ( m = 0; m < IopNumTriageDumpDataBlocks; ++m )
    {
      PoSetHiberRange(
        0LL,
        0x10000u,
        (PVOID)IopTriageDumpDataBlocks[2 * m],
        IopTriageDumpDataBlocks[2 * m + 1] - IopTriageDumpDataBlocks[2 * m],
        'BpmD');
    }
    for ( n = (__int64 *)PopShutdownNotificationCallbackList;
          n != (__int64 *)&PopShutdownNotificationCallbackList;
          n = (__int64 *)*n )
    {
      PoSetHiberRange(0LL, 0x10000u, n, 0x28uLL, 'nreK');
      guard_dispatch_icall_no_overrides(n[4]);
    }
    for ( ii = (PVOID *)PopThermal; ii != &PopThermal; ii = (PVOID *)*ii )
    {
      PoSetHiberRange(0LL, 0x10000u, ii, 0x420uLL, 'mrhT');
    }
    *(_QWORD *)&v11 = Address;
    *((_QWORD *)&v11 + 1) = &PopHiberNotificationMarkBootPhaseCallback;
    PopSstInvokeNotificationHandlers(1u, (__int64)&v11);
    if ( (PopSimulateHiberBugcheck & 0x100) == 0 )
    {
      MiConvertHiberPhasePages((__int64)(Address + 12));
    }
    *((_BYTE *)Address + 2) = 1;
  }
  *((_BYTE *)Address + 24) = 1;
}
