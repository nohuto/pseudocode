/*
 * XREFs of TraceLoggingParserError @ 0x180023404
 * Callers:
 *     LogParserError @ 0x180039F88 (LogParserError.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingParserError()
{
  __int64 v0; // r9
  const CHAR *v1; // r10
  __int16 v2; // ax
  __int16 v3; // ax
  __int16 v4; // [rsp+30h] [rbp-19h] BYREF
  __int16 v5; // [rsp+34h] [rbp-15h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v7; // [rsp+60h] [rbp+17h]
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  __int16 *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  _BYTE v11[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v4 = v2;
    v7 = &v4;
    v8 = 2LL;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v5 = v3;
    v10 = 2LL;
    v9 = &v5;
    tlgCreate1Sz_char((__int64)v11, v1);
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CE23, 0LL, 0LL, 5u, &v6);
  }
}
