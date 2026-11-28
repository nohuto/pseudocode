/*
 * XREFs of PciTraceLogUninitialize @ 0x14008A3E4
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 * Callees:
 *     _tlgKeywordOn @ 0x140013168 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14001319C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 PciTraceLogUninitialize()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  REGHANDLE v3; // rcx
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  const char *v6; // [rsp+50h] [rbp-28h]
  __int64 v7; // [rsp+58h] [rbp-20h]

  if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
  {
    v7 = 27LL;
    v6 = "PCI TraceLogging Disabled!";
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_14004F7CB, v1, v2, 3u, &v5);
  }
  v3 = RegHandle;
  RegHandle = 0LL;
  dword_1400592B8 = 0;
  EtwUnregister(v3);
  return 0LL;
}
