/*
 * XREFs of TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x18001E7DC
 * Callers:
 *     HidRegisterMinidriver @ 0x180041ED0 (HidRegisterMinidriver.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingIoAllocateDriverObjectExtensionFailed()
{
  __int64 v0; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v1; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v2; // [rsp+58h] [rbp-20h]
  __int64 v3; // [rsp+60h] [rbp-18h]

  if ( (unsigned int)dword_1800320E8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
    {
      v0 = 304LL;
      v2 = &v0;
      v3 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002C90B, 0LL, 0LL, 3u, &v1);
    }
  }
}
