/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x1C000D1A0
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x1C000CE40 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x1C000CF58 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000D088 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciRestoreDeviceRegisters @ 0x1C0003720 (PciRestoreDeviceRegisters.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00044F0 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int64 result; // rax

  _InterlockedOr64((volatile signed __int64 *)(a1 + 1424), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1448) + 16LL))(a1, a1 + 160);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1008);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      return 0LL;
    }
  }
  return result;
}
