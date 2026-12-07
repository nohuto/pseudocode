/*
 * XREFs of ?DX_MD5Update@@YAXPEAUMD5_CTX@@PEBEI@Z
 * Callers:
 *     ?CcdCreateMd5Checksum@@YAJPEBEIPEAE@Z
 *     ?DX_MD5Final@@YAXPEAUMD5_CTX@@@Z
 * Callees:
 *     __security_check_cookie
 *     TransformMD5
 */

void __fastcall DX_MD5Update(struct MD5_CTX *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // r9d
  unsigned int v4; // edi
  unsigned int v7; // eax
  int v8; // r9d
  char v9; // cl
  __int64 v10; // r8
  __int64 i; // r9
  int v12; // ecx
  __int64 v13; // rax
  int v14; // edx
  _DWORD v15[16]; // [rsp+20h] [rbp-78h] BYREF

  v3 = *(_DWORD *)a1;
  v4 = a3;
  v7 = *(_DWORD *)a1 + 8 * a3;
  if ( v7 < *(_DWORD *)a1 )
  {
    ++*((_DWORD *)a1 + 1);
  }
  *(_DWORD *)a1 = v7;
  *((_DWORD *)a1 + 1) += a3 >> 29;
  if ( a3 )
  {
    v8 = (v3 >> 3) & 0x3F;
    do
    {
      v9 = *a2;
      --v4;
      ++a2;
      *((_BYTE *)a1 + v8 + 24) = v9;
      if ( v8 == 63 )
      {
        v10 = 0LL;
        for ( i = 0LL; i != 16; ++i )
        {
          v12 = *((unsigned __int8 *)a1 + v10 + 24);
          v13 = (unsigned int)(v10 + 1);
          v14 = (*((unsigned __int8 *)a1 + (unsigned int)(v10 + 2) + 24) | (*((unsigned __int8 *)a1
                                                                            + (unsigned int)(v10 + 3)
                                                                            + 24) << 8)) << 8;
          v10 = (unsigned int)(v10 + 4);
          v15[i] = v12 | ((*((unsigned __int8 *)a1 + v13 + 24) | v14) << 8);
        }
        TransformMD5((int *)a1 + 2, v15, v10);
        v8 = 0;
      }
      else
      {
        ++v8;
      }
    }
    while ( v4 );
  }
}
