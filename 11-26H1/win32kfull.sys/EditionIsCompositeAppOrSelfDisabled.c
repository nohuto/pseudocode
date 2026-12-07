/*
 * XREFs of EditionIsCompositeAppOrSelfDisabled
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCompositeAppOrSelfDisabled@CoreWindowProp@@SAHPEBUtagWND@@@Z
 */

__int64 __fastcall EditionIsCompositeAppOrSelfDisabled(const struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  return CoreWindowProp::IsCompositeAppOrSelfDisabled(a1, a2, a3, a4);
}
