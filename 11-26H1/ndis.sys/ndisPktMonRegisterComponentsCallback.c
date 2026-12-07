/*
 * XREFs of ndisPktMonRegisterComponentsCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisPktMonRegisterAllFilters@@YAXXZ
 *     ?ndisPktMonRegisterAllMiniports@@YAXXZ
 *     ?ndisPktMonRegisterAllOpens@@YAXXZ
 */

void ndisPktMonRegisterComponentsCallback()
{
  ndisPktMonRegisterAllMiniports();
  ndisPktMonRegisterAllFilters();
  ndisPktMonRegisterAllOpens();
}
