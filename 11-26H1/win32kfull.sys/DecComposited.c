/*
 * XREFs of ?DecComposited@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxSetWindowStyle
 * Callees:
 *     DecrementCompositedCount
 */

void __fastcall DecComposited(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  DecrementCompositedCount((__int64)a1, a2, a3, a4);
}
