/*
 * XREFs of Sleep_0 @ 0x140056F2B
 * Callers:
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400A9F30 (-AicpStartAIS@@YAKK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Sleep_0(DWORD dwMilliseconds)
{
  Sleep(dwMilliseconds);
}
