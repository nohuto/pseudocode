/*
 * XREFs of ExpressBridgeRegisterDeviceForAspmCallbacks @ 0x1400711C8
 * Callers:
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1400A4FFC (ExpressPortPrepareForLinkPowerManagement.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 */

int __fastcall ExpressBridgeRegisterDeviceForAspmCallbacks(__int64 a1)
{
  __int64 v1; // rdi
  int result; // eax
  signed __int32 v3; // ebp
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rax
  PVOID *v7; // r8
  PVOID *v8; // r8
  PPOWER_SETTING_CALLBACK Callback; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  Callback = 0LL;
  if ( *(_DWORD *)v1 != 4 && *(_DWORD *)v1 != 6 )
    return 0;
  v3 = _InterlockedIncrement((volatile signed __int32 *)(v1 + 2604));
  v4 = 0;
  v5 = **(_QWORD **)(v1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v5 + 200), Executive, 0, 0, 0LL);
  v6 = *(_QWORD *)(v5 + 184);
  while ( v6 )
  {
    v6 = *(_QWORD *)(v6 + 152);
    ++v4;
  }
  KeSetEvent((PRKEVENT)(v5 + 200), 0, 0);
  KeLeaveCriticalRegion();
  result = 0;
  if ( v3 == v4 )
  {
    if ( *(_QWORD *)(v1 + 2608)
      || (PciGetDriverProxyWrappedEndpoint(&Callback, (__int64)ExpressLinkPowerSchemeCallback),
          result = PoRegisterPowerSettingCallback(
                     *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 296LL),
                     &GUID_PCIEXPRESS_ASPM_POLICY,
                     Callback,
                     (PVOID)v1,
                     v7),
          result >= 0) )
    {
      if ( !*(_QWORD *)(v1 + 2616) )
      {
        PciGetDriverProxyWrappedEndpoint(&Callback, (__int64)ExpressAspmStateOverrideCallback);
        return PoRegisterPowerSettingCallback(
                 *(PDEVICE_OBJECT *)(**(_QWORD **)(v1 + 8) + 296LL),
                 &GUID_LOW_POWER_EPOCH,
                 Callback,
                 (PVOID)v1,
                 v8);
      }
    }
  }
  return result;
}
