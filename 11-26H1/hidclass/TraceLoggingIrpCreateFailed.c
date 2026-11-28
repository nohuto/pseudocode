/*
 * XREFs of TraceLoggingIrpCreateFailed @ 0x18000C764
 * Callers:
 *     HidpIrpMajorCreate @ 0x18000AFC0 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x18000F6B4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x18000F758 (_tlgCreate1Sz_char.c)
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingIrpCreateFailed(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int16 v5; // ax
  __int16 v6; // ax
  __int16 v7; // [rsp+30h] [rbp-19h] BYREF
  __int16 v8; // [rsp+34h] [rbp-15h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-9h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int16 *v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  _BYTE v14[16]; // [rsp+80h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1800320E8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800320E8, 0x400000000000LL, a3, a1) )
  {
    if ( v3 )
      v5 = *(_WORD *)(v3 + 108);
    else
      v5 = 0;
    v7 = v5;
    v10 = &v7;
    v11 = 2LL;
    if ( v3 )
      v6 = *(_WORD *)(v3 + 110);
    else
      v6 = 0;
    v8 = v6;
    v13 = 2LL;
    v12 = &v8;
    tlgCreate1Sz_char(v14, v4);
    tlgWriteTransfer_EtwWriteTransfer(&dword_1800320E8, &unk_18002CA76, 0LL, 0LL, 5, v9);
  }
}
