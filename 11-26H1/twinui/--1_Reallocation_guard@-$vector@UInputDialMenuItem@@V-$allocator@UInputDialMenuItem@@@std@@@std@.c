/*
 * XREFs of ??1_Reallocation_guard@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180232B98
 * Callers:
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z @ 0x180232308 (--$_Emplace_reallocate@UInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDial.c)
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18023C9DC (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z @ 0x18023D200 (--$_Insert_counted_range@PEAUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInpu.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Emplace_reallocate_InputDialMenuItem_const_&__::_1_::dtor$0 @ 0x1803C47D6 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Emplace_reallocate_InputDia.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::dtor$0 @ 0x1803C47FA (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_range_InputD.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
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
