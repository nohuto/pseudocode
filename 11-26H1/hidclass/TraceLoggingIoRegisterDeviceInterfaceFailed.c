/*
 * XREFs of TraceLoggingIoRegisterDeviceInterfaceFailed @ 0x180025540
 * Callers:
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIoRegisterDeviceInterfaceFailed(__int64 a1)
{
  __int64 v1; // r9
  int v2; // r10d
  int v3; // r11d
  __int16 v4; // ax
  __int16 v5; // ax
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  int v9; // [rsp+3Ch] [rbp-1Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  __int16 *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  int *v15; // [rsp+80h] [rbp+27h]
  __int64 v16; // [rsp+88h] [rbp+2Fh]
  int *v17; // [rsp+90h] [rbp+37h]
  __int64 v18; // [rsp+98h] [rbp+3Fh]

  if ( a1 && (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v1 )
      v4 = *(_WORD *)(v1 + 108);
    else
      v4 = 0;
    v6 = v4;
    v11 = &v6;
    v12 = 2LL;
    if ( v1 )
      v5 = *(_WORD *)(v1 + 110);
    else
      v5 = 0;
    v7 = v5;
    v14 = 2LL;
    v13 = &v7;
    v8 = v3;
    v15 = &v8;
    v16 = 4LL;
    v17 = &v9;
    v9 = v2;
    v18 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002D0AC, 0LL, 0LL, 6u, &v10);
  }
}
