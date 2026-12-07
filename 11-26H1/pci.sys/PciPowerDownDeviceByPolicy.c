/*
 * XREFs of PciPowerDownDeviceByPolicy
 * Callers:
 *     PciKsrRecoveryCallback
 *     PciPowerDownDevice
 * Callees:
 *     ExpressCheckForPendingTransactions
 *     ExpressWaitForPendingTransactions
 *     PciCanDisableDeviceForPowerDown
 *     PciDisableInterrupts
 *     PciDisconnectDevice
 *     PciEtwLogWrite
 *     PciReadDeviceConfig
 *     PciSetHardwarePowerStateDispatch
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciPowerDownDeviceByPolicy(__int64 a1, int a2, int a3, __int64 a4)
{
  int CanDisableDeviceForPowerDown; // esi
  bool v8; // zf
  unsigned int v10; // r8d
  unsigned __int8 v11[24]; // [rsp+30h] [rbp-18h] BYREF

  *(_WORD *)v11 = 0;
  CanDisableDeviceForPowerDown = PciCanDisableDeviceForPowerDown(a1, a2, a3);
  if ( !CanDisableDeviceForPowerDown )
  {
    PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down policy: power down", 37);
    goto LABEL_6;
  }
  if ( CanDisableDeviceForPowerDown != 1 )
  {
    if ( CanDisableDeviceForPowerDown == 2 )
    {
      PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down policy: keep active, disable interrupt", 57);
      PciDisableInterrupts(a1);
    }
    else
    {
      if ( CanDisableDeviceForPowerDown != 3 )
      {
        goto LABEL_6;
      }
      PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down policy: keep active", 38);
    }
    return 0LL;
  }
  PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down policy: disconnect device only", 49);
LABEL_6:
  PciDisableInterrupts(a1);
  PciDisconnectDevice(a1);
  if ( !*(_QWORD *)(a1 + 216) )
  {
    goto LABEL_9;
  }
  PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down begin wait for pending transactions", 54);
  if ( KeGetCurrentIrql() < 2u )
  {
    ExpressWaitForPendingTransactions(*(_QWORD *)(a1 + 216));
    PciEtwLogWrite(0, 1, (int *)a1, (unsigned __int64)L"Device power down end wait for pending transactions", 52);
    goto LABEL_9;
  }
  if ( PciSystemPrepareRebootForRecovery || !a4 || !ExpressCheckForPendingTransactions(*(_QWORD *)(a1 + 216)) )
  {
LABEL_9:
    if ( !CanDisableDeviceForPowerDown )
    {
      v8 = PciSystemPrepareRebootForRecovery == 0;
      *(_DWORD *)(a1 + 1380) = 0;
      if ( v8 )
      {
        PciSetHardwarePowerStateDispatch(a1, a2);
      }
      else if ( _bittest64((const signed __int64 *)(a1 + 1744), 0x36u) )
      {
        PciReadDeviceConfig(a1, v11, *(unsigned __int8 *)(a1 + 55) + 4, 2u);
        v10 = *(unsigned __int8 *)(a1 + 55) + 4;
        *(_WORD *)v11 &= 0xFFFCu;
        PciWriteDeviceConfig(a1, v11, v10, 2u);
      }
    }
    return 0LL;
  }
  if ( !CanDisableDeviceForPowerDown )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000000uLL);
  }
  *(_QWORD *)(a1 + 1400) = a4;
  *(_BYTE *)(*(_QWORD *)(a4 + 184) + 3LL) |= 1u;
  *(_BYTE *)(a1 + 1555) = 0;
  KeSetTimer((PKTIMER)(a1 + 1424), (LARGE_INTEGER)-500000LL, (PKDPC)(a1 + 1488));
  return 259LL;
}
