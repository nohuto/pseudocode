/*
 * XREFs of PciDevice_Remove
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressWaitForPendingTransactions
 *     PciBeginStateTransition
 *     PciBridgeUpdateD3Availability
 *     PciBus_PowerDereference
 *     PciCanDisableDevice
 *     PciCommitStateTransition
 *     PciDeleteVolatileInterruptRoutingData
 *     PciDestroyDevice
 *     PciDiagUnregisterDeviceBlocker
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciEtwLogWrite
 *     PciFreeMsiXResources
 *     PciIsInTransitionToState
 *     PciIsSameDevice
 *     PcipUpdateLicenseCounterOnRemove
 *     PciReadSlotIdData
 *     PciSetHardwarePowerStatePassive
 *     PciTdispDestroyDevice
 *     PciUnmapDmaRanges
 *     PciUpdateRecoveryStateProperty
 *     PciUpdateSaveRestoreData
 *     PciVirtualizationConfigureAcs
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall PciDevice_Remove(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  int v4; // ecx
  __int64 v5; // rax
  _BYTE *v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  int CanDisableDevice; // edi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // edx
  int v16; // edx
  __int64 v17; // rcx
  _EX_TIMER *v18; // rcx
  BOOLEAN v19; // al
  KIRQL v20; // r14
  __int64 v21; // rdi
  int v22; // eax
  __int64 v24; // [rsp+40h] [rbp-48h] BYREF
  __int64 v25; // [rsp+48h] [rbp-40h]

  v24 = 0LL;
  LODWORD(v25) = 0;
  WORD2(v25) = 0;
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
          v6 = *(_BYTE **)(v5 + 176);
          if ( v6 )
          {
            PciBridgeUpdateD3Availability(v6);
          }
        }
      }
    }
  }
  v7 = *(_QWORD *)(a3 + 144);
  v8 = *(_DWORD *)(v7 + 4);
  if ( v8 == 4
    || v8 == 2
    || (int)PciReadSlotIdData(v7, *(_DWORD *)(a3 + 36), 0, (unsigned __int8 *)&v24) < 0
    || !PciIsSameDevice(a3, (__int64)&v24) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFFFFFFEFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1712) & 0x100LL) != 0 )
  {
    if ( *(_DWORD *)(a3 + 4) == 1 )
    {
      PciUpdateSaveRestoreData(a3, a3 + 1352);
    }
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v9);
      PciDisconnectDevice(a3);
      v11 = *(_QWORD *)(a3 + 216);
      if ( v11 )
      {
        ExpressWaitForPendingTransactions(v11);
      }
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        if ( (v12 = *(_DWORD *)(a3 + 1420), v12 != 3) && v12 != 4
          || *(_QWORD *)(*(_QWORD *)(a3 + 144) + 176LL)
          || (*(_QWORD *)(a3 + 1712) & 0x400000020000000LL) != 0x20000000 )
        {
          PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
          PciSetHardwarePowerStatePassive(a3, 4);
          v13 = *(_QWORD *)(a3 + 144);
          *(_DWORD *)(a3 + 1368) = 4;
          PciBus_PowerDereference(v13, 1);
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
  {
    PciFreeMsiXResources(a3);
  }
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xDFFFFFFFFFFFFFFFuLL);
  v14 = *(_QWORD *)(a3 + 216);
  if ( v14 && *(_BYTE *)(v14 + 415) )
  {
    PciVirtualizationConfigureAcs(a3, 0x10000, 0);
    *(_BYTE *)(*(_QWORD *)(a3 + 216) + 415LL) = 0;
  }
  PciTdispDestroyDevice(a3);
  PciUnmapDmaRanges(a3);
  if ( !PciIsInTransitionToState(a3, 0) && *(_DWORD *)(a3 + 4) == 1 )
  {
    PciEtwLogWrite(
      2,
      v15,
      (int *)a3,
      (unsigned __int64)L"Device PNP start failed: FDO or filter driver failed the start IRP",
      67);
    PciBeginStateTransition(a3, 0LL);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL),
        4u,
        2u,
        0xAu,
        (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
        *(_DWORD *)(a3 + 32),
        *(_DWORD *)(a3 + 36) & 0x1F,
        (*(_DWORD *)(a3 + 36) >> 5) & 7,
        v24,
        v25);
    }
  }
  if ( PciIsInTransitionToState(a3, 0) )
  {
    PciCommitStateTransition(v17, v16);
  }
  if ( (*(_DWORD *)(a3 + 1712) & 0x200LL) != 0 )
  {
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    v18 = *(_EX_TIMER **)(a3 + 1392);
    if ( v18 )
    {
      v19 = ExDeleteTimer(v18, 1u, 0, 0LL);
      *(_QWORD *)(a3 + 1392) = 0LL;
      if ( v19 )
      {
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
      }
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
    if ( (*(_DWORD *)(a3 + 1712) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v20);
    if ( (*(_DWORD *)(a3 + 1712) & 0x80000000) != 0 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 312LL), BusRelations);
    }
    IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, File, 1u, 0x20u);
    PciBeginStateTransition(a3, 2LL);
    PciCommitStateTransition(a3, 2);
    IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 176), 0LL, 0x20u);
    v21 = *(_QWORD *)(a3 + 144);
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(v21 + 200), Executive, 0, 0, 0LL);
    PciDestroyDevice(a3);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a3 + 144) + 200LL), 0, 0);
    KeLeaveCriticalRegion();
    if ( *(_DWORD *)(a3 + 1368) == 1 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
      *(_DWORD *)(a3 + 1368) = 4;
    }
    if ( (*(_DWORD *)(a3 + 1712) & 0x1000000) == 0 )
    {
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 4);
      v22 = *(_DWORD *)(a3 + 1420);
      if ( v22 != 3 && v22 != 4 )
      {
        PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0);
        *(_DWORD *)(a3 + 1420) = 4;
      }
    }
  }
  PciUpdateRecoveryStateProperty(a3, 2, 3, 2);
  PciDiagUnregisterDeviceBlocker(a3);
  return 0LL;
}
