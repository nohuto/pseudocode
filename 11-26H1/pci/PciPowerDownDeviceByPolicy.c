/*
 * XREFs of PciPowerDownDeviceByPolicy @ 0x140008000
 * Callers:
 *     PciPowerDownDevice @ 0x1400099F0 (PciPowerDownDevice.c)
 *     PciKsrRecoveryCallback @ 0x140037D88 (PciKsrRecoveryCallback.c)
 * Callees:
 *     ExpressWaitForPendingTransactions @ 0x140004C04 (ExpressWaitForPendingTransactions.c)
 *     ExpressCheckForPendingTransactions @ 0x140004D64 (ExpressCheckForPendingTransactions.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciDisableInterrupts @ 0x1400055D0 (PciDisableInterrupts.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateDispatch @ 0x140008498 (PciSetHardwarePowerStateDispatch.c)
 *     PciEtwLogWrite @ 0x1400088A0 (PciEtwLogWrite.c)
 *     PciCanDisableDeviceForPowerDown @ 0x140011110 (PciCanDisableDeviceForPowerDown.c)
 */

__int64 __fastcall PciPowerDownDeviceByPolicy(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  int CanDisableDeviceForPowerDown; // eax
  int v8; // esi
  bool v9; // zf
  unsigned int v11; // r8d
  unsigned __int8 v12[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_WORD *)v12 = 0;
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown();
  v8 = CanDisableDeviceForPowerDown;
  if ( !CanDisableDeviceForPowerDown )
  {
    PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down policy: power down", 37);
    goto LABEL_6;
  }
  if ( CanDisableDeviceForPowerDown != 1 )
  {
    if ( CanDisableDeviceForPowerDown == 2 )
    {
      PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down policy: keep active, disable interrupt", 57);
      PciDisableInterrupts(a1);
    }
    else
    {
      if ( CanDisableDeviceForPowerDown != 3 )
        goto LABEL_6;
      PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down policy: keep active", 38);
    }
    return 0LL;
  }
  PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down policy: disconnect device only", 49);
LABEL_6:
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 216) )
    goto LABEL_9;
  PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down begin wait for pending transactions", 54);
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions(*(_QWORD *)(a1 + 216));
    PciEtwLogWrite(0, 1, a1, (unsigned int)L"Device power down end wait for pending transactions", 52);
    goto LABEL_9;
  }
  if ( PciSystemPrepareRebootForRecovery || !a4 || !ExpressCheckForPendingTransactions(*(_QWORD *)(a1 + 216)) )
  {
LABEL_9:
    if ( !v8 )
    {
      v9 = PciSystemPrepareRebootForRecovery == 0;
      *(_DWORD *)(a1 + 1380) = 0;
      if ( v9 )
      {
        PciSetHardwarePowerStateDispatch(a1, a2);
      }
      else if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x36u) )
      {
        PciReadDeviceConfig(a1, v12, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
        v11 = *(unsigned __int8 *)(a1 + 55) + 4;
        *(_WORD *)v12 &= 0xFFFCu;
        PciWriteDeviceConfig(a1, v12, v11, 2u);
      }
    }
    return 0LL;
  }
  if ( !v8 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000000uLL);
  *(_QWORD *)(a1 + 1400) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1555) = 0;
  KeSetTimer((PKTIMER)(a1 + 1424), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1488));
  return 259LL;
}
