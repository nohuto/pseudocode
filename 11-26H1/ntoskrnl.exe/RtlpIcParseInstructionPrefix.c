/*
 * XREFs of RtlpIcParseInstructionPrefix
 * Callers:
 *     RtlpIcParseInstruction
 * Callees:
 *     RtlpIcFetchInstructionBytes
 */

__int64 __fastcall RtlpIcParseInstructionPrefix(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // r10
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int8 *v5; // rax
  __int64 result; // rax
  unsigned __int8 v7; // r9
  char v8; // r10
  unsigned int v9; // ecx
  char v10; // dl
  unsigned int v11; // r8d
  char v12; // al
  char v13; // dl
  char v14; // al
  char v15; // dl
  char v16; // al
  unsigned __int8 v17; // r10
  _DWORD v18[4]; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int8 v19; // [rsp+48h] [rbp+18h] BYREF
  unsigned __int8 v20; // [rsp+49h] [rbp+19h]
  unsigned __int8 v21; // [rsp+4Ah] [rbp+1Ah]
  int v22; // [rsp+50h] [rbp+20h] BYREF

  v19 = 0;
  v18[0] = 0;
  v1 = a1;
  v22 = 0;
  while ( 1 )
  {
    result = RtlpIcFetchInstructionBytes(a1, &v19, 1, &v22);
    if ( (int)result < 0 )
    {
      return result;
    }
    v2 = v19;
    if ( v19 > 0x65u )
    {
      if ( v19 == 102 )
      {
        v5 = (unsigned __int8 *)v18 + 2;
      }
      else if ( v19 == 103 )
      {
        v5 = (unsigned __int8 *)v18 + 3;
      }
      else
      {
        if ( v19 != 240 && (unsigned int)v19 - 242 > 1 )
        {
LABEL_17:
          if ( ((LOBYTE(v18[0]) + 16) & 0xFD) == 0 || BYTE1(v18[0]) )
          {
            return 3221225659LL;
          }
          *(_BYTE *)(v1 + 4) = v18[0];
          if ( v2 == 98 )
          {
            result = RtlpIcFetchInstructionBytes(v1, &v19, 3, &v22);
            if ( (int)result < 0 )
            {
              return result;
            }
            v7 = v19;
            v8 = v20 >> 4;
            v9 = ((*(_DWORD *)(v1 + 28) | 0x10000) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (*(_WORD *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (unsigned __int16)(v20 << 8)) & 0x300 ^ (*(_BYTE *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (unsigned __int8)(16 * ~(v20 >> 3))) & 0xF0 ^ (*(_BYTE *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (*(_BYTE *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (unsigned __int8)(16 * ~(v20 >> 3))) & 0xF0 ^ (unsigned __int8)(8 * ~(v21 >> 3))) & 8) & 0xFFFFFBFF | (8 * (v21 & 0x80));
            v10 = 2 * ~(v19 >> 6);
            v11 = (v9 ^ (((*(_WORD *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (*(_WORD *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (unsigned __int16)(v20 << 8)) & 0x300 ^ (*(_BYTE *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (unsigned __int8)(16 * ~(v20 >> 3))) & 0xF0 ^ (*(_BYTE *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (*(_BYTE *)(v1 + 28) ^ (*(_BYTE *)(v1 + 28) ^ v19) & 7 ^ (unsigned __int8)(16 * ~(v20 >> 3))) & 0xF0 ^ (unsigned __int8)(8 * ~(v21 >> 3))) & 8) & 0xFBFF | (unsigned __int16)(8 * (v21 & 0x80))) ^ (unsigned __int16)(~(v21 >> 6) << 11)) & 0x800) & 0xFFFF0FFF | ((v21 & 0xF0) << 8);
            v12 = *(_BYTE *)(v1 + 25);
            LOBYTE(v9) = v12 ^ ~(v19 >> 5);
            *(_DWORD *)(v1 + 28) = v11;
            v13 = v12 ^ v9 & 1 ^ (v12 ^ v9 & 1 ^ v10) & 2;
            v14 = v13 ^ (v13 ^ (4 * ~(v7 >> 7))) & 4;
            v15 = 64;
            v2 = v14 ^ (v14 ^ v8) & 8;
            v16 = *(_BYTE *)(v1 + 26);
            *(_BYTE *)(v1 + 25) = v2;
            LOBYTE(v9) = v16 ^ (v16 ^ (~(v7 >> 4) << 6)) & 0x40;
            *(_BYTE *)(v1 + 26) = v9 ^ (v9 ^ (2 * v7)) & 0x10;
            goto LABEL_28;
          }
          if ( v2 == -43 )
          {
            v19 = 0;
            result = RtlpIcFetchInstructionBytes(v1, &v19, 1, &v22);
            if ( (int)result < 0 )
            {
              return result;
            }
            v17 = v19;
            v15 = 64;
            *(_BYTE *)(v1 + 26) = v19;
            v2 = v17 & 0xF | 0x40;
LABEL_26:
            *(_BYTE *)(v1 + 25) = v2;
          }
          else
          {
            v15 = 64;
            if ( (v2 & 0xF0) == 0x40 )
            {
              goto LABEL_26;
            }
            --v22;
            v2 = *(_BYTE *)(v1 + 25);
          }
LABEL_28:
          *(_BYTE *)(v1 + 21) = v22;
          if ( (v2 & 8) != 0 )
          {
            *(_BYTE *)(v1 + 1) = 64;
          }
          else if ( BYTE2(v18[0]) == 102 || (*(_DWORD *)(v1 + 28) & 0x300) == 0x100 )
          {
            *(_BYTE *)(v1 + 1) = 16;
          }
          else
          {
            *(_BYTE *)(v1 + 1) = 32;
          }
          if ( HIBYTE(v18[0]) == 103 )
          {
            v15 = 32;
          }
          result = 0LL;
          *(_BYTE *)v1 = v15;
          return result;
        }
        v5 = (unsigned __int8 *)v18;
      }
    }
    else
    {
      v3 = (unsigned int)v19 - 38;
      if ( (unsigned int)v3 > 0x3F )
      {
        goto LABEL_17;
      }
      v4 = 0xC000000001010101uLL;
      if ( !_bittest64((const __int64 *)&v4, v3) )
      {
        goto LABEL_17;
      }
      v5 = (unsigned __int8 *)v18 + 1;
    }
    if ( *v5 )
    {
      return 3221225473LL;
    }
    *v5 = v19;
    a1 = v1;
  }
}
