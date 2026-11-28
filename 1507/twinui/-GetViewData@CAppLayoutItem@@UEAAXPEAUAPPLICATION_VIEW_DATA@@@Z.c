/*
 * XREFs of ?GetViewData@CAppLayoutItem@@UEAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180160FE0
 * Callers:
 *     ?GetViewData@CAppLayoutItem@@W7EAAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x180161000 (-GetViewData@CAppLayoutItem@@W7EAAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutItem::GetViewData(CAppLayoutItem *this, struct APPLICATION_VIEW_DATA *a2)
{
  *(_OWORD *)a2 = *(_OWORD *)((char *)this + 72);
  *((_QWORD *)a2 + 2) = *((_QWORD *)this + 11);
}
