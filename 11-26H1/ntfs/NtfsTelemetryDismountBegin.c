/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x14026BE3C
 * Callers:
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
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
  int v9; // [rsp+30h] [rbp-79h] BYREF
  int v10; // [rsp+34h] [rbp-75h] BYREF
  __int64 v11; // [rsp+38h] [rbp-71h] BYREF
  __int128 v12; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  __int128 *v16; // [rsp+80h] [rbp-29h]
  __int64 v17; // [rsp+88h] [rbp-21h]
  __int64 v18; // [rsp+90h] [rbp-19h]
  __int64 v19; // [rsp+98h] [rbp-11h]
  __int64 v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  __int64 v22; // [rsp+B0h] [rbp+7h]
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  int *v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C8h] [rbp+1Fh]
  int *v26; // [rsp+D0h] [rbp+27h]
  __int64 v27; // [rsp+D8h] [rbp+2Fh]

  v12 = 0LL;
  if ( a1 && *a1 )
    v12 = **a1;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v22 = v6;
      v14 = &v11;
      v11 = 0x1000000LL;
      v16 = &v12;
      v9 = a5;
      v15 = 8LL;
      v24 = &v9;
      v10 = a6;
      v26 = &v10;
      v17 = 16LL;
      v18 = v8;
      v19 = 16LL;
      v20 = v7;
      v21 = 16LL;
      v23 = 8LL;
      v25 = 4LL;
      v27 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074CA8,
        0LL,
        0LL,
        9u,
        (PEVENT_DATA_DESCRIPTOR)v13);
    }
  }
}
