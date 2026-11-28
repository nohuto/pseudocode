/*
 * XREFs of ExpressPortFindOptInOptOutPolicy @ 0x1C002B328
 * Callers:
 *     ExpressPortPrepareForLinkPowerManagement @ 0x1C002D684 (ExpressPortPrepareForLinkPowerManagement.c)
 * Callees:
 *     PciIsDeviceFeatureEnabled @ 0x1C0030510 (PciIsDeviceFeatureEnabled.c)
 */

bool __fastcall ExpressPortFindOptInOptOutPolicy(__int64 a1)
{
  __int64 v1; // rdi
  char v3; // bl
  ULONG v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v5 = 4;
  v3 = 1;
  if ( IoGetDeviceProperty(*(PDEVICE_OBJECT *)(v1 + 64), DevicePropertyInstallState, 4u, &v6, &v5) >= 0 && !v6 )
  {
    if ( (*(_DWORD *)(a1 + 96) & 1) != 0 )
      return (unsigned int)PciIsDeviceFeatureEnabled(v1, L"ASPMOptOut") == 2;
    else
      return (unsigned int)PciIsDeviceFeatureEnabled(v1, L"ASPMOptIn") != 2;
  }
  return v3;
}
