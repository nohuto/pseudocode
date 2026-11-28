/*
 * XREFs of _std::_Uninit_move_Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent_____ptr64_Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent__Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent__::_1_::catch$0 @ 0x1800E5BB9
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _CxxThrowException_0 @ 0x1800DD986 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent_____ptr64_Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent_____ptr64_std::allocator_Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent__Microsoft::Diagnostics::CSyntheticEventStorage::SyntheticEvent__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 40LL )
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>((_QWORD *)(i + 8));
  throw;
}
