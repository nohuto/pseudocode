/*
 * XREFs of SymCryptRsaCoreDecCrtScratchSpace
 * Callers:
 *     SymCryptRsaPkcs1Sign
 * Callees:
 *     SymCryptSizeofIntFromDigits
 */

__int64 __fastcall SymCryptRsaCoreDecCrtScratchSpace(_DWORD *a1)
{
  unsigned int v1; // r8d
  int v2; // ebp
  __int64 i; // rdx
  int v5; // ecx
  unsigned int v6; // eax
  int v7; // r14d
  int v8; // r11d
  unsigned __int64 v9; // r10
  unsigned int v10; // r8d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // rax
  unsigned int v17; // edi
  int v18; // ebx

  v1 = a1[7];
  v2 = 0;
  for ( i = 0LL; (unsigned int)i < v1; v2 += v6 + v5 )
  {
    v5 = (a1[i + 8] >> 3) & 0x1FFFFFC0;
    v6 = (((a1[i + 8] & 0x1FFu) + 511) >> 3) & 0x1FFFFFC0;
    i = (unsigned int)(i + 1);
  }
  v7 = a1[12];
  v8 = a1[5];
  v9 = (unsigned int)((v8 << 6) + 64);
  v10 = (v7 << 8) | 0x40;
  if ( v10 <= 32 * v7 )
  {
    v10 = 32 * v7;
  }
  v11 = v10 + (unsigned int)(a1[12] << 7) + 2LL * (unsigned int)(a1[12] << 6) + 128;
  v12 = (unsigned int)v9;
  v13 = (4480 * v8) | 0x40u;
  if ( v9 <= v11 )
  {
    v12 = v11;
  }
  if ( v13 <= v12 )
  {
    v14 = v11;
    if ( v9 > v11 )
    {
      v14 = (unsigned int)((a1[5] << 6) + 64);
    }
  }
  else
  {
    v14 = (unsigned int)v13;
  }
  v15 = (v8 << 8) | 0x40u;
  if ( v15 <= v14 )
  {
    v16 = (unsigned int)((a1[5] << 6) + 64);
    if ( v9 <= v11 )
    {
      v16 = v11;
    }
    if ( v13 <= v16 )
    {
      LODWORD(v15) = v11;
      if ( v9 > v11 )
      {
        LODWORD(v15) = (a1[5] << 6) + 64;
      }
    }
    else
    {
      LODWORD(v15) = (4480 * v8) | 0x40;
    }
  }
  v17 = a1[4];
  v18 = 3 * SymCryptSizeofIntFromDigits(v8);
  return (unsigned int)v15
       + v18
       + (unsigned int)SymCryptSizeofIntFromDigits(v7)
       + v2
       + (((v17 >> 9) + (((v17 & 0x1FF) + 511) >> 9)) << 6);
}
