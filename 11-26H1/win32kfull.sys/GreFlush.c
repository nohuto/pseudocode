/*
 * XREFs of GreFlush
 * Callers:
 *     <none>
 * Callees:
 *     ?vSynchronizeDriver@@YAXK@Z
 */

void __fastcall GreFlush(__int64 a1, __int64 a2)
{
  vSynchronizeDriver(64LL, a2);
}
