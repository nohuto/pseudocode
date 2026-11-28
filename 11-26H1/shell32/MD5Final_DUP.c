/*
 * XREFs of MD5Final_DUP @ 0x1805CB758
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1805CB66C (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     MD5Update_DUP @ 0x180169A14 (MD5Update_DUP.c)
 *     MD5_Transform @ 0x180169AF8 (MD5_Transform.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall MD5Final_DUP(_DWORD *a1)
{
  unsigned int v1; // r9d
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
  char result; // al
  _DWORD v14[16]; // [rsp+20h] [rbp-58h] BYREF

  v1 = *a1;
  v3 = (*a1 >> 3) & 0x3F;
  v14[15] = a1[1];
  v4 = 56 - v3;
  v14[14] = v1;
  if ( (v1 & 0x1F8) >= 0x1C0 )
    v4 = 120 - v3;
  MD5Update_DUP(a1, byte_180697610, v4);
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
  MD5_Transform(a1 + 2, v14);
  v10 = 0LL;
  for ( j = 0LL; j != 4; ++j )
  {
    *((_BYTE *)a1 + v10 + 88) = a1[j + 2];
    *((_BYTE *)a1 + (unsigned int)(v10 + 1) + 88) = BYTE1(a1[j + 2]);
    *((_BYTE *)a1 + (unsigned int)(v10 + 2) + 88) = BYTE2(a1[j + 2]);
    v12 = (unsigned int)(v10 + 3);
    result = HIBYTE(a1[j + 2]);
    v10 = (unsigned int)(v10 + 4);
    *((_BYTE *)a1 + v12 + 88) = result;
  }
  return result;
}
