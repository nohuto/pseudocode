/*
 * XREFs of KiOpDecode
 * Callers:
 *     KiPreprocessFault
 * Callees:
 *     KiOpDecodeModRM
 *     KiOpFetchBytes
 *     KiOpFetchNextByte
 *     KiOpIsPrefix
 *     KiOpLocateDecodeEntry
 *     memset_0
 *     RtlReadUCharFromUser
 */

__int64 __fastcall KiOpDecode(__int64 a1, __int64 a2, char a3, int a4, _DWORD *a5)
{
  _DWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 result; // rax
  int NextByte; // edx
  __int64 v13; // rdi
  int v14; // esi
  char *i; // rdi
  __int64 v16; // rax
  __int16 v17[2]; // [rsp+20h] [rbp-38h] BYREF
  int v18[13]; // [rsp+24h] [rbp-34h] BYREF
  char v19; // [rsp+68h] [rbp+10h] BYREF
  char v20; // [rsp+70h] [rbp+18h] BYREF
  char v21; // [rsp+78h] [rbp+20h] BYREF

  v19 = 0;
  v21 = 0;
  v18[0] = 0;
  v20 = 0;
  v17[0] = 0;
  v9 = a5;
  memset_0(a5, 0, 0x70uLL);
  v9[15] = a4;
  v10 = *(_QWORD *)(a2 + 248);
  *(_QWORD *)v9 = v10;
  *((_QWORD *)v9 + 2) = v10;
  *((_QWORD *)v9 + 1) = v10 + 16;
  if ( a3 == 1 )
  {
    RtlReadUCharFromUser(v10);
  }
  *((_QWORD *)v9 + 4) = a1;
  *((_QWORD *)v9 + 3) = a2;
  *((_BYTE *)v9 + 81) = a3;
  *((_BYTE *)v9 + 97) = 0;
  if ( *(_WORD *)(a2 + 56) == 35 )
  {
    *((_BYTE *)v9 + 58) = 1;
  }
  do
  {
    result = KiOpFetchNextByte((__int64)v9, &v20);
    if ( (int)result >= 0 )
    {
      result = KiOpIsPrefix((__int64)v9, v20, &v21);
      NextByte = result;
      if ( (int)result >= 0 )
      {
        continue;
      }
    }
    return result;
  }
  while ( v21 );
  if ( v20 != 15
    || (*((_BYTE *)v9 + 57) = 1, result = KiOpFetchNextByte((__int64)v9, &v20), NextByte = result, (int)result >= 0) )
  {
    *((_QWORD *)v9 + 5) = *((_QWORD *)v9 + 2) - 1LL;
    *((_BYTE *)v9 + 56) = v20;
    if ( (a4 & 0x8000000) != 0 )
    {
      *((_QWORD *)v9 + 11) = 0LL;
    }
    else
    {
      result = KiOpLocateDecodeEntry((__int64)v9);
      NextByte = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v13 = *((_QWORD *)v9 + 11);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 12) & 4) == 0
        || (result = KiOpDecodeModRM((char *)v9), NextByte = result, (int)result >= 0) )
      {
        if ( (*(_DWORD *)(v13 + 12) & 1) != 0 )
        {
          v14 = 1;
          for ( i = &v19; ; ++i )
          {
            NextByte = KiOpFetchNextByte((__int64)v9, i);
            if ( NextByte < 0 )
            {
              break;
            }
            if ( !--v14 )
            {
              NextByte = 0;
              break;
            }
          }
          if ( NextByte < 0 )
          {
            return (unsigned int)NextByte;
          }
          v16 = v19;
          goto LABEL_35;
        }
        if ( (*(_DWORD *)(*((_QWORD *)v9 + 11) + 12LL) & 2) == 0 )
        {
          return (unsigned int)NextByte;
        }
        if ( (v9[12] & 0x40) != 0 )
        {
          result = KiOpFetchBytes((__int64)v9, 2, (char *)v17);
          NextByte = result;
          if ( (int)result >= 0 )
          {
            v16 = v17[0];
LABEL_35:
            *((_QWORD *)v9 + 9) = v16;
            return (unsigned int)NextByte;
          }
        }
        else
        {
          result = KiOpFetchBytes((__int64)v9, 4, (char *)v18);
          NextByte = result;
          if ( (int)result >= 0 )
          {
            v16 = v18[0];
            goto LABEL_35;
          }
        }
      }
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
