/*
 * XREFs of ?deallocate@?$allocator@UTypeDef@bond@@@std@@QEAAXQEAUTypeDef@bond@@_K@Z
 * Callers:
 *     _bond::nullable_bond::TypeDef_void_::new_value_bond::TypeDef_const_&__::_1_::catch$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void __fastcall std::allocator<bond::TypeDef>::deallocate(__int64 a1, void *a2)
{
  std::_Deallocate<16>(a2, (struct std::nothrow_t *)0x20);
}
