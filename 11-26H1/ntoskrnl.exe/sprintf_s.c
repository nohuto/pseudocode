/*
 * XREFs of sprintf_s
 * Callers:
 *     CmpAddProcessorConfigurationEntry
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpFindControlSet
 *     CmpSetSystemBiosInformation
 *     CmpSetVersionData
 *     HdlspDispatch
 *     HdlspGetLine
 *     HdlspProcessDumpCommand
 *     HdlspSendBlueScreenInfo
 *     RtlEthernetAddressToStringA
 *     RtlIpv4AddressToStringA
 *     RtlIpv4AddressToStringExA
 *     RtlIpv6AddressToStringA
 *     RtlIpv6AddressToStringExA
 * Callees:
 *     vsprintf_s
 */

int sprintf_s(char *DstBuf, size_t SizeInBytes, const char *Format, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Format);
  return vsprintf_s(DstBuf, SizeInBytes, Format, va);
}
