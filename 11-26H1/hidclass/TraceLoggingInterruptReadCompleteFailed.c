/*
 * XREFs of TraceLoggingInterruptReadCompleteFailed @ 0x18001E458
 * Callers:
 *     HidpInterruptReadComplete @ 0x180002310 (HidpInterruptReadComplete.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingInterruptReadCompleteFailed()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int16 v3; // [rsp+30h] [rbp-19h] BYREF
  __int16 v4; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v6; // [rsp+60h] [rbp+17h]
  __int64 v7; // [rsp+68h] [rbp+1Fh]
  __int16 *v8; // [rsp+70h] [rbp+27h]
  __int64 v9; // [rsp+78h] [rbp+2Fh]
  _BYTE v10[16]; // [rsp+80h] [rbp+37h] BYREF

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
    tlgCreate1Sz_char((__int64)v10, "Pingpong is NULL");
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CC0D, 0LL, 0LL, 5u, &v5);
  }
}
