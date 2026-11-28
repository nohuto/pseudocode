/*
 * XREFs of ??1?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@QEAA@XZ @ 0x180131CF0
 * Callers:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall DirectUI::DynamicArray<DirectUI::Element *,0>::~DynamicArray<DirectUI::Element *,0>(void *a1)
{
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(a1);
}
