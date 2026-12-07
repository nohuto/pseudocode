/*
 * XREFs of KseDsHookDriverUntargeted
 * Callers:
 *     <none>
 * Callees:
 *     KsepDsEventDriverUnload
 */

__int64 __fastcall KseDsHookDriverUntargeted(__int64 a1)
{
  KsepDsEventDriverUnload(0LL, a1);
  return 0LL;
}
