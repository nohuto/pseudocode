/*
 * XREFs of ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x18023260C
 * Callers:
 *     ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z @ 0x180232308 (--$_Emplace_reallocate@UInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDial.c)
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18023C9DC (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z @ 0x18023D200 (--$_Insert_counted_range@PEAUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInpu.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$3 @ 0x1803C481E (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803C481E.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$4 @ 0x1803C48BB (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_counted_ea_1803C48BB.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1800A190C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 */

InputDialMenuItem *__fastcall std::_Uninitialized_move<InputDialMenuItem *>(
        _DWORD *a1,
        _DWORD *a2,
        InputDialMenuItem *a3)
{
  _DWORD *i; // rdi

  for ( i = a1; i != a2; i += 42 )
  {
    InputDialMenuItem::InputDialMenuItem(a3, i);
    a3 = (InputDialMenuItem *)((char *)a3 + 168);
  }
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(a3, a3);
  return a3;
}
