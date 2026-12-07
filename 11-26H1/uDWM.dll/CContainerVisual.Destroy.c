/*
 * XREFs of ?Destroy@CContainerVisual@@IEAAXXZ
 * Callers:
 *     ??1CContainerVisual@@MEAA@XZ
 * Callees:
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 */

// attributes: thunk
void __fastcall CContainerVisual::Destroy(CContainerVisual *this)
{
  CContainerVisual::RemoveAllChildren(this);
}
