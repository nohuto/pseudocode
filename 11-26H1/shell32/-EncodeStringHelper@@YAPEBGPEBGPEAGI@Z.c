/*
 * XREFs of ?EncodeStringHelper@@YAPEBGPEBGPEAGI@Z @ 0x1800FC93C
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1805178E0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EncodeStringHelper(const unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  bool v3; // zf
  __int64 v4; // r8
  const unsigned __int16 *v5; // r11
  unsigned __int16 *v6; // r10
  int v7; // ecx
  __int16 v8; // ax
  int v10; // ecx
  __int16 v11; // ax

  v3 = a3 == 1;
  v4 = (unsigned int)(a3 - 1);
  v5 = a1;
  v6 = a2;
  LOWORD(a1) = -1;
  a2[v4] = 0;
  if ( !v3 )
  {
    do
    {
      if ( !(_WORD)a1 )
        break;
      LODWORD(a1) = *v5;
      LODWORD(v4) = v4 - 1;
      ++v5;
      if ( (unsigned __int16)((_WORD)a1 - 97) <= 0x19u )
      {
        v10 = ((int)a1 - 84) % 26;
        v11 = v10 + 26;
        if ( v10 >= 0 )
          v11 = v10;
        LOWORD(a1) = v11 + 97;
      }
      else if ( (unsigned __int16)((_WORD)a1 - 65) <= 0x19u )
      {
        v7 = ((int)a1 - 52) % 26;
        v8 = v7 + 26;
        if ( v7 >= 0 )
          v8 = v7;
        LOWORD(a1) = v8 + 65;
      }
      *v6++ = (unsigned __int16)a1;
    }
    while ( (_DWORD)v4 );
  }
  return a2;
}
