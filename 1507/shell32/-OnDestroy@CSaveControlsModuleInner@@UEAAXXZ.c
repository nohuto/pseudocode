/*
 * XREFs of ?OnDestroy@CSaveControlsModuleInner@@UEAAXXZ @ 0x18010F450
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CSaveControlsModuleInner::OnDestroy(ElementWrapper **this)
{
  SafeRelease<IUnknown>(this + 24);
  DirectUI::Element::OnDestroy((DirectUI::Element *)this);
}
