/*
 * XREFs of sub_140AAC8A0
 * Callers:
 *     sub_140881344
 *     sub_140A22938
 *     sub_140A25494
 * Callees:
 *     __security_check_cookie
 *     sub_14043AE00
 *     sub_14043B170
 */

__int64 __fastcall sub_140AAC8A0(
        int a1,
        char *a2,
        char *a3,
        unsigned int a4,
        __int64 *a5,
        unsigned int a6,
        __int128 *a7,
        int a8,
        char *a9)
{
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v19; // [rsp+20h] [rbp-B1h]
  __int64 (__fastcall **v20)(int, int, int, int, __int64, int, __int64); // [rsp+40h] [rbp-91h] BYREF
  __int128 v21; // [rsp+48h] [rbp-89h]
  __int128 v22; // [rsp+58h] [rbp-79h]
  __int128 v23; // [rsp+68h] [rbp-69h]
  __int128 v24; // [rsp+78h] [rbp-59h]
  __int128 v25; // [rsp+88h] [rbp-49h]
  __int128 v26; // [rsp+98h] [rbp-39h]
  __int128 v27; // [rsp+A8h] [rbp-29h]
  __int128 v28; // [rsp+B8h] [rbp-19h]
  __int128 v29; // [rsp+C8h] [rbp-9h]
  __int128 v30; // [rsp+D8h] [rbp+7h]

  v20 = &off_140004D10;
  v9 = a7[1];
  v21 = *a7;
  v10 = a7[2];
  v22 = v9;
  v11 = a7[3];
  v23 = v10;
  v12 = a7[4];
  v24 = v11;
  v13 = a7[5];
  v25 = v12;
  v14 = a7[6];
  v26 = v13;
  v15 = a7[7];
  v27 = v14;
  v16 = a7[8];
  v28 = v15;
  v17 = a7[9];
  v29 = v16;
  v30 = v17;
  v19 = *a5;
  if ( a1 )
  {
    sub_14043AE00((__int64)&v20, a2, a3, a4, v19, a6, a9);
  }
  else
  {
    sub_14043B170((__int64)&v20, a2, a3, a4, v19, a6, a9);
  }
  return 0LL;
}
