/*
 * XREFs of PciEarlyRestoreExecuteRestore @ 0x140028298
 * Callers:
 *     PciDebugDevicePowerCallback @ 0x140027DB0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreBus @ 0x140027EC4 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1400280C0 (PciEarlyRestoreDevice.c)
 * Callees:
 *     PciConnectDevice @ 0x14000456C (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x140004ECC (PciRestoreDeviceRegisters.c)
 *     PciDisconnectDevice @ 0x140005210 (PciDisconnectDevice.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 *     PciIsSameResource @ 0x14002AADC (PciIsSameResource.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     memset @ 0x14003E580 (memset.c)
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int16 v2; // ax
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int8 v7[16]; // [rsp+20h] [rbp-158h] BYREF
  _BYTE v8[272]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v7 = 0;
  memset(v8, 0, 0x104uLL);
  PciReadDeviceConfig(a1, v7, 4u, 2u);
  v2 = *(_WORD *)(a1 + 1352);
  v3 = a1 + 240;
  v4 = _bittest16(&v2, 2u) & ((v7[0] & 4) == 0);
  if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 1752) + 8LL))(a1, v8) >= 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 52);
    if ( (unsigned __int8)PciIsSameResource(v5, v8, v3) )
    {
      if ( v4 )
      {
        *(_DWORD *)(a1 + 1728) |= 0x40u;
        *(_WORD *)v7 |= 4u;
        PciWriteDeviceConfig(a1, v7, 4u, 2u);
      }
      return 0LL;
    }
  }
  *(_DWORD *)(a1 + 1728) |= 0x20u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1752) + 16LL))(a1, v3);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1352);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000000000uLL);
      return 0LL;
    }
  }
  return result;
}
