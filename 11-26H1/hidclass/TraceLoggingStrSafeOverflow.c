/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x18001E588
 * Callers:
 *     HidpGetDeviceFlags @ 0x18000A848 (HidpGetDeviceFlags.c)
 *     SetPnpFailureDescription @ 0x18003AB80 (SetPnpFailureDescription.c)
 *     HidpQueryIdForClientPdo @ 0x18003CDA8 (HidpQueryIdForClientPdo.c)
 *     MakeClientPDOName @ 0x18003EF9C (MakeClientPDOName.c)
 *     HidpAddDevice @ 0x1800423F0 (HidpAddDevice.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingStrSafeOverflow()
{
  const CHAR *v0; // r10
  int v1; // r9d
  int v2; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v4[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v5; // [rsp+70h] [rbp-28h]
  __int64 v6; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_1800320E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
    {
      tlgCreate1Sz_char((__int64)v4, v0);
      v2 = v1;
      v6 = 4LL;
      v5 = &v2;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CD63, 0LL, 0LL, 4u, &v3);
    }
  }
}
