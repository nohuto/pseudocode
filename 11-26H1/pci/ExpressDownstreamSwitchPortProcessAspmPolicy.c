/*
 * XREFs of ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1400AACFC
 * Callers:
 *     ExpressBridgeInitializeLinkPowerManagement @ 0x14006FCD0 (ExpressBridgeInitializeLinkPowerManagement.c)
 * Callees:
 *     PciIsDeviceFeatureEnabled @ 0x14009944C (PciIsDeviceFeatureEnabled.c)
 */

__int64 __fastcall ExpressDownstreamSwitchPortProcessAspmPolicy(__int64 a1, _BYTE *a2)
{
  __int64 v2; // rax
  _DWORD *v5; // rcx
  _DEVICE_OBJECT *v6; // rsi
  __int64 DeviceExtension; // rcx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  ULONG v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 2936);
  v9 = 0;
  if ( !*(_BYTE *)(v2 + 28) )
  {
    v5 = *(_DWORD **)(a1 + 8);
    if ( (v5[230] & 0x100LL) != 0 )
      goto LABEL_9;
    v10 = 4;
    v6 = *(_DEVICE_OBJECT **)(*(_QWORD *)v5 + 312LL);
    if ( IoGetDeviceProperty(v6, DevicePropertyInstallState, 4u, &v9, &v10) < 0 || v9 )
      goto LABEL_9;
    DeviceExtension = (__int64)v6->DeviceExtension;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x200LL) != 0 )
    {
      if ( (unsigned int)PciIsDeviceFeatureEnabled(DeviceExtension, (const WCHAR *)L"ASPMOptOut") != 2 )
        return 0LL;
      goto LABEL_9;
    }
    if ( (unsigned int)PciIsDeviceFeatureEnabled(DeviceExtension, (const WCHAR *)L"ASPMOptIn") != 2 )
    {
LABEL_9:
      *a2 = 1;
      *(_DWORD *)(a1 + 2628) |= 0x40004u;
    }
  }
  return 0LL;
}
