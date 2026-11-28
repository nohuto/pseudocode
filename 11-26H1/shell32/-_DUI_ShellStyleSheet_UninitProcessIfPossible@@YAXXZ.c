/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1801B2644
 * Callers:
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1801B25F8 (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1802BFBD0 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIDeferred && !g_cDirectUIInitialized )
    DUI_ShellStyleSheet_UninitProcess();
}
