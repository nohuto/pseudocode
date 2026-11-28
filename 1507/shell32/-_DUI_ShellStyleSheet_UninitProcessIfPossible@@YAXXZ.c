/*
 * XREFs of ?_DUI_ShellStyleSheet_UninitProcessIfPossible@@YAXXZ @ 0x1800BB4C0
 * Callers:
 *     ?DUI_Shell32_EndDeferUninitialization@@YAXXZ @ 0x1800BB420 (-DUI_Shell32_EndDeferUninitialization@@YAXXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800BB480 (-UnInitializeDirectUI@@YAXXZ.c)
 * Callees:
 *     ?DUI_ShellStyleSheet_UninitProcess@@YAXXZ @ 0x1800BB4E8 (-DUI_ShellStyleSheet_UninitProcess@@YAXXZ.c)
 */

void _DUI_ShellStyleSheet_UninitProcessIfPossible(void)
{
  if ( !g_cDirectUIInitialized && !g_cDirectUIDeferred )
    DUI_ShellStyleSheet_UninitProcess();
}
