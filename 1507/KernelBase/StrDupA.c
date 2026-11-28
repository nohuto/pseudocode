/*
 * XREFs of StrDupA @ 0x180099B30
 * Callers:
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800ABFD4 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 * Callees:
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     lstrlenA @ 0x1800509D0 (lstrlenA.c)
 *     sub_18009A188 @ 0x18009A188 (sub_18009A188.c)
 */

PSTR __stdcall StrDupA(PCSTR pszSrch)
{
  CHAR *v1; // r11
  SIZE_T v3; // rbx
  CHAR *v4; // rax
  __int64 v5; // r8

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenA(pszSrch) + 1;
    v4 = (CHAR *)LocalAlloc(0x40u, v3);
    v1 = v4;
    if ( v4 )
    {
      if ( v3 - 1 > 0x7FFFFFFE )
      {
        if ( v3 )
          *v4 = 0;
      }
      else
      {
        sub_18009A188(v4, v3, v5, pszSrch);
      }
    }
  }
  return v1;
}
