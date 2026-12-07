/*
 * XREFs of PciIsDeviceFeatureEnabled
 * Callers:
 *     ExpressDeviceSetAcsSupport
 *     ExpressDownstreamSwitchPortProcessAspmPolicy
 *     ExpressPortFindOptInOptOutPolicy
 *     ExpressProcessExtendedPortCapabilities
 *     PciAddDevice
 *     PciBridgeInterface_Constructor
 *     PciBuildRequirementsList
 *     PciDevice_DeviceEnumerated
 *     PciDeviceQueryAtomics
 * Callees:
 *     PciGetRegistryValue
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
    if ( (int)PciGetRegistryValue(a2, L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7", Handle, 4, &P, (ULONG *)&v6) >= 0 )
    {
      if ( (_DWORD)v6 == 4 )
      {
        v3 = 3 - (*(_DWORD *)P != 0);
      }
      ExFreePoolWithTag(P, 'BicP');
    }
    else
    {
      v3 = 1;
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return v3;
}
