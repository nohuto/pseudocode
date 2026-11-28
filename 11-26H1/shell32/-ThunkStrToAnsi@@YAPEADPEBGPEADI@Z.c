/*
 * XREFs of ?ThunkStrToAnsi@@YAPEADPEBGPEADI@Z @ 0x1801B9534
 * Callers:
 *     ?_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180411568 (-_InitICIX@CExeDropTarget@@AEAAJPEBG0PEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x180584950 (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

char *__fastcall ThunkStrToAnsi(const unsigned __int16 *a1, char *a2, int a3)
{
  if ( !a1 )
    return 0LL;
  SHUnicodeToAnsi(a1, a2, a3);
  return a2;
}
