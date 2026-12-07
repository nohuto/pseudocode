/*
 * XREFs of ?GreSynchronizeTimer@@YAXPEAXI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vSynchronizeDriver@@YAXK@Z
 */

void __fastcall GreSynchronizeTimer(void *a1, __int64 a2)
{
  vSynchronizeDriver(128LL, a2);
}
