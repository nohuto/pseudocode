/*
 * XREFs of TraceLoggingParserErrorWithParam @ 0x1800234E4
 * Callers:
 *     LogParserError @ 0x180039F88 (LogParserError.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingParserErrorWithParam()
{
  __int64 v0; // r9
  const CHAR *v1; // r11
  __int16 v2; // ax
  __int16 v3; // ax
  int v4; // r10d
  const GUID *v5; // r8
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  _BYTE v14[16]; // [rsp+80h] [rbp+27h] BYREF
  int *v15; // [rsp+90h] [rbp+37h]
  __int64 v16; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v6 = v2;
    v10 = &v6;
    v11 = 2LL;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v7 = v3;
    v13 = 2LL;
    v12 = &v7;
    tlgCreate1Sz_char((__int64)v14, v1);
    v8 = v4;
    v15 = &v8;
    v16 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CCDF, v5, 0LL, 6u, &v9);
  }
}
