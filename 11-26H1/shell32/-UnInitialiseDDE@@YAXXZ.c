/*
 * XREFs of ?UnInitialiseDDE@@YAXXZ @ 0x1804DF584
 * Callers:
 *     ShellDDEInit @ 0x1801CD220 (ShellDDEInit.c)
 *     ?InitialiseDDE@@YAXXZ @ 0x1801CD234 (-InitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void UnInitialiseDDE(void)
{
  if ( g_dwDDEInst )
  {
    DdeNameService(g_dwDDEInst, g_hszService, 0LL, 2u);
    DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 2u);
    DdeNameService(g_dwDDEInst, g_hszFolders, 0LL, 2u);
    if ( g_hszTopic )
      DdeFreeStringHandle(g_dwDDEInst, g_hszTopic);
    if ( g_hszService )
      DdeFreeStringHandle(g_dwDDEInst, g_hszService);
    if ( g_hszStar )
      DdeFreeStringHandle(g_dwDDEInst, g_hszStar);
    if ( g_hszShell )
      DdeFreeStringHandle(g_dwDDEInst, g_hszShell);
    if ( g_hszAppProps )
      DdeFreeStringHandle(g_dwDDEInst, g_hszAppProps);
    if ( g_hszFolders )
      DdeFreeStringHandle(g_dwDDEInst, g_hszFolders);
    DdeUninitialize(g_dwDDEInst);
    g_dwDDEInst = 0;
  }
  if ( g_aProgman )
    g_aProgman = GlobalDeleteAtom(g_aProgman);
  dword_18072A238 = 0;
}
