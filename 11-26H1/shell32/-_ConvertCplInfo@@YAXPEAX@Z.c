/*
 * XREFs of ?_ConvertCplInfo@@YAXPEAX@Z @ 0x1803DDCD0
 * Callers:
 *     ?_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z @ 0x1803DDE3C (-_InitializeControl@@YAHPEBUCPLMODULE@@PEAUCPLITEM@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall _ConvertCplInfo(char *a1)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  _OWORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR v17[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h]
  __int128 v19; // [rsp+80h] [rbp-80h]
  __int128 v20; // [rsp+90h] [rbp-70h]
  CHAR v21[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v22; // [rsp+B0h] [rbp-50h]
  __int128 v23; // [rsp+C0h] [rbp-40h]
  __int128 v24; // [rsp+D0h] [rbp-30h]
  __int128 v25; // [rsp+E0h] [rbp-20h]
  __int128 v26; // [rsp+F0h] [rbp-10h]
  __int128 v27; // [rsp+100h] [rbp+0h]
  _OWORD v28[2]; // [rsp+110h] [rbp+10h]

  v2 = *((_OWORD *)a1 + 2);
  v16[0] = *((_OWORD *)a1 + 1);
  v3 = *((_OWORD *)a1 + 3);
  v16[1] = v2;
  v4 = *((_OWORD *)a1 + 4);
  *(_OWORD *)v17 = v3;
  v5 = *((_OWORD *)a1 + 5);
  v18 = v4;
  v6 = *((_OWORD *)a1 + 6);
  v19 = v5;
  v7 = *((_OWORD *)a1 + 7);
  v20 = v6;
  v8 = *((_OWORD *)a1 + 8);
  *(_OWORD *)v21 = v7;
  v9 = *((_OWORD *)a1 + 9);
  v22 = v8;
  v10 = *((_OWORD *)a1 + 10);
  v23 = v9;
  v11 = *((_OWORD *)a1 + 11);
  v24 = v10;
  v12 = *((_OWORD *)a1 + 12);
  v25 = v11;
  v13 = *((_OWORD *)a1 + 13);
  v26 = v12;
  v14 = *((_OWORD *)a1 + 14);
  v27 = v13;
  v15 = *(_OWORD *)(a1 + 236);
  v28[0] = v14;
  *(_OWORD *)((char *)v28 + 12) = v15;
  MultiByteToWideChar(0, 1u, (LPCCH)v16 + 12, 32, (LPWSTR)a1 + 14, 32);
  MultiByteToWideChar(0, 1u, &v17[12], 64, (LPWSTR)a1 + 46, 64);
  MultiByteToWideChar(0, 1u, &v21[12], 128, (LPWSTR)a1 + 110, 128);
  *(_DWORD *)a1 = 476;
}
