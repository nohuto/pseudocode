/*
 * XREFs of ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180050434
 * Callers:
 *     UrlUnescapeA @ 0x180050310 (UrlUnescapeA.c)
 * Callees:
 *     ?IsSafe@@YAHGG@Z @ 0x180015EA4 (-IsSafe@@YAHGG@Z.c)
 *     ?HexToWord@@YAGG@Z @ 0x180050C38 (-HexToWord@@YAGG@Z.c)
 */

__int64 __fastcall SHUrlUnescapeA(char *a1, int a2)
{
  char *v3; // r9
  char *v4; // r8
  unsigned int v5; // r11d
  char v6; // r10
  __int64 result; // rax
  unsigned __int16 v8; // bx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // di
  char v11; // al
  __int64 v12; // r9
  char v13; // r10
  char v14; // r10
  char v15; // cl
  signed __int64 v16; // r9

  v3 = a1;
  v4 = a1;
  v5 = 0;
  while ( 1 )
  {
    v6 = *v3;
    if ( !*v3 )
      break;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v15 = *v3;
      if ( *v3 )
      {
        v16 = v3 - v4;
        do
        {
          *v4++ = v15;
          v15 = v4[v16];
        }
        while ( v15 );
      }
      break;
    }
    if ( v6 == 37 && (v8 = v3[1], IsSafe(v8, 2u)) && (v10 = v3[2], IsSafe(v10, v9)) )
    {
      HexToWord(v8);
      v11 = HexToWord(v10);
      v14 = v11 + v13;
      if ( !v14 )
      {
        v5 = -2147024809;
        break;
      }
      *v4++ = v14;
      v3 = (char *)(v12 + 3);
    }
    else
    {
      *v4++ = v6;
      ++v3;
    }
  }
  result = v5;
  *v4 = 0;
  return result;
}
