/*
 * XREFs of KiOpDecodeModRM
 * Callers:
 *     KiOpDecode
 * Callees:
 *     KiOpFetchBytes
 *     KiOpFetchNextByte
 */

__int64 __fastcall KiOpDecodeModRM(char *a1)
{
  bool v1; // zf
  __int64 result; // rax
  unsigned __int8 v4; // cl
  char v5; // cl
  int v6; // esi
  char *i; // rdi
  int Bytes; // eax
  unsigned int v9; // ecx
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[80] == 0;
  v10 = 0;
  if ( v1 )
  {
    result = KiOpFetchNextByte((__int64)a1, a1 + 65);
    if ( (int)result < 0 )
    {
      return result;
    }
    a1[80] = 1;
  }
  if ( (unsigned __int8)a1[65] >> 6 == 3
    || (a1[65] & 7) != 4
    || (result = KiOpFetchNextByte((__int64)a1, a1 + 66), (int)result >= 0) )
  {
    v4 = a1[65];
    if ( v4 < 0x40u && (v4 & 7) == 5 || (v5 = v4 >> 6, v5 == 2) )
    {
      Bytes = KiOpFetchBytes((__int64)a1, 4, a1 + 68);
      v9 = 0;
      if ( Bytes < 0 )
      {
        return (unsigned int)Bytes;
      }
      return v9;
    }
    else if ( v5 == 1 )
    {
      v6 = 1;
      for ( i = &v10; ; ++i )
      {
        result = KiOpFetchNextByte((__int64)a1, i);
        if ( (int)result < 0 )
        {
          break;
        }
        if ( !--v6 )
        {
          *((_DWORD *)a1 + 17) = v10;
          return 0LL;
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
