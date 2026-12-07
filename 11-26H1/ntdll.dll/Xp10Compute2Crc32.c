/*
 * XREFs of Xp10Compute2Crc32
 * Callers:
 *     Xp10ReadAndValidateCrc
 * Callees:
 *     __security_check_cookie
 *     Xp10ScatteredReadBytes
 */

__int64 __fastcall Xp10Compute2Crc32(__int64 *a1)
{
  __int64 *v2; // rdx
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // rbp
  bool v6; // zf
  unsigned __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // r8d
  unsigned int Bytes; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // r9d
  char v15; // al
  unsigned int v16; // ecx
  char v18[256]; // [rsp+20h] [rbp-128h] BYREF

  v2 = (__int64 *)a1[4];
  v3 = -1;
  v4 = 0LL;
  v5 = a1[2] - v2[2 * a1[3]];
  v6 = *a1 + v5 == 0;
  v7 = *a1 + v5;
  a1[3] = 0LL;
  v8 = *v2;
  *a1 = *v2;
  v9 = v2[1];
  a1[2] = 0LL;
  a1[1] = v8 + v9;
  if ( !v6 )
  {
    do
    {
      v10 = v7 - v4;
      if ( v7 - v4 > 0x100 )
      {
        v10 = 256;
      }
      Bytes = Xp10ScatteredReadBytes((__int64)a1, v18, v10);
      v12 = 0LL;
      v13 = Bytes;
      if ( Bytes )
      {
        do
        {
          v14 = 8;
          v3 ^= (unsigned __int8)v18[v12];
          do
          {
            v15 = v3;
            v16 = v3 >> 1;
            v3 = (v3 >> 1) ^ 0x82F63B78;
            if ( (v15 & 1) == 0 )
            {
              v3 = v16;
            }
            --v14;
          }
          while ( v14 );
          v12 = (unsigned int)(v12 + 1);
        }
        while ( (unsigned int)v12 < (unsigned int)v13 );
      }
      v4 += v13;
    }
    while ( v4 < v7 );
  }
  return ~v3;
}
