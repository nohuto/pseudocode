/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$4 @ 0x1803C48BB
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x18023260C (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch_4(
        __int64 a1,
        _QWORD *a2)
{
  InputDialMenuItem *v3; // r8
  InputDialMenuItem *v4; // rsi
  InputDialMenuItem *v5; // rdi
  InputDialMenuItem **v6; // rbx

  v3 = (InputDialMenuItem *)a2[19];
  a2[6] = v3;
  v4 = (InputDialMenuItem *)a2[18];
  a2[7] = v4;
  v5 = (InputDialMenuItem *)a2[21];
  a2[8] = v5;
  v6 = (InputDialMenuItem **)a2[4];
  std::_Uninitialized_move<InputDialMenuItem *>(v5, *v6, v3);
  a2[5] = 0LL;
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(v5, *v6);
  *v6 = v4;
  throw;
}
