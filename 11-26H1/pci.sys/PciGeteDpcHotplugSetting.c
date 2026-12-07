/*
 * XREFs of PciGeteDpcHotplugSetting
 * Callers:
 *     ExpressPcProcessWorkQueueItem
 *     PciGetSystemWideHackFlagsFromRegistry
 * Callees:
 *     PciGetRegistryValue
 *     PciOpenKey
 */

bool PciGeteDpcHotplugSetting()
{
  __int64 v1; // [rsp+40h] [rbp+8h] BYREF
  NTSTATUS v2; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  Handle = 0LL;
  P = 0LL;
  LODWORD(v1) = 0;
  if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, &v2)
    && (int)PciGetRegistryValue(L"eDpcHotplug", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v1) >= 0
    && P
    && (_DWORD)v1 == 4 )
  {
    PcieDpcHotplugEnabled = *(_DWORD *)P;
    ExFreePoolWithTag(P, 'BicP');
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return PcieDpcHotplugEnabled != 0;
}
