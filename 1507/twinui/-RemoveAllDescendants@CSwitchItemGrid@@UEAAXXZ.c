/*
 * XREFs of ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180089750
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180088830 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x18005F590 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x180084C00 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180088770 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x1800A4010 (-Reset@GridLayout@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSwitchItemGrid::RemoveAllDescendants(CSwitchItemGrid *this)
{
  CSwitchItemGrid *v1; // rbx
  void (__fastcall *v3)(CSwitchItemGrid *); // rdi
  void (__fastcall *v4)(CSwitchItemGrid *); // rdi

  v1 = (CSwitchItemGrid *)((char *)this + 200);
  v3 = *(void (__fastcall **)(CSwitchItemGrid *))(*((_QWORD *)this + 25) + 56LL);
  if ( v3 == CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates((CSwitchItemGrid *)((char *)this + 200));
  else
    v3((CSwitchItemGrid *)((char *)this + 200));
  GridLayout::Reset((CSwitchItemGrid *)((char *)this + 760));
  CMultitaskingViewElementBase::RemoveAllDescendants(this);
  v4 = *(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)v1 + 64LL);
  if ( v4 == CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates(v1);
  else
    v4(v1);
}
