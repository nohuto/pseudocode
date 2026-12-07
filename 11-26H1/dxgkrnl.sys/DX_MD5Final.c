/*
 * XREFs of ?DX_MD5Final@@YAXPEAUMD5_CTX@@@Z
 * Callers:
 *     ?CcdCreateMd5Checksum@@YAJPEBEIPEAE@Z
 * Callees:
 *     ?DX_MD5Update@@YAXPEAUMD5_CTX@@PEBEI@Z
 *     __security_check_cookie
 *     TransformMD5
 */

void __fastcall DX_MD5Final(struct MD5_CTX *a1)
{
  int v1; // r9d
  int v3; // edx
  unsigned int v4; // r8d
  __int64 v5; // r8
  __int64 i; // r9
  int v7; // ecx
  __int64 v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 j; // rdx
  __int64 v12; // rcx
  char v13; // al
  _DWORD v14[16]; // [rsp+20h] [rbp-58h] BYREF

  v1 = *(_DWORD *)a1;
  v3 = (*(_DWORD *)a1 >> 3) & 0x3F;
  v14[15] = *((_DWORD *)a1 + 1);
  v4 = 56 - v3;
  v14[14] = v1;
  if ( (v1 & 0x1F8u) >= 0x1C0 )
  {
    v4 = 120 - v3;
  }
  DX_MD5Update(a1, byte_1401693F0, v4);
  v5 = 0LL;
  for ( i = 0LL; i != 14; ++i )
  {
    v7 = *((unsigned __int8 *)a1 + v5 + 24);
    v8 = (unsigned int)(v5 + 1);
    v9 = (*((unsigned __int8 *)a1 + (unsigned int)(v5 + 2) + 24) | (*((unsigned __int8 *)a1 + (unsigned int)(v5 + 3)
                                                                                            + 24) << 8)) << 8;
    v5 = (unsigned int)(v5 + 4);
    v14[i] = v7 | ((*((unsigned __int8 *)a1 + v8 + 24) | v9) << 8);
  }
  TransformMD5((int *)a1 + 2, v14, v5);
  v10 = 0LL;
  for ( j = 0LL; j != 4; ++j )
  {
    *((_BYTE *)a1 + v10 + 88) = *((_BYTE *)a1 + 4 * j + 8);
    *((_BYTE *)a1 + (unsigned int)(v10 + 1) + 88) = *((_BYTE *)a1 + 4 * j + 9);
    *((_BYTE *)a1 + (unsigned int)(v10 + 2) + 88) = *((_BYTE *)a1 + 4 * j + 10);
    v12 = (unsigned int)(v10 + 3);
    v13 = *((_BYTE *)a1 + 4 * j + 11);
    v10 = (unsigned int)(v10 + 4);
    *((_BYTE *)a1 + v12 + 88) = v13;
  }
}
