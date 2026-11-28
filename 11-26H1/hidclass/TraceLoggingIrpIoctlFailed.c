/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x180012C3C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     GetHidReportDescriptor @ 0x180039C04 (GetHidReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x18003CC88 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     IsTraceLoggedRecently @ 0x180012D3C (IsTraceLoggedRecently.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

NTSTATUS __fastcall TraceLoggingIrpIoctlFailed(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r9
  int v7; // r10d
  const CHAR *v8; // r11
  __int16 v9; // ax
  __int16 v10; // ax
  __int16 v11; // [rsp+30h] [rbp-29h] BYREF
  __int16 v12; // [rsp+34h] [rbp-25h] BYREF
  int v13; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v15; // [rsp+60h] [rbp+7h]
  __int64 v16; // [rsp+68h] [rbp+Fh]
  __int16 *v17; // [rsp+70h] [rbp+17h]
  __int64 v18; // [rsp+78h] [rbp+1Fh]
  int *v19; // [rsp+80h] [rbp+27h]
  __int64 v20; // [rsp+88h] [rbp+2Fh]
  _BYTE v21[16]; // [rsp+90h] [rbp+37h] BYREF

  result = IsTraceLoggedRecently(a1, a2, a3, a1);
  if ( !(_BYTE)result && (unsigned int)dword_1800320E8 > 5 )
  {
    result = tlgKeywordOn(&dword_1800320E8, 0x400000000000LL, v4, v5);
    if ( (_BYTE)result )
    {
      if ( v6 )
        v9 = *(_WORD *)(v6 + 108);
      else
        v9 = 0;
      v11 = v9;
      v15 = &v11;
      v16 = 2LL;
      if ( v6 )
        v10 = *(_WORD *)(v6 + 110);
      else
        v10 = 0;
      v12 = v10;
      v18 = 2LL;
      v17 = &v12;
      v13 = v7;
      v19 = &v13;
      v20 = 4LL;
      tlgCreate1Sz_char((__int64)v21, v8);
      return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1800320E8, byte_18002CAA8, 0LL, 0LL, 6u, &v14);
    }
  }
  return result;
}
