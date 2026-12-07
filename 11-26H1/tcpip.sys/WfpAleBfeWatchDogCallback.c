/*
 * XREFs of WfpAleBfeWatchDogCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void WfpAleBfeWatchDogCallback()
{
  _EVENT_DATA_DESCRIPTOR v0; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_14022C580 > 2 && tlgKeywordOn((__int64)&dword_14022C580, 0x400000000000LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14022C580, byte_1401FC98F, 0LL, 0LL, 2u, &v0);
  }
}
