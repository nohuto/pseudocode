/*
 * XREFs of ?DDE_AddShellServices@@YAHXZ @ 0x1804DD018
 * Callers:
 *     ?InitialiseDDE@@YAXXZ @ 0x1801CD234 (-InitialiseDDE@@YAXXZ.c)
 * Callees:
 *     <none>
 */

HDDEDATA DDE_AddShellServices(void)
{
  HDDEDATA result; // rax

  result = DdeNameService(g_dwDDEInst, g_hszService, 0LL, 1u);
  if ( result )
    return (HDDEDATA)(DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 1u) != 0LL);
  return result;
}
