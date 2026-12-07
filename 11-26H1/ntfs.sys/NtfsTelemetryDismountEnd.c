/*
 * XREFs of NtfsTelemetryDismountEnd
 * Callers:
 *     NtfsDismountVolume
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall NtfsTelemetryDismountEnd(
        __int128 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v13; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v15; // [rsp+80h] [rbp-80h]
  __int64 v16; // [rsp+88h] [rbp-78h]
  __int128 *v17; // [rsp+90h] [rbp-70h]
  __int64 v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  __int64 v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  char *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  __int64 *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]

  v13 = 0LL;
  if ( a1 && *a1 )
  {
    v13 = **a1;
  }
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL) )
    {
      v23 = v7;
      v15 = &v11;
      v17 = &v13;
      v16 = 8LL;
      v25 = &v10;
      v27 = (char *)&v10 + 4;
      v29 = &v12;
      v18 = 16LL;
      v19 = v9;
      v20 = 16LL;
      v21 = v8;
      v22 = 16LL;
      v24 = 8LL;
      v26 = 4LL;
      v28 = 4LL;
      v30 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1400961B8,
        byte_140074C21,
        0LL,
        0LL,
        0xAu,
        &v14,
        __PAIR64__(a6, a5),
        0x1000000LL,
        a7,
        v13);
    }
  }
}
