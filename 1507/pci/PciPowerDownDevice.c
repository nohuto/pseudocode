/*
 * XREFs of PciPowerDownDevice @ 0x1C0011240
 * Callers:
 *     PciDevice_SetPower @ 0x1C0010AF0 (PciDevice_SetPower.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciCanDisableDeviceForPowerDown @ 0x1C0010020 (PciCanDisableDeviceForPowerDown.c)
 *     PciUpdateSaveRestoreData @ 0x1C00102F8 (PciUpdateSaveRestoreData.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0011750 (PciSetHardwarePowerStateDispatch.c)
 *     WPP_RECORDER_SF_DqL @ 0x1C0011DB4 (WPP_RECORDER_SF_DqL.c)
 *     ExpressCheckForPendingTransactions @ 0x1C00131A0 (ExpressCheckForPendingTransactions.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013248 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0013624 (ExpressSavePortRegisters.c)
 *     ExpressWaitForPendingTransactions @ 0x1C00138F8 (ExpressWaitForPendingTransactions.c)
 *     PciDisableInterrupts @ 0x1C0015024 (PciDisableInterrupts.c)
 */

__int64 __fastcall PciPowerDownDevice(__int64 a1, unsigned int a2, int a3, __int64 a4)
{
  __int64 v8; // rcx
  int v10; // edx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // r8
  void (__fastcall *v14)(_QWORD, _QWORD, _QWORD); // rax
  int CanDisableDeviceForPowerDown; // esi

  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 96LL);
  if ( (v8 && (*(_DWORD *)(v8 + 664) & 0x80u) != 0 || (*(_BYTE *)(a1 + 1440) & 0x20) != 0) && a2 - 2 <= 1 )
    return 3221226195LL;
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 64), DevicePowerState, (POWER_STATE)a2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 80) + 352LL));
  if ( *(_DWORD *)(a1 + 1024) == 1 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1008);
    if ( *(_QWORD *)(a1 + 136) )
    {
      ExpressSavePortRegisters();
    }
    else if ( *(_QWORD *)(a1 + 128) )
    {
      ExpressCompatibilitySavePortRegisters();
    }
  }
  WPP_RECORDER_SF_DqL(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), v10, v11, v12);
  v13 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 1024) = a2;
  if ( v13 )
  {
    v14 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 208);
    if ( v14 )
      v14(*(_QWORD *)(a1 + 64), a2, *(_QWORD *)(v13 + 216));
  }
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, a2, a3);
  if ( CanDisableDeviceForPowerDown == 2 )
    return 0LL;
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 136) )
    goto LABEL_18;
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions();
    goto LABEL_18;
  }
  if ( !(unsigned __int8)ExpressCheckForPendingTransactions() )
  {
LABEL_18:
    if ( !CanDisableDeviceForPowerDown )
    {
      *(_DWORD *)(a1 + 1036) = 0;
      PciSetHardwarePowerStateDispatch(a1, a2);
    }
    return 0LL;
  }
  if ( !CanDisableDeviceForPowerDown )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x40000000uLL);
  *(_QWORD *)(a1 + 1176) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1331) = 0;
  KeSetTimer((PKTIMER)(a1 + 1200), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1264));
  return 259LL;
}
