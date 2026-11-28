/*
 * XREFs of _std::make_shared_Microsoft::Diagnostics::CEscalationWorkItem__GUID_const_&___ptr64_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario__&___ptr64_std::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction______const_&___ptr64_enum_ActionExecutionType_&___ptr64__::_1_::dtor$1 @ 0x1800E1636
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

void __fastcall std::make_shared_Microsoft::Diagnostics::CEscalationWorkItem__GUID_const_____ptr64_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::vector_std::shared_ptr_Microsoft::Diagnostics::IAction__std::allocator_std::shared_ptr_Microsoft::Diagnostics::IAction______const_____ptr64_enum_ActionExecutionType_____ptr64__::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(*(_QWORD **)(a2 + 128));
  }
}
