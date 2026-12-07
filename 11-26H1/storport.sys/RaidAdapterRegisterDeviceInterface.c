/*
 * XREFs of RaidAdapterRegisterDeviceInterface
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     RaidAdapterCreateDevmapEntry
 */

__int64 __fastcall RaidAdapterRegisterDeviceInterface(__int64 a1)
{
  UNICODE_STRING *v1; // rbx

  v1 = (UNICODE_STRING *)(a1 + 2040);
  if ( IoRegisterDeviceInterface(
         *(PDEVICE_OBJECT *)(a1 + 32),
         &GUID_DEVINTERFACE_STORAGEPORT,
         0LL,
         (PUNICODE_STRING)(a1 + 2040)) >= 0
    && IoSetDeviceInterfaceState(v1, 1u) < 0 )
  {
    RtlFreeUnicodeString(v1);
  }
  RaidAdapterCreateDevmapEntry(a1);
  return 0LL;
}
