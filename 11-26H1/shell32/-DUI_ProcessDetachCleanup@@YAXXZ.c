/*
 * XREFs of ?DUI_ProcessDetachCleanup@@YAXXZ @ 0x180196360
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x18001E04C (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     <none>
 */

void DUI_ProcessDetachCleanup(void)
{
  LocalFree((HLOCAL)g_pszCurrentThemePath);
  g_pszCurrentThemePath = 0LL;
  LocalFree(g_pszStyles);
  g_pszStyles = 0LL;
}
