/*
 * XREFs of ?DUI_MarkNeedsDSUpdateCB@@YAHPEAVElement@DirectUI@@PEAX@Z @ 0x180430D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DUI_MarkNeedsDSUpdateCB(struct DirectUI::Element *a1, void *a2)
{
  DirectUI::Element::MarkNeedsDSUpdate(a1);
  return 1LL;
}
