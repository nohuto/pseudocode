/*
 * XREFs of PciDevice_SurpriseRemoval
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpressBridgeRequestAriEnable
 *     ExpressWaitForPendingTransactions
 *     PciAttemptDeviceReset
 *     PciBeginStateTransition
 *     PciBus_PowerDereference
 *     PciCanDisableDevice
 *     PciCommitStateTransition
 *     PciDeleteVolatileInterruptRoutingData
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciEtwLogDeviceRecentConfigSpaceAccessEntries
 *     PciEtwLogWrite
 *     PciEtwLogWriteEx
 *     PciGetOrCreateRecoveryListEntry
 *     PciIsSameDevice
 *     PcipUpdateLicenseCounterOnRemove
 *     PciReadSlotIdData
 *     PciRecoveryLogTelemetry
 *     PciSetHardwarePowerStatePassive
 *     PciTdispDestroyDevice
 *     PciUnmapDmaRanges
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_DDDSS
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
  __int64 v22; // r8
  __int64 v23; // r9
  _DWORD *v24; // rbx
  int Args; // [rsp+20h] [rbp-68h]
  char v27[8]; // [rsp+28h] [rbp-60h]
  __int64 v28; // [rsp+30h] [rbp-58h]
  __int64 v29; // [rsp+38h] [rbp-50h]
  _DWORD *v30; // [rsp+50h] [rbp-38h] BYREF
  __int64 v31; // [rsp+58h] [rbp-30h] BYREF
  int v32; // [rsp+60h] [rbp-28h]
  __int16 v33; // [rsp+64h] [rbp-24h]

  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  v30 = 0LL;
  if ( !PciSkipIntelLicenseCheck )
  {
    if ( *(_DWORD *)(a3 + 4) )
    {
      if ( *(_WORD *)(a3 + 40) == 0x8086 )
      {
        LOBYTE(a2) = 1;
        if ( (int)PcipUpdateLicenseCounterOnRemove(a3, a2) < 0 )
        {
          PciDisableAllLicensedIntelDevices = 1;
        }
      }
    }
  }
  v4 = *(_QWORD *)(a3 + 144);
  v5 = *(_DWORD *)(v4 + 4);
  if ( v5 == 4 || v5 == 2 )
  {
    SlotIdData = -1073741810;
  }
  else
  {
    SlotIdData = PciReadSlotIdData(v4, *(_DWORD *)(a3 + 36), 0, (unsigned __int8 *)&v31);
  }
  PciEtwLogDeviceRecentConfigSpaceAccessEntries(a3, a2, 0xFFFFFFFFFFFFFFFFuLL);
  PciEtwLogDeviceRecentConfigSpaceAccessEntries(*(_QWORD *)(a3 + 144), v7, 0xFFFFFFFFFFFFFFFFuLL);
  if ( SlotIdData >= 0 && PciIsSameDevice(a3, (__int64)&v31) )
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
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v12 = *(_DWORD *)(a3 + 36);
    v13 = L"IS";
    if ( !v8 )
    {
      v13 = (const wchar_t *)L"IS NOT";
    }
    v14 = L"TRUE";
    if ( (*(_DWORD *)(a3 + 1712) & 0x80000000) == 0 )
    {
      v14 = (const wchar_t *)L"FALSE";
    }
    WPP_RECORDER_SF_DDDSS(
      *(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL),
      (__int64)v14,
      (__int64)v13,
      v12 & 0x1F,
      Args,
      *(_DWORD *)(a3 + 32),
      v12 & 0x1F,
      (unsigned __int8)v12 >> 5,
      v14,
      v13);
  }
  if ( !v8 )
  {
    v10 = (const wchar_t *)L"IS NOT";
  }
  if ( !v9 )
  {
    v11 = (const wchar_t *)L"FALSE";
  }
  PciEtwLogWriteEx(
    0,
    0,
    (int *)a3,
    (const wchar_t *)L"Device is surprise removed with SRRS set to %ws, device %ws physically present",
    v11,
    v10);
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
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        LODWORD(v29) = (*(_DWORD *)(a3 + 36) >> 5) & 7;
        LODWORD(v28) = *(_DWORD *)(a3 + 36) & 0x1F;
        *(_DWORD *)v27 = *(_DWORD *)(a3 + 32);
        WPP_RECORDER_SF_DDD(
          *(PVOID *)(*(_QWORD *)(a3 + 144) + 1248LL),
          4u,
          2u,
          0x14u,
          (LPGUID)&WPP_82b96fea00c239fd5f777c25be93b533_Traceguids,
          *(_QWORD *)v27,
          v28,
          v29);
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
      {
        ExpressWaitForPendingTransactions(v18);
      }
      if ( *(_DWORD *)(a3 + 1368) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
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
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 0);
    *(_DWORD *)(a3 + 1420) = 4;
  }
  PciTdispDestroyDevice(a3);
  PciUnmapDmaRanges(a3);
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1696));
  if ( (*(_DWORD *)(a3 + 1712) & 0x10000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFEFFFFFFFuLL);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1696), v20);
  if ( *(_DWORD *)(a3 + 1368) == 1 )
  {
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
  }
  v21 = *(_QWORD *)(a3 + 216) == 0LL;
  *(_DWORD *)(a3 + 1368) = 4;
  if ( !v21 && (*(_DWORD *)(a3 + 1712) & 0x400000) != 0 )
  {
    ExpressBridgeRequestAriEnable(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 176LL) + 1008LL), 0);
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1712), 0xFFFFFFFFFFBFFFFFuLL);
  }
  if ( (*(_DWORD *)(a3 + 1712) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL);
    PciCommitStateTransition(a3, 4);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL);
  }
  if ( _bittest64((const signed __int64 *)(a3 + 1712), 0x34u) )
  {
    if ( !v9 && (int)PciGetOrCreateRecoveryListEntry(a3, (__int64 *)&v30) >= 0 )
    {
      v24 = v30;
      if ( v30 )
      {
        if ( (*(_DWORD *)(a3 + 1712) & 0x100LL) != 0 )
        {
          if ( v30[263] != 3 )
          {
            if ( v30[4] >= 0xAu )
            {
              v30[263] = 3;
              v24[264] = 3;
            }
            else
            {
              v30[263] = 1;
              ++v24[4];
              _InterlockedOr64((volatile signed __int64 *)(a3 + 1712), 0x80000000uLL);
              IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 144) + 312LL), BusRelations);
            }
            PciRecoveryLogTelemetry(a3, v24, v22, v23);
          }
        }
        else if ( v30[263] == 2 )
        {
          v30[263] = 0;
        }
      }
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 144) + 1240LL));
  return 0LL;
}
