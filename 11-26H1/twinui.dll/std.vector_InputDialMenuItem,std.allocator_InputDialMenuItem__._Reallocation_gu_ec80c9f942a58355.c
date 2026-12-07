/*
 * XREFs of ??1_Reallocation_guard@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Emplace_reallocate_InputDialMenuItem_const_&__::_1_::dtor$0
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::dtor$0
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 */

void __fastcall std::vector<InputDialMenuItem>::_Reallocation_guard::~_Reallocation_guard(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<InputDialMenuItem>>(
      *(InputDialMenuItem **)(a1 + 24),
      *(InputDialMenuItem **)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(168LL * *(_QWORD *)(a1 + 16)));
  }
}
