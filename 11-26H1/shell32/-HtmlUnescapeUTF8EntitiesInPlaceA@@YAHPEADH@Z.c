/*
 * XREFs of ?HtmlUnescapeUTF8EntitiesInPlaceA@@YAHPEADH@Z @ 0x18059D840
 * Callers:
 *     ?_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z @ 0x18049D3EC (-_ReturnResult@CSharePointView@@AEAAPEBDPEBDPEAGH@Z.c)
 * Callees:
 *     StrToIntA_0 @ 0x1802AD4C7 (StrToIntA_0.c)
 */

__int64 __fastcall HtmlUnescapeUTF8EntitiesInPlaceA(char *a1, int a2)
{
  int v2; // esi
  int v3; // r14d
  char *v4; // rdi
  char *v5; // rbx
  __int64 v6; // rbp
  char v7; // al

  v2 = a2;
  v3 = (int)a1;
  v4 = a1;
  v5 = a1;
  if ( a2 > 0 )
  {
    while ( 1 )
    {
      if ( !*v4 )
        return (unsigned int)((_DWORD)v5 - v3);
      if ( (unsigned int)v2 < 5
        || *v4 != 38
        || v4[1] != 35
        || !(unsigned int)_o_isdigit((unsigned __int8)v4[2])
        || !(unsigned int)_o_isdigit((unsigned __int8)v4[3]) )
      {
        break;
      }
      if ( (unsigned int)v2 >= 6 && (unsigned int)_o_isdigit((unsigned __int8)v4[4]) && v4[5] == 59 )
      {
        v6 = 6LL;
      }
      else
      {
        if ( v4[4] != 59 )
          break;
        v6 = 5LL;
      }
      v7 = StrToIntA_0(v4 + 2);
      v2 -= v6;
LABEL_16:
      *v5 = v7;
      v4 += v6;
      ++v5;
      if ( v2 <= 0 )
        return (unsigned int)((_DWORD)v5 - v3);
    }
    v7 = *v4;
    --v2;
    v6 = 1LL;
    goto LABEL_16;
  }
  return (unsigned int)((_DWORD)v5 - v3);
}
