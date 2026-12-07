/*
 * XREFs of ?_CleanupClonedVisualTree@CLivePreview@@AEAAXXZ
 * Callers:
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 * Callees:
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 */

void __fastcall CLivePreview::_CleanupClonedVisualTree(CContainerVisual **this)
{
  CContainerVisual::RemoveAllChildren(this[43]);
  CContainerVisual::RemoveAllChildren(this[44]);
  *((_DWORD *)this + 80) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)(this + 37), 0x10u);
  CContainerVisual::RemoveAllChildren(this[45]);
}
