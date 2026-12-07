/*
 * XREFs of ZwRegisterProtocolAddressInformation
 * Callers:
 *     DifZwRegisterProtocolAddressInformationWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwRegisterProtocolAddressInformation(
        HANDLE ResourceManager,
        PCRM_PROTOCOL_ID ProtocolId,
        ULONG ProtocolInformationSize,
        PVOID ProtocolInformation,
        ULONG CreateOptions)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
