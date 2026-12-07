/*
 * XREFs of ?DDE_AddShellServices@@YAHXZ
 * Callers:
 *     ?InitialiseDDE@@YAXXZ
 * Callees:
 *     <none>
 */

HDDEDATA DDE_AddShellServices(void)
{
  HDDEDATA result; // rax

  result = DdeNameService(g_dwDDEInst, g_hszService, 0LL, 1u);
  if ( result )
  {
    return (HDDEDATA)(DdeNameService(g_dwDDEInst, g_hszShell, 0LL, 1u) != 0LL);
  }
  return result;
}
