/*
 * XREFs of WfpAleBfeWatchDogCallback @ 0x14017E800
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x140102A30 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void WfpAleBfeWatchDogCallback()
{
  _BYTE v0[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_14022C580 > 2 && tlgKeywordOn((__int64)&dword_14022C580, 0x400000000000LL) )
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_14022C580,
      byte_1401FC98F,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v0);
}
