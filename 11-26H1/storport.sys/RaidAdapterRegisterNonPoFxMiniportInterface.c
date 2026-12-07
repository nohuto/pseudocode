/*
 * XREFs of RaidAdapterRegisterNonPoFxMiniportInterface
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidAdapterRegisterNonPoFxMiniportInterface(__int64 a1)
{
  UNICODE_STRING *v1; // rbx

  v1 = (UNICODE_STRING *)(a1 + 5792);
  if ( IoRegisterDeviceInterface(
         *(PDEVICE_OBJECT *)(a1 + 32),
         &GUID_STORPORT_NON_POFX_MINIPORT,
         0LL,
         (PUNICODE_STRING)(a1 + 5792)) >= 0
    && IoSetDeviceInterfaceState(v1, 1u) < 0 )
  {
    RtlFreeUnicodeString(v1);
  }
  return 0LL;
}
