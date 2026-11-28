/*
 * XREFs of TraceLoggingUnreadKeyboardReportsFlushed @ 0x18001EBE0
 * Callers:
 *     HidpIrpMajorCreate @ 0x18000AFC0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingUnreadKeyboardReportsFlushed()
{
  __int64 v0; // r9
  int v1; // r10d
  int v2; // r11d
  __int16 v3; // ax
  __int16 v4; // ax
  __int16 v5; // [rsp+30h] [rbp-29h] BYREF
  __int16 v6; // [rsp+34h] [rbp-25h] BYREF
  int v7; // [rsp+38h] [rbp-21h] BYREF
  int v8; // [rsp+3Ch] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  int *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v5 = v3;
    v10 = &v5;
    v11 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v6 = v4;
    v13 = 2LL;
    v12 = &v6;
    v7 = v2;
    v14 = &v7;
    v15 = 4LL;
    v16 = &v8;
    v8 = v1;
    v17 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CB38, 0LL, 0LL, 6u, &v9);
  }
}
