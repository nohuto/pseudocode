/*
 * XREFs of rijndaelKeySched @ 0x1C004D090
 * Callers:
 *     aeskey @ 0x1C004C5E8 (aeskey.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

char __fastcall rijndaelKeySched(void *Src, __int64 a2, int a3)
{
  int v3; // r15d
  int v6; // eax
  int v7; // ebx
  int v8; // r10d
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r11
  bool v12; // zf
  int v13; // esi
  __int64 v14; // r11
  __int64 v15; // r9
  _BYTE *v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  bool v20; // zf
  _BYTE v22[4]; // [rsp+1Ch] [rbp-34h]
  _BYTE v23[3]; // [rsp+20h] [rbp-30h] BYREF
  char v24; // [rsp+21h] [rbp-2Fh]
  char v25; // [rsp+22h] [rbp-2Eh]
  char v26; // [rsp+23h] [rbp-2Dh]
  unsigned __int8 v27; // [rsp+2Ch] [rbp-24h]
  unsigned __int8 v28; // [rsp+2Dh] [rbp-23h]
  unsigned __int8 v29; // [rsp+2Eh] [rbp-22h]
  unsigned __int8 v30; // [rsp+2Fh] [rbp-21h]
  char v31; // [rsp+30h] [rbp-20h]
  char v32; // [rsp+31h] [rbp-1Fh]
  char v33; // [rsp+32h] [rbp-1Eh]
  char v34; // [rsp+33h] [rbp-1Dh]

  v3 = a3 - 6;
  LOBYTE(v6) = (unsigned __int8)memmove(v23, Src, 4 * (a3 - 6));
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  if ( v3 > 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    do
    {
      if ( v7 >= a3 + 1 )
        break;
      while ( v9 < v3 )
      {
        v12 = v10 == 4;
        if ( v10 >= 4 )
          goto LABEL_9;
        v6 = *(_DWORD *)&v23[4 * v9++];
        *(_DWORD *)(a2 + 4 * (v11 + v10)) = v6;
        ++v8;
        ++v10;
      }
      v12 = v10 == 4;
LABEL_9:
      if ( v12 )
      {
        ++v7;
        v11 += 4LL;
        v8 = 0;
        v10 = 0LL;
      }
    }
    while ( v9 < v3 );
  }
  v13 = a3 + 1;
  v14 = v7;
  if ( v7 < (__int64)(a3 + 1) )
  {
    v15 = v8;
    v16 = &rcon;
    do
    {
      v17 = 1LL;
      v23[0] ^= S[(unsigned __int8)v22[4 * v3 + 1]];
      v24 ^= S[(unsigned __int8)v22[4 * v3 + 2]];
      v25 ^= S[(unsigned __int8)v22[4 * v3 + 3]];
      v26 ^= S[(unsigned __int8)v22[4 * v3]];
      LOBYTE(v6) = *v16;
      v16 += 4;
      v23[0] ^= v6;
      if ( v3 == 8 )
      {
        do
        {
          *(_DWORD *)&v23[4 * v17] ^= *(_DWORD *)&v22[4 * v17];
          ++v17;
        }
        while ( v17 < 4 );
        v18 = 5LL;
        v31 ^= S[v27];
        v32 ^= S[v28];
        v33 ^= S[v29];
        LOBYTE(v6) = S[v30];
        v34 ^= v6;
        while ( v18 < v3 )
        {
          v6 = *(_DWORD *)&v22[4 * v18];
          *(_DWORD *)&v23[4 * v18++] ^= v6;
        }
      }
      else if ( v3 > 1LL )
      {
        do
        {
          v6 = *(_DWORD *)&v22[4 * v17];
          *(_DWORD *)&v23[4 * v17++] ^= v6;
        }
        while ( v17 < v3 );
      }
      v19 = 0LL;
      while ( v19 < v3 )
      {
        if ( v7 >= v13 )
          break;
        while ( v19 < v3 )
        {
          v20 = v15 == 4;
          if ( v15 >= 4 )
            goto LABEL_29;
          v6 = *(_DWORD *)&v23[4 * v19++];
          *(_DWORD *)(a2 + 4 * (v15 + 4 * v14)) = v6;
          ++v15;
        }
        v20 = v15 == 4;
LABEL_29:
        if ( v20 )
        {
          ++v7;
          ++v14;
          v15 = 0LL;
        }
      }
    }
    while ( v14 < v13 );
  }
  return v6;
}
