/*
 * XREFs of StrDupW @ 0x180010D50
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180009130 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180066EB0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathCreateFromUrlAlloc @ 0x18009B790 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     LocalAlloc @ 0x18000FEE0 (LocalAlloc.c)
 *     StringCchCopyW @ 0x180013EE0 (StringCchCopyW.c)
 *     lstrlenW @ 0x180017160 (lstrlenW.c)
 */

PWSTR __stdcall StrDupW(PCWSTR pszSrch)
{
  WCHAR *v1; // rbx
  size_t v3; // rsi
  wchar_t *v4; // rax

  v1 = 0LL;
  if ( pszSrch )
  {
    v3 = lstrlenW(pszSrch) + 1;
    v4 = (wchar_t *)LocalAlloc(0x40u, 2 * v3);
    v1 = v4;
    if ( v4 )
      StringCchCopyW(v4, v3, pszSrch);
  }
  return v1;
}
