/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x14002AF40
 * Callers:
 *     <none>
 * Callees:
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     PciReadSlotIdData @ 0x140006520 (PciReadSlotIdData.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciBus_PowerDereference @ 0x14000B3A0 (PciBus_PowerDereference.c)
 *     PciIsSameDevice @ 0x14000E14C (PciIsSameDevice.c)
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciCanDisableDevice @ 0x14001F110 (PciCanDisableDevice.c)
 *     WPP_RECORDER_SF_DDD @ 0x14001FC1C (WPP_RECORDER_SF_DDD_ea_14001FC1C.c)
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries @ 0x140022544 (PciEtwLogDeviceRecentConfigSpaceAccessEntries.c)
 *     PcipUpdateLicenseCounterOnRemove @ 0x140026980 (PcipUpdateLicenseCounterOnRemove.c)
 *     PciRecoveryLogTelemetry @ 0x14002B490 (PciRecoveryLogTelemetry.c)
 *     WPP_RECORDER_SF_DDDSS @ 0x14002BBDC (WPP_RECORDER_SF_DDDSS.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciUnmapDmaRanges @ 0x14006D330 (PciUnmapDmaRanges.c)
 *     PciGetOrCreateRecoveryListEntry @ 0x14007949C (PciGetOrCreateRecoveryListEntry.c)
 *     PciAttemptDeviceReset @ 0x14007B8B4 (PciAttemptDeviceReset.c)
 *     ExpressBridgeRequestAriEnable @ 0x14007D8C4 (ExpressBridgeRequestAriEnable.c)
 *     PciTdispDestroyDevice @ 0x140089F70 (PciTdispDestroyDevice.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 *     PciSetHardwarePowerStatePassive @ 0x14009DE8C (PciSetHardwarePowerStatePassive.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1400A0748 (PciDeleteVolatileInterruptRoutingData.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, ULONG_PTR a3)
{
  __int64 v4; // rcx
  int v5; // eax
  int SlotIdData; // esi
  __int64 v7; // rdx
  char v8; // si
  __int64 v9; // r15
  const wchar_t *v10; // rbp
  const wchar_t *v11; // r14
  int v12; // r9d
  const wchar_t *v13; // r8
  const wchar_t *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  int CanDisableDevice; // esi
  __int64 v18; // rcx
  int v19; // eax
  KIRQL v20; // bp
  bool v21; // zf
  __int64 v22; // rbx
  __int64 v24; // [rsp+28h] [rbp-60h]
  int v25; // [rsp+30h] [rbp-58h]
  __int64 v26; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+38h] [rbp-50h]
  __int64 v28; // [rsp+38h] [rbp-50h]
  const wchar_t *v29; // [rsp+40h] [rbp-48h]
  const wchar_t *v30; // [rsp+48h] [rbp-40h]
  __int64 v31; // [rsp+50h] [rbp-38h] BYREF
  __int64 v32; // [rsp+58h] [rbp-30h] BYREF
  int v33; // [rsp+60h] [rbp-28h]
  __int16 v34; // [rsp+64h] [rbp-24h]

  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v31 = 0LL;
  if ( !PciSkipIntelLicenseCheck
    && *(_DWORD *)(a3 + 4)
    && *(_WORD *)(a3 + 40) == 0x8086
    && (int)PcipUpdateLicenseCounterOnRemove(a3) < 0 )
  {
    PciDisableAllLicensedIntelDevices = 1;
  }
  v4 = *(_QWORD *)(a3 + 144);
  v5 = *(_DWORD *)(v4 + 4);
  if ( v5 == 4 || v5 == 2 )
    SlotIdData = -1073741810;
  else
    SlotIdData = PciReadSlotIdData(v4, *(unsigned int *)(a3 + 36), 0, (__int64)&v32);
  PciEtwLogDeviceRecentConfigSpaceAccessEntries(a3, a2, 0xFFFFFFFFFFFFFFFFuLL);
  PciEtwLogDeviceRecentConfigSpaceAccessEntries(*(_QWORD *)(a3 + 144), v7, 0xFFFFFFFFFFFFFFFFuLL);
  if ( SlotIdData >= 0 && PciIsSameDevice(a3, (__int64)&v32) )
  {
    v8 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFFFFFFEFFuLL);
    v8 = 0;
  }
  v9 = *(_DWORD *)(a3 + 1712) & 0x80000000;
  v10 = L"IS";
  v11 = L"TRUE";
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    v12 = *(_DWORD *)(a3 + 36);
    v13 = L"IS";
    if ( !v8 )
      v13 = L"IS NOT";
    v14 = L"TRUE";
    v30 = v13;
    if ( (*(_DWORD *)(a3 + 1712) & 0x80000000) == 0 )
      v14 = (const wchar_t *)L"FALSE";
    v29 = v14;
    v27 = (unsigned __int8)v12 >> 5;
    v25 = v12 & 0x1F;
    WPP_RECORDER_SF_DDDSS(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL), (_DWORD)v14, (_DWORD)v13, v25);
  }
  if ( !v8 )
    v10 = L"IS NOT";
  if ( !v9 )
    v11 = (const wchar_t *)L"FALSE";
  PciEtwLogWriteEx(
    0,
    0,
    (int *)a3,
    (const wchar_t *)L"Device is surprise removed with SRRS set to %ws, device %ws physically present",
    v11,
    v10,
    v25,
    v27,
    v29,
    v30);
  v15 = *(_QWORD *)(a3 + 1712);
  if ( (v15 & 0x80000000) != 0 )
  {
    if ( (v15 & 0x2000000000LL) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 176LL) + 1008LL) + 148LL) = 1;
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFDFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v8 && _bittest64((const signed __int64 *)(a3 + 1712), 0x2Du) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        LODWORD(v28) = (*(_DWORD *)(a3 + 36) >> 5) & 7;
        LODWORD(v26) = *(_DWORD *)(a3 + 36) & 0x1F;
        LODWORD(v24) = *(_DWORD *)(a3 + 32);
        WPP_RECORDER_SF_DDD(
          *(_QWORD *)(*(_QWORD *)(a3 + 144) + 1248LL),
          4u,
          2u,
          0x14u,
          (__int64)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          v24,
          v26,
          v28);
      }
      PciEtwLogWrite(0, 0, (int *)a3, (unsigned __int64)L"Device SRRS will attempt to reset the device", 45);
      PciAttemptDeviceReset(a3);
    }
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 312LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1712) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 3 )
    {
      PciDisableInterrupts(v16);
      PciDisconnectDevice(a3);
      v18 = *(_QWORD *)(a3 + 216);
      if ( v18 )
        ExpressWaitForPendingTransactions(v18);
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4LL);
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  v19 = *(_DWORD *)(a3 + 1420);
  if ( v19 != 3 && v19 != 4 )
  {
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 0);
    *(_DWORD *)(a3 + 1420) = 4;
  }
  PciTdispDestroyDevice(a3);
  PciUnmapDmaRanges(a3);
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
  if ( (*(_DWORD *)(a3 + 1712) & 0x10000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFEFFFFFFFuLL);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 7);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v20);
  if ( *(_DWORD *)(a3 + 1368) == 1 )
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 144), 1);
  v21 = *(_QWORD *)(a3 + 216) == 0LL;
  *(_DWORD *)(a3 + 1368) = 4;
  if ( !v21 && (*(_DWORD *)(a3 + 1712) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 176LL) + 1008LL), 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1712) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1712), 0x34u) )
  {
    if ( !v9 && (int)PciGetOrCreateRecoveryListEntry(a3, &v31) >= 0 )
    {
      v22 = v31;
      if ( v31 )
      {
        if ( (*(_DWORD *)(a3 + 1712) & 0x100LL) != 0 )
        {
          if ( *(_DWORD *)(v31 + 1052) != 3 )
          {
            if ( *(_DWORD *)(v31 + 16) >= 0xAu )
            {
              *(_DWORD *)(v31 + 1052) = 3;
              *(_DWORD *)(v22 + 1056) = 3;
            }
            else
            {
              *(_DWORD *)(v31 + 1052) = 1;
              ++*(_DWORD *)(v22 + 16);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x80000000uLL);
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 312LL), BusRelations);
            }
            PciRecoveryLogTelemetry(a3, v22);
          }
        }
        else if ( *(_DWORD *)(v31 + 1052) == 2 )
        {
          *(_DWORD *)(v31 + 1052) = 0;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 1240LL));
  return 0LL;
}
