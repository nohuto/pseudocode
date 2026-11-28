/*
 * XREFs of PciDevice_SurpriseRemoval @ 0x1C0048710
 * Callers:
 *     <none>
 * Callees:
 *     PciIsSameDevice @ 0x1C0003960 (PciIsSameDevice.c)
 *     PciReadSlotIdData @ 0x1C0003AF0 (PciReadSlotIdData.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciCanDisableDevice @ 0x1C000FFB8 (PciCanDisableDevice.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00138F8 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015024 (PciDisableInterrupts.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C002E070 (PciSetHardwarePowerStatePassive.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     PciAttemptDeviceReset @ 0x1C0048AD8 (PciAttemptDeviceReset.c)
 *     PciDeleteVolatileInterruptRoutingData @ 0x1C004A998 (PciDeleteVolatileInterruptRoutingData.c)
 *     PciCommitStateTransition @ 0x1C004C290 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciDevice_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // cl
  int CanDisableDevice; // esi
  __int64 v6; // r8
  __int64 v7; // rcx
  _BYTE v9[16]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)PciReadSlotIdData(*(_QWORD *)(a3 + 80), *(_DWORD *)(a3 + 28), (__int64)v9) >= 0
    && PciIsSameDevice(a3, (__int64)v9) )
  {
    v4 = 1;
  }
  else
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1424), 0xFFFFFFFFFFFFFEFFuLL);
    v4 = 0;
  }
  if ( (*(_DWORD *)(a3 + 1424) & 0x80000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 1424), 0xFFFFFFFF7FFFFFFFuLL);
    if ( v4 )
      PciAttemptDeviceReset(a3);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a3 + 80) + 232LL), BusRelations);
  }
  if ( (*(_DWORD *)(a3 + 1424) & 0x100LL) != 0 )
  {
    CanDisableDevice = PciCanDisableDevice(a3);
    if ( CanDisableDevice != 2 )
    {
      PciDisableInterrupts((_BYTE *)a3);
      PciDisconnectDevice(a3);
      v7 = *(_QWORD *)(a3 + 136);
      if ( v7 )
        ExpressWaitForPendingTransactions(v7);
      if ( *(_DWORD *)(a3 + 1024) != 4 && !CanDisableDevice )
      {
        PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 64), DevicePowerState, (POWER_STATE)4);
        PciSetHardwarePowerStatePassive(a3, 4);
        *(_DWORD *)(a3 + 1024) = 4;
      }
    }
  }
  else
  {
    PciDeleteVolatileInterruptRoutingData(a3);
  }
  if ( (*(_DWORD *)(a3 + 1424) & 0x200LL) != 0 )
  {
    PciBeginStateTransition(a3, 4LL, v6);
    PciCommitStateTransition(a3, 4LL);
  }
  else if ( *(_DWORD *)(a3 + 4) )
  {
    PciBeginStateTransition(a3, 0LL, v6);
  }
  return 0LL;
}
