/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1400F5F60
 * Callers:
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int128 *v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  int *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  int *v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  __int64 *v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]

  v14 = 0LL;
  if ( a1 && *a1 )
    v14 = **a1;
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v24 = v7;
      v16 = &v12;
      v12 = 0x1000000LL;
      v18 = &v14;
      v10 = a5;
      v17 = 8LL;
      v26 = &v10;
      v11 = a6;
      v28 = &v11;
      v13 = a7;
      v30 = &v13;
      v19 = 16LL;
      v20 = v9;
      v21 = 16LL;
      v22 = v8;
      v23 = 16LL;
      v25 = 8LL;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074C21,
        0LL,
        0LL,
        0xAu,
        (PEVENT_DATA_DESCRIPTOR)v15);
    }
  }
}
