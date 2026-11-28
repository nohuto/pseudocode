/*
 * XREFs of ?SetViewData@CAppLayoutItem@@UEAAXPEBUAPPLICATION_VIEW_DATA@@@Z @ 0x180161040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppLayoutItem::SetViewData(CAppLayoutItem *this, const struct APPLICATION_VIEW_DATA *a2)
{
  *((_OWORD *)this + 4) = *(_OWORD *)a2;
  *((_QWORD *)this + 10) = *((_QWORD *)a2 + 2);
}
