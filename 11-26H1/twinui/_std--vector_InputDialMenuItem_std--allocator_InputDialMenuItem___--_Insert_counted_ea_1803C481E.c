/*
 * XREFs of _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$3 @ 0x1803C481E
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180107068 (_CxxThrowException_0.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x18023260C (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023D5CC (--$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 */

void __fastcall __noreturn std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  InputDialMenuItem *v3; // rbx
  InputDialMenuItem *v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rbx

  v3 = (InputDialMenuItem *)a2[19];
  a2[6] = v3;
  v4 = (InputDialMenuItem *)a2[18];
  a2[7] = v4;
  v5 = a2[21];
  a2[8] = (char *)v3 + 168 * v5;
  std::_Uninitialized_move<InputDialMenuItem *>((_DWORD *)v3 + 42 * v5, (_DWORD *)v3 + 84 * v5, v3);
  a2[5] = 0LL;
  v6 = (__int64)v3 + 168 * v5;
  v7 = (__int64)v3 + 336 * v5;
  v8 = (__int64 *)a2[4];
  std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(v7, *v8, v6);
  std::_Destroy_range<std::allocator<InputDialMenuItem>>(v4, (InputDialMenuItem *)*v8);
  *v8 = (__int64)v4;
  throw;
}
