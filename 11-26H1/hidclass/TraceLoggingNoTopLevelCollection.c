/*
 * XREFs of TraceLoggingNoTopLevelCollection @ 0x180025740
 * Callers:
 *     HidpPdoRecreateCollectionPdo @ 0x18003B580 (HidpPdoRecreateCollectionPdo.c)
 *     HidpFdoCreateCollectionPdos @ 0x18003EA04 (HidpFdoCreateCollectionPdos.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingNoTopLevelCollection()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int16 v3; // [rsp+30h] [rbp-68h] BYREF
  __int16 v4; // [rsp+34h] [rbp-64h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-58h] BYREF
  __int16 *v6; // [rsp+60h] [rbp-38h]
  __int64 v7; // [rsp+68h] [rbp-30h]
  __int16 *v8; // [rsp+70h] [rbp-28h]
  __int64 v9; // [rsp+78h] [rbp-20h]

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v3 = v1;
    v6 = &v3;
    v7 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v4 = v2;
    v9 = 2LL;
    v8 = &v4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002D134, 0LL, 0LL, 4u, &v5);
  }
}
