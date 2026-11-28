/*
 * XREFs of TraceLoggingDeviceResetNotificationFailed @ 0x180026B90
 * Callers:
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x18001C34C (HidpFdoEnqueuePdoDeviceResetNotification.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TraceLoggingDeviceResetNotificationFailed()
{
  __int64 v0; // r9
  __int16 v1; // ax
  __int16 v2; // ax
  __int16 v3; // [rsp+30h] [rbp-29h] BYREF
  __int16 v4; // [rsp+34h] [rbp-25h] BYREF
  int v5; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v7; // [rsp+60h] [rbp+7h]
  __int64 v8; // [rsp+68h] [rbp+Fh]
  __int16 *v9; // [rsp+70h] [rbp+17h]
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  int *v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  _BYTE v13[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v3 = v1;
    v7 = &v3;
    v8 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v4 = v2;
    v10 = 2LL;
    v9 = &v4;
    v5 = -1073741823;
    v11 = &v5;
    v12 = 4LL;
    tlgCreate1Sz_char((__int64)v13, "Device being removed");
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002D644, 0LL, 0LL, 6u, &v6);
  }
}
