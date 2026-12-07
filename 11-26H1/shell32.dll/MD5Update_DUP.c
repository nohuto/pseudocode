/*
 * XREFs of MD5Update_DUP
 * Callers:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z
 *     MD5Final_DUP
 * Callees:
 *     __security_check_cookie
 *     MD5_Transform
 */

__int64 __fastcall MD5Update_DUP(unsigned int *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // edi
  unsigned int v7; // eax
  __int64 result; // rax
  int v9; // r9d
  char v10; // cl
  __int64 v11; // r8
  __int64 i; // r9
  int v13; // ecx
  __int64 v14; // rax
  int v15; // edx
  _DWORD v16[16]; // [rsp+20h] [rbp-78h] BYREF

  v3 = *a1;
  v4 = a3;
  v7 = *a1 + 8 * a3;
  if ( v7 < *a1 )
  {
    ++a1[1];
  }
  *a1 = v7;
  result = a3 >> 29;
  a1[1] += result;
  if ( a3 )
  {
    v9 = (v3 >> 3) & 0x3F;
    do
    {
      v10 = *a2;
      --v4;
      result = v9;
      ++a2;
      *((_BYTE *)a1 + v9 + 24) = v10;
      if ( v9 == 63 )
      {
        v11 = 0LL;
        for ( i = 0LL; i != 16; ++i )
        {
          v13 = *((unsigned __int8 *)a1 + v11 + 24);
          v14 = (unsigned int)(v11 + 1);
          v15 = (*((unsigned __int8 *)a1 + (unsigned int)(v11 + 2) + 24) | (*((unsigned __int8 *)a1
                                                                            + (unsigned int)(v11 + 3)
                                                                            + 24) << 8)) << 8;
          v11 = (unsigned int)(v11 + 4);
          v16[i] = v13 | ((*((unsigned __int8 *)a1 + v14 + 24) | v15) << 8);
        }
        result = MD5_Transform((int *)a1 + 2, v16, v11);
        v9 = 0;
      }
      else
      {
        ++v9;
      }
    }
    while ( v4 );
  }
  return result;
}
