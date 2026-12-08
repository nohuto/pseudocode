/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(CSaveControlsModuleInner *this)
{
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 25);
  DirectUI::Element::OnDestroy((__int64)this);
}
