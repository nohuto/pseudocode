/*
 * XREFs of PciOpenKey @ 0x14009F840
 * Callers:
 *     PciGeteDpcHotplugSetting @ 0x14003539C (PciGeteDpcHotplugSetting.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x14006DB74 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     VmProxyWriteDevicePathsToRegistry @ 0x14008CE4C (VmProxyWriteDevicePathsToRegistry.c)
 *     PciGetMessageRangeElements @ 0x1400A7428 (PciGetMessageRangeElements.c)
 *     VmProxyReadDevicePathsFromRegistry @ 0x1400A7EAC (VmProxyReadDevicePathsFromRegistry.c)
 *     PciInitConsoleLock @ 0x1400AD358 (PciInitConsoleLock.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 *     PciGetSystemWideHackFlagsFromRegistry @ 0x1400AEF98 (PciGetSystemWideHackFlagsFromRegistry.c)
 *     PciBuildHackTable @ 0x1400AFA64 (PciBuildHackTable.c)
 *     PciInitializeBusIdleTimeout @ 0x1400B0068 (PciInitializeBusIdleTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciOpenKey(PCWSTR SourceString, void *a2, ACCESS_MASK a3, HANDLE *a4, NTSTATUS *a5)
{
  NTSTATUS v8; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(a4, a3, &ObjectAttributes);
  if ( a5 )
    *a5 = v8;
  return v8 >= 0;
}
