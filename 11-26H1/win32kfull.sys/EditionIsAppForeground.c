/*
 * XREFs of EditionIsAppForeground
 * Callers:
 *     <none>
 * Callees:
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall EditionIsAppForeground(const struct tagWND *a1, __int64 a2)
{
  return CoreWindowProp::CompositeAppHasForeground(a1, a2);
}
