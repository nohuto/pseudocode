/*
 * XREFs of _std::_Func_impl_std::_Callable_obj__lambda_3edca7bebae89547c0f8e74f222c54aa__0__std::allocator_std::_Func_class_bool_CAutoFindFile_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_CAutoFindFile_const_&___ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor$0 @ 0x1800DEB89
 * Callers:
 *     <none>
 * Callees:
 *     ??1ValueTypePair@@QEAA@XZ @ 0x180005840 (--1ValueTypePair@@QEAA@XZ.c)
 */

void __fastcall std::_Func_impl_std::_Callable_obj__lambda_3edca7bebae89547c0f8e74f222c54aa__0__std::allocator_std::_Func_class_bool_CAutoFindFile_const_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_CAutoFindFile_const_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    ValueTypePair::~ValueTypePair((void **)(a2 + 80));
  }
}
