/*
 * XREFs of PciDevice_Remove @ 0x140015DF0
 * Callers:
 *     <none>
 * Callees:
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     PciDiagUnregisterDeviceBlocker @ 0x140016360 (PciDiagUnregisterDeviceBlocker.c)
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 *     PciBridgeUpdateD3Availability @ 0x14001D090 (PciBridgeUpdateD3Availability.c)
 *     PciCanDisableDevice @ 0x14001F110 (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140026980 (PcipUpdateLicenseCounterOnRemove.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciUnmapDmaRanges @ 0x14006D330 (PciUnmapDmaRanges.c)
 *     PciTdispDestroyDevice @ 0x140089F70 (PciTdispDestroyDevice.c)
 *     PciVirtualizationConfigureAcs @ 0x14008A778 (PciVirtualizationConfigureAcs.c)
 *     PciUpdateRecoveryStateProperty @ 0x14009230C (PciUpdateRecoveryStateProperty.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1400A0748 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciIsInTransitionToState @ 0x1400A8214 (PciIsInTransitionToState.c)
 *     PciFreeMsiXResources @ 0x1400A8418 (PciFreeMsiXResources.c)
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  int CanDisableDevice; // edi
  __int64 v10; // rcx
  int v11; // eax
  volatile signed __int32 *v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  int v15; // edx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // al
  KIRQL v19; // r14
  __int64 v20; // rdi
  int v21; // eax
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+48h] [rbp-40h]
  __int16 v25; // [rsp+4Ch] [rbp-3Ch]

  v23 = 0LL;
  v24 = 0;
  v25 = 0;
  if ( !PciSkipIntelLicenseCheck
    && *(_DWORD *)(a3 + 4)
    && *(_WORD *)(a3 + 40) == 0x8086
    && (int)PcipUpdateLicenseCounterOnRemove(a3, 0LL) < 0 )
  {
    PciDisableAllLicensedIntelDevices = 1;
  }
  if ( *(_BYTE *)(a3 + 52) == 1 )
  {
    v4 = *(_DWORD *)(a3 + 1740);
    if ( (v4 & 2) != 0 )
    {
      *(_DWORD *)(a3 + 1740) = v4 | 1;
      if ( (v4 & 1) == 0 )
      {
        v5 = *(_QWORD *)(a3 + 144);
        if ( v5 )
        {
          if ( *(_QWORD *)(v5 + 176) )
            PciBridgeUpdateD3Availability();
        }
      }
    }
  }
  v6 = *(_QWORD *)(a3 + 144);
  v7 = *(_DWORD *)(v6 + 4);
  if ( v7 == 4
    || v7 == 2
    || (int)PciReadSlotIdData(v6, *(unsigned int *)(a3 + 36), 0, (__int64)&v23) < 0
    || !PciIsSameDevice(a3, (__int64)&v23) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1712) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
      PciUpdateSaveRestoreData(a3, a3 + 1352);
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v8);
      PciDisconnectDevice(a3);
      v10 = *(_QWORD *)(a3 + 216);
      if ( v10 )
        ExpressWaitForPendingTransactions(v10);
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        if ( (v11 = *(_DWORD *)(a3 + 1420), v11 != 3) && v11 != 4
          || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 176LL)
          || (*(_QWORD *)(a3 + 1712) & 0x400000020000000LL) != 0x20000000 )
        {
          PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
          PciSetHardwarePowerStatePassive(a3, 4LL);
          v12 = *(volatile signed __int32 **)(a3 + 144);
          *(_DWORD *)(a3 + 1368) = 4;
          PciBus_PowerDereference(v12, 1);
        }
      }
    }
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x200000uLL);
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( *(_DWORD *)(a3 + 1176) == 3 )
    PciFreeMsiXResources(a3);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xDFFFFFFFFFFFFFFFuLL);
  v13 = *(_QWORD *)(a3 + 216);
  if ( v13 && *(_BYTE *)(v13 + 415) )
  {
    PciVirtualizationConfigureAcs(a3, 0);
    *(_BYTE *)(*(_QWORD *)(a3 + 216) + 415LL) = 0;
  }
  PciTdispDestroyDevice(a3);
  PciUnmapDmaRanges(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 0LL) && *(_DWORD *)(a3 + 4) == 1 )
  {
    PciEtwLogWrite(
      2,
      v14,
      (int *)a3,
      (unsigned __int64)L"Device PNP start failed: FDO or filter driver failed the start IRP",
      67);
    PciBeginStateTransition(a3, 0LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      v15 = *(_DWORD *)(a3 + 36) & 0x1F;
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_DDD(
        *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
        v15,
        2,
        10,
        (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
        *(_DWORD *)(a3 + 32),
        *(_BYTE *)(a3 + 36) & 0x1F,
        (*(_DWORD *)(a3 + 36) >> 5) & 7);
    }
  }
  if ( (unsigned __int8)PciIsInTransitionToState(a3, 0LL) )
    ((void (*)(void))PciCommitStateTransition)();
  if ( (*(_DWORD *)(a3 + 1712) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    v17 = *(_QWORD *)(a3 + 1392);
    if ( v17 )
    {
      LOBYTE(v16) = 1;
      v18 = ExDeleteTimer(v17, v16, 0LL, 0LL);
      *(_QWORD *)(a3 + 1392) = 0LL;
      if ( v18 )
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
    if ( (*(_DWORD *)(a3 + 1712) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v19);
    if ( (*(_DWORD *)(a3 + 1712) & 0x80000000) != 0 )
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 312LL), BusRelations);
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2LL);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v20 = *(_QWORD *)(a3 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v20 + 200), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 200LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1368) == 1 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1368) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1712) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 4);
      v21 = *(_DWORD *)(a3 + 1420);
      if ( v21 != 3 && v21 != 4 )
      {
        PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
        *(_DWORD *)(a3 + 1420) = 4;
      }
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2LL, 3LL, 2LL);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
