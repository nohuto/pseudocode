/*
 * XREFs of ?DUI_MakeTreeInaccessibleCB@@YAHPEAVElement@DirectUI@@PEAX@Z @ 0x180580E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_MakeTreeInaccessibleCB(struct DirectUI::Element *a1, void *a2)
{
  DirectUI::Element::SetAccessible(a1, 0);
  return 1LL;
}
