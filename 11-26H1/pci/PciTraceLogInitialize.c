/*
 * XREFs of PciTraceLogInitialize @ 0x1400AD42C
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x14006D770 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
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
