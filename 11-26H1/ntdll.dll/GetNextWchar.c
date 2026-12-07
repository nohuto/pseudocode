/*
 * XREFs of GetNextWchar
 * Callers:
 *     RtlGenerate8dot3Name
 * Callees:
 *     RtlIsValidOemCharacter
 */

__int64 __fastcall GetNextWchar(unsigned __int16 *a1, _DWORD *a2, char a3, char a4)
{
  unsigned __int16 i; // r10
  __int64 v9; // r11
  unsigned __int16 v10; // dx
  int v11; // eax
  unsigned __int16 v13; // [rsp+50h] [rbp+8h] BYREF

  for ( i = 0; ; i = 0 )
  {
    v9 = (unsigned int)*a2;
    if ( (unsigned int)v9 >= *a1 >> 1 )
    {
      break;
    }
    v10 = *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v9);
    *a2 = v9 + 1;
    i = v10;
    v13 = v10;
    if ( v10 <= 0x20u )
    {
      continue;
    }
    if ( v10 >= 0x7Fu )
    {
      if ( !a4 || !RtlIsValidOemCharacter(&v13) )
      {
        continue;
      }
      i = v13;
    }
    if ( i != 46 )
    {
      if ( i < 0x80u )
      {
LABEL_12:
        v11 = RtlFatIllegalTable[(unsigned __int64)i >> 5];
        if ( _bittest(&v11, i & 0x1F) )
        {
          i = 95;
        }
      }
      if ( (unsigned __int16)(i - 97) <= 0x19u )
      {
        i -= 32;
      }
      return i;
    }
    if ( !a3 )
    {
      goto LABEL_12;
    }
  }
  return i;
}
