/*
 * XREFs of TraceLoggingDerefDriverExtFailed @ 0x18001F4B4
 * Callers:
 *     DerefDriverExt @ 0x18003EC9C (DerefDriverExt.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingDerefDriverExtFailed()
{
  _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1800320E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002C8E6, 0LL, 0LL, 2u, &v0);
  }
}
