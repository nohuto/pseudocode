/*
 * XREFs of ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1800FDC60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18010F804 (-SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CSaveControlsModule::LayoutInitialized(struct IUnknown **this, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned __int16 v4; // ax
  CSaveControlsModuleInner *Descendent; // rax

  v3 = 0;
  v4 = StrToID(L"SaveControlsModuleInner", a2);
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(this - 28), v4);
  if ( Descendent )
    return (unsigned int)CSaveControlsModuleInner::SetSite(Descendent, *(this - 2));
  return v3;
}
