/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_LockTdlHelper::LockScreenAppData______LockTdlHelper::LockScreenAppData_____ptr64_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch$0 @ 0x180152204
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_LockTdlHelper::LockScreenAppData______LockTdlHelper::LockScreenAppData_____ptr64_std::allocator_LockTdlHelper::LockScreenAppData____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  LockTdlHelper::LockScreenAppData *i; // rbx

  for ( i = *(LockTdlHelper::LockScreenAppData **)(a2 + 88);
        i != *(LockTdlHelper::LockScreenAppData **)(a2 + 80);
        i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
  {
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
  }
  throw;
}
