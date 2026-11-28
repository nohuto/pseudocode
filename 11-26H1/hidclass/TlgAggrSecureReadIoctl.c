/*
 * XREFs of TlgAggrSecureReadIoctl @ 0x180020378
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180019D74 (_tlgKeywordOn.c)
 *     _tlgWriteAgg @ 0x180027DF4 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x180028010 (__security_check_cookie.c)
 */

void TlgAggrSecureReadIoctl()
{
  __int64 v0; // r9
  char v1; // r10
  __int16 v2; // ax
  __int16 v3; // ax
  char v4; // [rsp+30h] [rbp-49h] BYREF
  __int16 v5; // [rsp+34h] [rbp-45h] BYREF
  __int16 v6; // [rsp+38h] [rbp-41h] BYREF
  __int64 v7; // [rsp+40h] [rbp-39h] BYREF
  __int64 v8; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v9[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v10; // [rsp+70h] [rbp-9h]
  __int64 v11; // [rsp+78h] [rbp-1h]
  char *v12; // [rsp+80h] [rbp+7h]
  __int64 v13; // [rsp+88h] [rbp+Fh]
  __int64 *v14; // [rsp+90h] [rbp+17h]
  __int64 v15; // [rsp+98h] [rbp+1Fh]
  __int16 *v16; // [rsp+A0h] [rbp+27h]
  __int64 v17; // [rsp+A8h] [rbp+2Fh]
  __int16 *v18; // [rsp+B0h] [rbp+37h]
  __int64 v19; // [rsp+B8h] [rbp+3Fh]

  if ( (unsigned int)dword_1800320E8 > 5 && tlgKeywordOn((__int64)&dword_1800320E8, 0x400000000000LL) )
  {
    v11 = 8LL;
    v10 = &v7;
    v12 = &v4;
    v7 = 1LL;
    v14 = &v8;
    v4 = v1;
    v13 = 1LL;
    v8 = 0x2000000LL;
    v15 = 8LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v5 = v2;
    v16 = &v5;
    v17 = 2LL;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v6 = v3;
    v19 = 2LL;
    v18 = &v6;
    tlgWriteAgg(1, (unsigned int)&unk_18002CAE0, 0, 7, (__int64)v9);
  }
}
