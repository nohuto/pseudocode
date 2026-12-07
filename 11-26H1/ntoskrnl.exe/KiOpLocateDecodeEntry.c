/*
 * XREFs of KiOpLocateDecodeEntry
 * Callers:
 *     KiOpDecode
 * Callees:
 *     KiOpFetchNextByte
 */

__int64 __fastcall KiOpLocateDecodeEntry(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 *v2; // rbx
  __int64 *v4; // rbx
  __int64 *v5; // rdi
  unsigned __int8 v6; // cl
  int v7; // eax
  int v8; // ecx
  __int64 result; // rax
  char v10; // cl
  char v11; // cl
  char v12; // cl

  v1 = &qword_1400045A8;
  v2 = KiOpOneByteTable;
  if ( *(_BYTE *)(a1 + 57) )
  {
    v1 = (__int64 *)off_140004808;
    v2 = KiOpTwoByteTable;
  }
  v4 = v2 - 3;
  while ( 1 )
  {
    v5 = v4;
    v4 += 3;
    if ( v4 == v1 )
    {
      return 0LL;
    }
    v6 = *(_BYTE *)(a1 + 56);
    if ( v6 >= *(_BYTE *)v4 && v6 <= (unsigned __int8)(*((_BYTE *)v5 + 25) + *(_BYTE *)v4 - 1) )
    {
      v7 = *((_DWORD *)v5 + 7);
      if ( !v7 || (v7 & *(_DWORD *)(a1 + 48)) != 0 )
      {
        if ( *((_BYTE *)v5 + 32) == 0xFF && *((_BYTE *)v5 + 33) == 0xFF && *((_BYTE *)v5 + 34) == 0xFF )
        {
          goto LABEL_11;
        }
        if ( !*(_BYTE *)(a1 + 80) )
        {
          result = KiOpFetchNextByte(a1, (char *)(a1 + 65));
          if ( (int)result < 0 )
          {
            return result;
          }
          *(_BYTE *)(a1 + 80) = 1;
        }
        v10 = *((_BYTE *)v5 + 32);
        if ( v10 == -1 || v10 == ((*(_BYTE *)(a1 + 65) >> 3) & 7) )
        {
          v11 = *((_BYTE *)v5 + 34);
          if ( v11 == -1 || v11 == (*(_BYTE *)(a1 + 65) & 7) )
          {
            v12 = *((_BYTE *)v5 + 33);
            if ( v12 == -1 )
            {
              goto LABEL_11;
            }
            if ( *(_BYTE *)(a1 + 65) >> 6 == 3 )
            {
              if ( v12 == 3 )
              {
                goto LABEL_11;
              }
            }
            else if ( v12 != 3 )
            {
LABEL_11:
              v8 = *((_DWORD *)v5 + 9);
              if ( (v8 & 0xF4000000) == 0 || (v8 & *(_DWORD *)(a1 + 60) & 0xF4000000) != 0 )
              {
                *(_QWORD *)(a1 + 88) = v4;
                return 0LL;
              }
            }
          }
        }
      }
    }
  }
}
