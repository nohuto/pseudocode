/*
 * XREFs of sprintf_s
 * Callers:
 *     __ft_process_marker_get_handle
 *     LdrpLogDelayLoadTrigger
 *     RtlEthernetAddressToStringA
 *     RtlIpv4AddressToStringA
 *     RtlIpv4AddressToStringExA
 *     RtlIpv6AddressToStringA
 *     RtlIpv6AddressToStringExA
 * Callees:
 *     vsprintf_s
 */

int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, Format);
  return vsprintf_s(Buffer, BufferCount, Format, va);
}
