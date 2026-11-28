/*
 * XREFs of PciIsDeviceFeatureEnabled @ 0x14009944C
 * Callers:
 *     PciDeviceQueryAtomics @ 0x14001DBBC (PciDeviceQueryAtomics.c)
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     ExpressDeviceSetAcsSupport @ 0x14007E930 (ExpressDeviceSetAcsSupport.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x14007F2A4 (ExpressProcessExtendedPortCapabilities.c)
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 *     ExpressDownstreamSwitchPortProcessAspmPolicy @ 0x1400AACFC (ExpressDownstreamSwitchPortProcessAspmPolicy.c)
 *     ExpressPortFindOptInOptOutPolicy @ 0x1400ABCC8 (ExpressPortFindOptInOptOutPolicy.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     PciGetRegistryValue @ 0x140099AA4 (PciGetRegistryValue.c)
 */

__int64 __fastcall PciIsDeviceFeatureEnabled(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  unsigned int v3; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 128);
  v3 = 0;
  Handle = 0LL;
  P = 0LL;
  LODWORD(v6) = 0;
  if ( IoOpenDeviceRegistryKey(v2, 1u, 0x20019u, &Handle) >= 0 )
  {
    if ( (int)PciGetRegistryValue(a2, (__int64)&P, (__int64)&v6) >= 0 )
    {
      if ( (_DWORD)v6 == 4 )
        v3 = 3 - (*(_DWORD *)P != 0);
      ExFreePoolWithTag(P, 0x42696350u);
    }
    else
    {
      v3 = 1;
    }
  }
  if ( Handle )
    ZwClose(Handle);
  return v3;
}
