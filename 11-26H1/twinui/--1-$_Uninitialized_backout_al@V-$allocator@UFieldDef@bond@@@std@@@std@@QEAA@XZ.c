/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ @ 0x18022B2D0
 * Callers:
 *     _std::_Uninitialized_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::dtor$0 @ 0x1803C3B23 (_std--_Uninitialized_copy_bond--FieldDef___bond--FieldDef___std--allocator_bond--FieldDef____--_.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::FieldDef>>::~_Uninitialized_backout_al<std::allocator<bond::FieldDef>>(
        bond::FieldDef **a1)
{
  std::_Destroy_range<std::allocator<bond::FieldDef>>(*a1, a1[1]);
}
