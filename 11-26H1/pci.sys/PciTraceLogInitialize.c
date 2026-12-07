/*
 * XREFs of PciTraceLogInitialize
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PciTraceLogInitialize()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  const char *v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+58h] [rbp-20h]

  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v6 = 26LL;
    v5 = "PCI TraceLogging Enabled!";
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_14004F812, v1, v2, 3u, &v4);
  }
  return 0LL;
}
