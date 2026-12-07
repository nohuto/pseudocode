/*
 * XREFs of EditionIsAppForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall EditionIsAppForeground(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  return CoreWindowProp::CompositeAppHasForeground(a1, a2, a3, a4);
}
