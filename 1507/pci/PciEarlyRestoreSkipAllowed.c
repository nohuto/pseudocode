/*
 * XREFs of PciEarlyRestoreSkipAllowed @ 0x1C000D2BC
 * Callers:
 *     PciEarlyRestoreResourcesInternal @ 0x1C000D224 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 *     PciIsSameResource @ 0x1C00100EC (PciIsSameResource.c)
 *     PciFindDeviceByLocation @ 0x1C00174A4 (PciFindDeviceByLocation.c)
 */

char __fastcall PciEarlyRestoreSkipAllowed(int a1, __int64 a2, __int64 a3)
{
  PVOID *v3; // rbx
  char v5; // di
  __int64 DeviceByLocation; // rax
  __int64 v7; // rsi
  unsigned __int8 v8; // al
  _BYTE v10[16]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v11[272]; // [rsp+30h] [rbp-128h] BYREF

  v3 = (PVOID *)PciEarlyRestoreList;
  v5 = 1;
  while ( v3 != &PciEarlyRestoreList )
  {
    if ( (a1 & (_DWORD)v3[3]) != 0 )
    {
      LOBYTE(a3) = 1;
      DeviceByLocation = PciFindDeviceByLocation(*((unsigned int *)v3 + 4), *((unsigned int *)v3 + 5), a3);
      v7 = DeviceByLocation;
      if ( DeviceByLocation )
      {
        v8 = *(_BYTE *)(DeviceByLocation + 47);
        if ( v8 )
        {
          PciReadDeviceConfig(v7, v10, v8, 8u);
          if ( (v10[4] & 3) != 0 )
            return 0;
        }
        if ( !(*(unsigned int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v7 + 1448) + 8LL))(v7, v11)
          && !(unsigned __int8)PciIsSameResource(v11, v7 + 160) )
        {
          return 0;
        }
      }
    }
    v3 = (PVOID *)*v3;
  }
  return v5;
}
