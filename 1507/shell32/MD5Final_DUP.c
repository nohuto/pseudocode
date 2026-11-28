/*
 * XREFs of MD5Final_DUP @ 0x1800330FC
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180032BA0 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 * Callees:
 *     MD5Update_DUP @ 0x180033214 (MD5Update_DUP.c)
 *     sub_180033308 @ 0x180033308 (sub_180033308.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

char __fastcall MD5Final_DUP(_DWORD *a1)
{
  int v1; // r8d
  int v2; // eax
  unsigned int v4; // edi
  int *v5; // r9
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // rax
  int v9; // edx
  char *v10; // rdx
  __int64 v11; // r8
  char v12; // al
  __int64 v13; // rcx
  char result; // al
  _BYTE v15[56]; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+5Ch] [rbp-1Ch]

  v1 = 56;
  v2 = a1[1];
  v16 = *a1;
  v17 = v2;
  if ( ((v16 >> 3) & 0x3F) >= 0x38 )
    v1 = 120;
  MD5Update_DUP(a1, &unk_1805F9B80, v1 - ((v16 >> 3) & 0x3F));
  v4 = 2;
  v5 = (int *)v15;
  LODWORD(v6) = 2;
  v7 = 14LL;
  do
  {
    v8 = (unsigned int)(v6 - 2);
    v9 = (*((unsigned __int8 *)a1 + (unsigned int)(v6 - 1) + 24) | ((*((unsigned __int8 *)a1 + (unsigned int)v6 + 24) | (*((unsigned __int8 *)a1 + (unsigned int)(v6 + 1) + 24) << 8)) << 8)) << 8;
    v6 = (unsigned int)(v6 + 4);
    *v5++ = *((unsigned __int8 *)a1 + v8 + 24) | v9;
    --v7;
  }
  while ( v7 );
  sub_180033308(a1 + 2, v15, v6, v5);
  v10 = (char *)a1 + 9;
  v11 = 4LL;
  do
  {
    *((_BYTE *)a1 + v4 + 86) = *(v10 - 1);
    v12 = *v10;
    v10 += 4;
    *((_BYTE *)a1 + v4 + 87) = v12;
    *((_BYTE *)a1 + v4 + 88) = *(v10 - 3);
    v13 = v4 + 1;
    result = *(v10 - 2);
    v4 += 4;
    *((_BYTE *)a1 + v13 + 88) = result;
    --v11;
  }
  while ( v11 );
  return result;
}
