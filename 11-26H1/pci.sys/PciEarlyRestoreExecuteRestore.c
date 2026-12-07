/*
 * XREFs of PciEarlyRestoreExecuteRestore
 * Callers:
 *     PciDebugDevicePowerCallback
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     PciConnectDevice
 *     PciDisconnectDevice
 *     PciIsSameResource
 *     PciReadDeviceConfig
 *     PciRestoreDeviceRegisters
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciEarlyRestoreExecuteRestore(__int64 a1)
{
  __int16 v2; // ax
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v3; // rdi
  char v4; // si
  __int64 result; // rax
  unsigned __int8 v6[16]; // [rsp+20h] [rbp-158h] BYREF
  _CM_PARTIAL_RESOURCE_DESCRIPTOR v7[13]; // [rsp+30h] [rbp-148h] BYREF

  *(_WORD *)v6 = 0;
  memset(v7, 0, sizeof(v7));
  PciReadDeviceConfig(a1, v6, 4u, 2u);
  v2 = *(_WORD *)(a1 + 1352);
  v3 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a1 + 240);
  v4 = _bittest16(&v2, 2u) & ((v6[0] & 4) == 0);
  if ( (*(int (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(a1 + 1752) + 8LL))(a1, v7) >= 0
    && PciIsSameResource(*(_BYTE *)(a1 + 52), v7, v3) )
  {
    if ( v4 )
    {
      *(_DWORD *)(a1 + 1728) |= 0x40u;
      *(_WORD *)v6 |= 4u;
      PciWriteDeviceConfig(a1, v6, 4u, 2u);
    }
    return 0LL;
  }
  *(_DWORD *)(a1 + 1728) |= 0x20u;
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x400uLL);
  PciDisconnectDevice(a1);
  result = (*(__int64 (__fastcall **)(__int64, _CM_PARTIAL_RESOURCE_DESCRIPTOR *))(*(_QWORD *)(a1 + 1752) + 16LL))(
             a1,
             v3);
  if ( !(_DWORD)result )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1352);
    if ( !(_DWORD)result )
    {
      PciConnectDevice(a1);
      if ( (*(_DWORD *)(a1 + 1996) & 1) != 0 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1712), 0x40000000000uLL);
      }
      return 0LL;
    }
  }
  return result;
}
