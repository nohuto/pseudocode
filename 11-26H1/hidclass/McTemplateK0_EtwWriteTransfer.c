/*
 * XREFs of McTemplateK0_EtwWriteTransfer @ 0x180015AD4
 * Callers:
 *     HidpEtwRundown @ 0x180015F40 (HidpEtwRundown.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x180015B10 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0_EtwWriteTransfer(int a1, int a2, int a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, a4, &v5);
}
