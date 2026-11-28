/*
 * XREFs of _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CProperty______ptr64_std::shared_ptr_Microsoft::Diagnostics::CProperty______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CProperty____std::shared_ptr_Microsoft::Diagnostics::CProperty____::_1_::catch$0 @ 0x1800E1E01
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CProperty______ptr64_std::shared_ptr_Microsoft::Diagnostics::CProperty______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CProperty____std::shared_ptr_Microsoft::Diagnostics::CProperty____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *i; // rbx

  for ( i = *(_QWORD **)(a2 + 88); i != *(_QWORD **)(a2 + 80); i += 2 )
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(i);
  throw;
}
