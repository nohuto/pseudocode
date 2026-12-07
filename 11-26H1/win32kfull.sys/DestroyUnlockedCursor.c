/*
 * XREFs of DestroyUnlockedCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 */

char __fastcall DestroyUnlockedCursor(struct tagCURSOR *a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _DestroyCursor(a1, 2LL, a3, a4);
}
