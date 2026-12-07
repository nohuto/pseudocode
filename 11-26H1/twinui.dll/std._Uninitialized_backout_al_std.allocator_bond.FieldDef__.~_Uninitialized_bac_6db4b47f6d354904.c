/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UFieldDef@bond@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_bond::FieldDef___bond::FieldDef___std::allocator_bond::FieldDef____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UFieldDef@bond@@@std@@@std@@YAXPEAUFieldDef@bond@@QEAU12@AEAV?$allocator@UFieldDef@bond@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<bond::FieldDef>>::~_Uninitialized_backout_al<std::allocator<bond::FieldDef>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<bond::FieldDef>>(*(void ***)a1, *(bond::FieldDef **)(a1 + 8));
}
