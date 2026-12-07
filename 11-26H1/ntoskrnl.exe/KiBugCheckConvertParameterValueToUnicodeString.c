/*
 * XREFs of KiBugCheckConvertParameterValueToUnicodeString
 * Callers:
 *     KiDisplayBlueScreen
 * Callees:
 *     <none>
 */

__int16 __fastcall KiBugCheckConvertParameterValueToUnicodeString(unsigned __int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  int v4; // edi
  unsigned int i; // r11d
  __int64 v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _WORD *v11; // rdi
  __int16 result; // ax

  v2 = *(_DWORD **)(a2 + 8);
  v4 = *(unsigned __int16 *)(a2 + 2) >> 1;
  if ( v4 == 19 )
  {
    *v2 = 7864368;
    for ( i = 0; i < 0x10; ++i )
    {
      v7 = i + 2;
      v8 = (a1 >> (60 - 4 * (unsigned __int8)i)) & 0xF;
      *((_WORD *)v2 + v7) = (v8 < 0xAu ? 48 : 55) + v8;
    }
    v9 = 18LL;
  }
  else
  {
    v9 = (unsigned int)(v4 - 1);
    if ( v4 != 1 )
    {
      v10 = (unsigned int)v9;
      v11 = v2;
      while ( v10 )
      {
        *v11++ = 45;
        --v10;
      }
    }
  }
  *((_WORD *)v2 + v9) = 0;
  result = *(_WORD *)(a2 + 2) - 2;
  *(_WORD *)a2 = result;
  return result;
}
