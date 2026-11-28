/*
 * XREFs of _std::_Uninit_fill_n_LockTdlHelper::LockScreenAppData_____ptr64_unsigned___int64_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData__LockTdlHelper::LockScreenAppData__::_1_::catch$0 @ 0x18024CB15
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D4EC (_CxxThrowException_0.c)
 *     ??1LockScreenAppData@LockTdlHelper@@QEAA@XZ @ 0x180152610 (--1LockScreenAppData@LockTdlHelper@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_LockTdlHelper::LockScreenAppData_____ptr64_unsigned___int64_LockTdlHelper::LockScreenAppData_std::allocator_LockTdlHelper::LockScreenAppData__LockTdlHelper::LockScreenAppData__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  LockTdlHelper::LockScreenAppData *i; // rbx

  for ( i = *(LockTdlHelper::LockScreenAppData **)(a2 + 104);
        i != *(LockTdlHelper::LockScreenAppData **)(a2 + 80);
        i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
  {
    LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
  }
  throw;
}
