/*
 * XREFs of NtfsTelemetryDismountBegin
 * Callers:
 *     NtfsDismountVolume
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NtfsTelemetryDismountBegin(
        __int128 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6)
{
  __int64 v6; // r9
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // [rsp+30h] [rbp-79h] BYREF
  __int64 v10; // [rsp+38h] [rbp-71h] BYREF
  __int128 v11; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v13; // [rsp+70h] [rbp-39h]
  __int64 v14; // [rsp+78h] [rbp-31h]
  __int128 *v15; // [rsp+80h] [rbp-29h]
  __int64 v16; // [rsp+88h] [rbp-21h]
  __int64 v17; // [rsp+90h] [rbp-19h]
  __int64 v18; // [rsp+98h] [rbp-11h]
  __int64 v19; // [rsp+A0h] [rbp-9h]
  __int64 v20; // [rsp+A8h] [rbp-1h]
  __int64 v21; // [rsp+B0h] [rbp+7h]
  __int64 v22; // [rsp+B8h] [rbp+Fh]
  __int64 *v23; // [rsp+C0h] [rbp+17h]
  __int64 v24; // [rsp+C8h] [rbp+1Fh]
  char *v25; // [rsp+D0h] [rbp+27h]
  __int64 v26; // [rsp+D8h] [rbp+2Fh]

  v11 = 0LL;
  if ( a1 && *a1 )
  {
    v11 = **a1;
  }
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v21 = v6;
      v13 = &v10;
      v15 = &v11;
      LODWORD(v9) = a5;
      v14 = 8LL;
      v23 = &v9;
      HIDWORD(v9) = a6;
      v25 = (char *)&v9 + 4;
      v16 = 16LL;
      v17 = v8;
      v18 = 16LL;
      v19 = v7;
      v20 = 16LL;
      v22 = 8LL;
      v24 = 4LL;
      v26 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074CA8,
        0LL,
        0LL,
        9u,
        &v12,
        v9,
        0x1000000LL,
        v11);
    }
  }
}
