/*
 * XREFs of desexpand128to192 @ 0x1C004D274
 * Callers:
 *     SetKeyTable @ 0x1C01E591C (SetKeyTable.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     MD5Final @ 0x1C004D7D8 (MD5Final.c)
 *     MD5Update @ 0x1C004D8B8 (MD5Update.c)
 */

__int64 __fastcall desexpand128to192(__int64 a1, __int64 a2)
{
  __int128 v3; // xmm0
  __int64 result; // rax
  __int128 v5; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v6; // [rsp+30h] [rbp-D0h]
  __int128 v7; // [rsp+40h] [rbp-C0h]
  __int128 v8; // [rsp+50h] [rbp-B0h]
  __int128 v9; // [rsp+60h] [rbp-A0h]
  __int128 v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+80h] [rbp-80h]
  _OWORD v12[5]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v13[24]; // [rsp+E0h] [rbp-20h]
  char v14[16]; // [rsp+100h] [rbp+0h] BYREF

  *(_QWORD *)&v5 = 0LL;
  *((_QWORD *)&v5 + 1) = 0xEFCDAB8967452301uLL;
  *(_QWORD *)&v6 = 0x1032547698BADCFELL;
  MD5Update(&v5, a1, 16LL);
  v12[0] = v5;
  v12[2] = v7;
  v12[1] = v6;
  v12[4] = v9;
  v12[3] = v8;
  *(_QWORD *)&v13[16] = v11;
  *(_OWORD *)v13 = v10;
  strcpy(v14, "Dan Simon  ");
  MD5Update(&v5, v14, 12LL);
  MD5Final(&v5);
  strcpy(v14, "Scott Field");
  MD5Update(v12, v14, 12LL);
  MD5Final(v12);
  v3 = *(_OWORD *)&v13[8];
  *(_DWORD *)a2 = DWORD2(v10) ^ HIDWORD(v10);
  result = (unsigned int)v11 ^ HIDWORD(v11);
  *(_DWORD *)(a2 + 4) = result;
  *(_OWORD *)(a2 + 8) = v3;
  return result;
}
