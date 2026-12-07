/*
 * XREFs of ZwSecureConnectPort
 * Callers:
 *     DifZwSecureConnectPortWrapper
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSecureConnectPort(
        PHANDLE PortHandle,
        PCUNICODE_STRING PortName,
        PSECURITY_QUALITY_OF_SERVICE SecurityQos,
        PPORT_VIEW ClientView,
        PSID RequiredServerSid,
        PREMOTE_PORT_VIEW ServerView,
        PULONG MaxMessageLength,
        PVOID ConnectionInformation,
        PULONG ConnectionInformationLength)
{
  _disable();
  __readeflags();
  return KiServiceInternal();
}
