/*
 * XREFs of ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0BatchLayout@CSwitchItemGrid@@QEAA@PEAV1@@Z
 *     ??1BatchLayout@CSwitchItemGrid@@QEAA@XZ
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ
 *     ?Reset@GridLayout@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSwitchItemGrid::RemoveAllDescendants(CSwitchItemGrid *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  CSwitchItemGrid::BatchLayout::BatchLayout((CSwitchItemGrid::BatchLayout *)&v2, this);
  GridLayout::Reset((CSwitchItemGrid *)((char *)this + 768));
  CMultitaskingViewElementBase::RemoveAllDescendants(this);
  CSwitchItemGrid::BatchLayout::~BatchLayout((CSwitchItemGrid::BatchLayout *)&v2);
}
