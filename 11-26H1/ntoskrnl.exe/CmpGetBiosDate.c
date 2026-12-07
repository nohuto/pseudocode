/*
 * XREFs of CmpGetBiosDate
 * Callers:
 *     CmpSetSystemBiosInformation
 *     CmpSetVideoBiosInformation
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     strtoul
 */

char __fastcall CmpGetBiosDate(__int64 a1, unsigned int a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // r12
  _BYTE *i; // rdi
  _BYTE *v8; // r14
  char v9; // dl
  char v10; // r8
  int v11; // ecx
  unsigned int v12; // r15d
  unsigned int v13; // ebx
  unsigned int v14; // ecx
  char v15; // r8
  char v16; // dl
  char v17; // bl
  char v18; // di
  unsigned __int8 v19; // cl
  char result; // al
  __int64 Buf1; // [rsp+20h] [rbp-30h] BYREF
  __int16 v22; // [rsp+28h] [rbp-28h]
  char v23; // [rsp+2Ah] [rbp-26h]
  __int16 Buf2; // [rsp+30h] [rbp-20h] BYREF
  __int16 Str; // [rsp+32h] [rbp-1Eh] BYREF
  char v26; // [rsp+34h] [rbp-1Ch]
  _BYTE v27[5]; // [rsp+35h] [rbp-1Bh] BYREF
  char v28; // [rsp+3Ah] [rbp-16h]

  Buf1 = 0LL;
  v4 = a1 + a2 - 5LL;
  v22 = 0;
  v23 = 0;
  for ( i = (_BYTE *)(a1 + 2); (unsigned __int64)i < v4; ++i )
  {
    if ( *i == 47 && i[3] == 47 && (unsigned __int8)(*(i - 1) - 48) <= 9u && (unsigned __int8)(i[1] - 48) <= 9u )
    {
      v8 = i + 2;
      if ( (unsigned __int8)(i[2] - 48) <= 9u )
      {
        v9 = i[4];
        if ( (unsigned __int8)(v9 - 48) <= 9u )
        {
          v10 = i[5];
          if ( (unsigned __int8)(v10 - 48) <= 9u )
          {
            v11 = *(_DWORD *)(i - 2);
            v27[4] = i[2];
            *(_DWORD *)v27 = v11;
            if ( (unsigned __int8)(v11 - 48) > 9u )
            {
              v27[0] = 48;
            }
            LOBYTE(Str) = v9;
            HIBYTE(Str) = v10;
            v28 = 0;
            v27[2] = 0;
            v26 = 0;
            v12 = strtoul((const char *)&Str, 0LL, 16);
            v13 = strtoul(v27, 0LL, 16);
            v14 = strtoul(&v27[3], 0LL, 16);
            if ( v13 - 1 <= 0x11 && v14 - 1 <= 0x30 )
            {
              if ( a4
                && (v15 = i[6], (unsigned __int8)(v15 - 48) <= 9u)
                && (v16 = i[7], (unsigned __int8)(v16 - 48) <= 9u)
                && (*((_WORD *)i + 2) == 14641 || *((_WORD *)i + 2) == 12338) )
              {
                v17 = i[4];
                v18 = i[5];
                HIBYTE(Buf2) = v18;
                LOBYTE(Buf2) = v17;
                LOBYTE(Str) = v15;
                HIBYTE(Str) = v16;
              }
              else if ( v12 >= 0x80 )
              {
                v17 = 49;
                Buf2 = 14641;
                v18 = 57;
              }
              else
              {
                v17 = 50;
                Buf2 = 12338;
                v18 = 48;
              }
              v27[2] = 47;
              v26 = 47;
              if ( memcmp(&Buf1, &Buf2, 0xAuLL) < 0 )
              {
                WORD1(Buf1) = Str;
                *(_WORD *)((char *)&Buf1 + 5) = *(_WORD *)v27;
                v22 = *(_WORD *)&v27[3];
                LOBYTE(Buf1) = v17;
                BYTE1(Buf1) = v18;
                BYTE4(Buf1) = 47;
                HIBYTE(Buf1) = 47;
              }
              i = v8;
            }
          }
        }
      }
    }
  }
  if ( (_BYTE)Buf1 )
  {
    v19 = BYTE6(Buf1);
    *(_BYTE *)a3 = BYTE5(Buf1);
    result = 1;
    *(_WORD *)(a3 + 1) = __PAIR16__(HIBYTE(Buf1), v19);
    *(_WORD *)(a3 + 3) = v22;
    *(_WORD *)(a3 + 6) = WORD1(Buf1);
    *(_BYTE *)(a3 + 5) = 47;
    *(_BYTE *)(a3 + 8) = 0;
  }
  else
  {
    *(_BYTE *)a3 = 0;
    return 0;
  }
  return result;
}
