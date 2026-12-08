/*
 * XREFs of EditionIsCompositeAppOrSelfDisabled
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall EditionIsCompositeAppOrSelfDisabled(const struct tagWND *a1, __int64 a2)
{
  return CoreWindowProp::IsCompositeAppOrSelfDisabled(a1, a2);
}
