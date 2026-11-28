/*
 * XREFs of ?s_TimerCallback@ExplorerBrowser@@KAXPEAUGMA_ACTIONINFO@@@Z @ 0x18043B230
 * Callers:
 *     <none>
 * Callees:
 *     ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4 (-_TimerCallback@ExplorerBrowser@@IEAAXXZ.c)
 */

void __fastcall ExplorerBrowser::s_TimerCallback(struct DirectUI::Element ***a1)
{
  if ( *((float *)a1 + 5) == 1.0 && !*((_DWORD *)a1 + 8) )
    ExplorerBrowser::_TimerCallback(a1[1]);
}
