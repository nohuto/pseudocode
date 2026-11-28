/*
 * XREFs of TraceLoggingGetSetReportFailed @ 0x18000F590
 * Callers:
 *     HidpGetSetReport @ 0x18000E810 (HidpGetSetReport.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingGetSetReportFailed(__int64 a1, int a2, int a3, __int64 a4)
{
  __int16 v4; // ax
  __int16 v5; // ax
  __int16 v6; // [rsp+30h] [rbp-39h] BYREF
  __int16 v7; // [rsp+34h] [rbp-35h] BYREF
  int v8; // [rsp+38h] [rbp-31h] BYREF
  int v9; // [rsp+3Ch] [rbp-2Dh] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-29h] BYREF
  __int16 *v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  __int16 *v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  int *v15; // [rsp+80h] [rbp+17h]
  __int64 v16; // [rsp+88h] [rbp+1Fh]
  int *v17; // [rsp+90h] [rbp+27h]
  __int64 v18; // [rsp+98h] [rbp+2Fh]
  _BYTE v19[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800320E8 > 5
    && (qword_1800320F8 & 0x400000000000LL) != 0
    && (qword_180032100 & 0x400000000000LL) == qword_180032100 )
  {
    if ( a1 )
      v4 = *(_WORD *)(a1 + 108);
    else
      v4 = 0;
    v6 = v4;
    v11 = &v6;
    v12 = 2LL;
    if ( a1 )
      v5 = *(_WORD *)(a1 + 110);
    else
      v5 = 0;
    v7 = v5;
    v14 = 2LL;
    v13 = &v7;
    v8 = a2;
    v15 = &v8;
    v17 = &v9;
    v16 = 4LL;
    v9 = a3;
    v18 = 4LL;
    tlgCreate1Sz_char(v19, a4);
    tlgWriteTransfer_EtwWriteTransfer(&dword_1800320E8, &unk_18002CDD9, 0LL, 0LL, 7, v10);
  }
}
